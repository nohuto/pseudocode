/*
 * XREFs of WheaAddErrorSource
 * Callers:
 *     WheaAddErrorSourceDeviceDriver
 *     WheaRegisterErrorSourceOverride
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     WheaLogInternalEvent
 *     WheapAddErrorSource
 *     WheapCallErrorSourceInitialize
 *     WheapInitializeErrorSource
 *     WheapIsErrorSourceTypeAddable
 */

NTSTATUS WheaAddErrorSource(PWHEA_ERROR_SOURCE_DESCRIPTOR ErrorSource, PVOID Context)
{
  __int64 v4; // r14
  NTSTATUS v5; // edi
  char *Pool2; // rax
  __int64 v7; // rbx
  char *v8; // rcx
  PWHEA_ERROR_SOURCE_DESCRIPTOR v9; // r8
  __int64 v10; // rax
  __int128 v11; // xmm1
  __int64 v12; // rcx
  _BYTE *v13; // rdx
  PWHEA_ERROR_SOURCE_DESCRIPTOR v14; // rcx
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  bool v23; // zf
  __int64 v24; // rax
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v30[72]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h]
  __int64 v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  __int64 v34; // [rsp+A8h] [rbp-60h]
  __int64 v35; // [rsp+D8h] [rbp-30h]
  NTSTATUS v36; // [rsp+414h] [rbp+30Ch]
  char v37; // [rsp+418h] [rbp+310h]

  memset_0(v30, 0, 0x3CCuLL);
  v4 = 7LL;
  if ( WheapIsErrorSourceTypeAddable((__int64)ErrorSource) )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x430uLL, 'aehW');
    v7 = (__int64)Pool2;
    if ( Pool2 )
    {
      v8 = Pool2 + 96;
      v9 = ErrorSource;
      v10 = 7LL;
      do
      {
        *(_OWORD *)v8 = *(_OWORD *)&v9->Length;
        *((_OWORD *)v8 + 1) = *(_OWORD *)&v9->MaxRawDataLength;
        *((_OWORD *)v8 + 2) = *(_OWORD *)&v9->PlatformErrorSourceId;
        *((_OWORD *)v8 + 3) = *(_OWORD *)&v9->Info.AerEndpointDescriptor.Slot.u.bits;
        *((_OWORD *)v8 + 4) = *(_OWORD *)&v9->Info.DeviceDriverDescriptor.PacketLength;
        *((_OWORD *)v8 + 5) = *(_OWORD *)&v9->Info.DeviceDriverDescriptor.Config.Initialize;
        *((_OWORD *)v8 + 6) = *(_OWORD *)&v9->Info.DeviceDriverDescriptor.Config.Correct;
        v8 += 128;
        v11 = *(_OWORD *)v9->Info.DeviceDriverDescriptor.CreatorId.Data4;
        v9 = (PWHEA_ERROR_SOURCE_DESCRIPTOR)((char *)v9 + 128);
        *((_OWORD *)v8 - 1) = v11;
        --v10;
      }
      while ( v10 );
      *(_OWORD *)v8 = *(_OWORD *)&v9->Length;
      *((_OWORD *)v8 + 1) = *(_OWORD *)&v9->MaxRawDataLength;
      *((_OWORD *)v8 + 2) = *(_OWORD *)&v9->PlatformErrorSourceId;
      *((_OWORD *)v8 + 3) = *(_OWORD *)&v9->Info.AerEndpointDescriptor.Slot.u.bits;
      *((_QWORD *)v8 + 8) = *(_QWORD *)&v9->Info.DeviceDriverDescriptor.PacketLength;
      *((_DWORD *)v8 + 18) = v9->Info.XpfMceDescriptor.Banks[0].StatusMsr;
      v5 = WheapInitializeErrorSource(v7);
      if ( v5 )
      {
        ExFreePoolWithTag((PVOID)v7, 'aehW');
      }
      else
      {
        *(_QWORD *)(v7 + 56) = Context;
        WheapAddErrorSource(v12, v7);
        if ( WheapInitializationComplete )
        {
          *(_DWORD *)(v7 + 108) = 2;
        }
        v5 = WheapCallErrorSourceInitialize(v7, 1u);
        if ( v5 < 0 )
        {
          *(_DWORD *)(v7 + 108) = 1;
        }
      }
    }
    else
    {
      v5 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    v5 = STATUS_NOT_SUPPORTED;
  }
  Entry.Header.Type = WheaEventLogEntryTypeInformational;
  v13 = v30;
  Entry.Header.Signature = 1733060695;
  v14 = ErrorSource;
  Entry.Header.Version = 1;
  Entry.Header.Length = 1009;
  Entry.Header.Id = WheaEventLogEntryIdAddRemoveErrorSource;
  Entry.Header.OwnerTag = 1280201291;
  Entry.Header.Flags.AsULONG = 2;
  Entry.Header.PayloadLength = 977;
  do
  {
    v15 = *(_OWORD *)&v14->Length;
    v16 = *(_OWORD *)&v14->MaxRawDataLength;
    v14 = (PWHEA_ERROR_SOURCE_DESCRIPTOR)((char *)v14 + 128);
    *(_OWORD *)v13 = v15;
    v17 = *(_OWORD *)((char *)&v14[-1].Info.DeviceDriverDescriptor + 836);
    *((_OWORD *)v13 + 1) = v16;
    v18 = *(_OWORD *)((char *)&v14[-1].Info.DeviceDriverDescriptor + 852);
    *((_OWORD *)v13 + 2) = v17;
    v19 = *(_OWORD *)((char *)&v14[-1].Info.DeviceDriverDescriptor + 868);
    *((_OWORD *)v13 + 3) = v18;
    v20 = *(_OWORD *)((char *)&v14[-1].Info.DeviceDriverDescriptor + 884);
    *((_OWORD *)v13 + 4) = v19;
    v21 = *(_OWORD *)((char *)&v14[-1].Info.DeviceDriverDescriptor + 900);
    *((_OWORD *)v13 + 5) = v20;
    v22 = *(_OWORD *)((char *)&v14[-1].Info.DeviceDriverDescriptor + 916);
    *((_OWORD *)v13 + 6) = v21;
    v13 += 128;
    *((_OWORD *)v13 - 1) = v22;
    --v4;
  }
  while ( v4 );
  v23 = ErrorSource->Type == WheaErrSrcTypeDeviceDriver;
  v24 = *(_QWORD *)&v14->Info.DeviceDriverDescriptor.PacketLength;
  v25 = *(_OWORD *)&v14->MaxRawDataLength;
  *(_OWORD *)v13 = *(_OWORD *)&v14->Length;
  v26 = *(_OWORD *)&v14->PlatformErrorSourceId;
  *((_OWORD *)v13 + 1) = v25;
  v27 = *(_OWORD *)&v14->Info.AerEndpointDescriptor.Slot.u.bits;
  *((_OWORD *)v13 + 2) = v26;
  *((_OWORD *)v13 + 3) = v27;
  *((_QWORD *)v13 + 8) = v24;
  *((_DWORD *)v13 + 18) = v14->Info.XpfMceDescriptor.Banks[0].StatusMsr;
  if ( v23 )
  {
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v31 = 0LL;
    v35 = 0LL;
  }
  v36 = v5;
  v37 = 0;
  WheaLogInternalEvent(&Entry);
  return v5;
}
