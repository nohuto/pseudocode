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
  __int64 v4; // rdx
  __int64 v5; // r14
  NTSTATUS v6; // edi
  char *Pool2; // rax
  __int64 v8; // rbx
  char *v9; // rcx
  PWHEA_ERROR_SOURCE_DESCRIPTOR v10; // r8
  __int64 v11; // rax
  __int128 v12; // xmm1
  __int64 v13; // rcx
  _BYTE *v14; // rdx
  PWHEA_ERROR_SOURCE_DESCRIPTOR v15; // rcx
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  bool v24; // zf
  __int64 v25; // rax
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v31[72]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+90h] [rbp-78h]
  __int64 v33; // [rsp+98h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-68h]
  __int64 v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+D8h] [rbp-30h]
  NTSTATUS v37; // [rsp+414h] [rbp+30Ch]
  char v38; // [rsp+418h] [rbp+310h]

  memset_0(v31, 0, 0x3CCuLL);
  v5 = 7LL;
  if ( WheapIsErrorSourceTypeAddable((__int64)ErrorSource, v4) )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x430uLL, 'aehW');
    v8 = (__int64)Pool2;
    if ( Pool2 )
    {
      v9 = Pool2 + 96;
      v10 = ErrorSource;
      v11 = 7LL;
      do
      {
        *(_OWORD *)v9 = *(_OWORD *)&v10->Length;
        *((_OWORD *)v9 + 1) = *(_OWORD *)&v10->MaxRawDataLength;
        *((_OWORD *)v9 + 2) = *(_OWORD *)&v10->PlatformErrorSourceId;
        *((_OWORD *)v9 + 3) = *(_OWORD *)&v10->Info.AerEndpointDescriptor.Slot.u.bits;
        *((_OWORD *)v9 + 4) = *(_OWORD *)&v10->Info.DeviceDriverDescriptor.PacketLength;
        *((_OWORD *)v9 + 5) = *(_OWORD *)&v10->Info.DeviceDriverDescriptor.Config.Initialize;
        *((_OWORD *)v9 + 6) = *(_OWORD *)&v10->Info.DeviceDriverDescriptor.Config.Correct;
        v9 += 128;
        v12 = *(_OWORD *)v10->Info.DeviceDriverDescriptor.CreatorId.Data4;
        v10 = (PWHEA_ERROR_SOURCE_DESCRIPTOR)((char *)v10 + 128);
        *((_OWORD *)v9 - 1) = v12;
        --v11;
      }
      while ( v11 );
      *(_OWORD *)v9 = *(_OWORD *)&v10->Length;
      *((_OWORD *)v9 + 1) = *(_OWORD *)&v10->MaxRawDataLength;
      *((_OWORD *)v9 + 2) = *(_OWORD *)&v10->PlatformErrorSourceId;
      *((_OWORD *)v9 + 3) = *(_OWORD *)&v10->Info.AerEndpointDescriptor.Slot.u.bits;
      *((_QWORD *)v9 + 8) = *(_QWORD *)&v10->Info.DeviceDriverDescriptor.PacketLength;
      *((_DWORD *)v9 + 18) = v10->Info.XpfMceDescriptor.Banks[0].StatusMsr;
      v6 = WheapInitializeErrorSource(v8);
      if ( v6 )
      {
        ExFreePoolWithTag((PVOID)v8, 'aehW');
      }
      else
      {
        *(_QWORD *)(v8 + 56) = Context;
        WheapAddErrorSource(v13, v8);
        if ( WheapInitializationComplete )
        {
          *(_DWORD *)(v8 + 108) = 2;
        }
        v6 = WheapCallErrorSourceInitialize(v8, 1u);
        if ( v6 < 0 )
        {
          *(_DWORD *)(v8 + 108) = 1;
        }
      }
    }
    else
    {
      v6 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    v6 = STATUS_NOT_SUPPORTED;
  }
  Entry.Header.Type = WheaEventLogEntryTypeInformational;
  v14 = v31;
  Entry.Header.Signature = 1733060695;
  v15 = ErrorSource;
  Entry.Header.Version = 1;
  Entry.Header.Length = 1009;
  Entry.Header.Id = WheaEventLogEntryIdAddRemoveErrorSource;
  Entry.Header.OwnerTag = 1280201291;
  Entry.Header.Flags.AsULONG = 2;
  Entry.Header.PayloadLength = 977;
  do
  {
    v16 = *(_OWORD *)&v15->Length;
    v17 = *(_OWORD *)&v15->MaxRawDataLength;
    v15 = (PWHEA_ERROR_SOURCE_DESCRIPTOR)((char *)v15 + 128);
    *(_OWORD *)v14 = v16;
    v18 = *(_OWORD *)((char *)&v15[-1].Info.DeviceDriverDescriptor + 836);
    *((_OWORD *)v14 + 1) = v17;
    v19 = *(_OWORD *)((char *)&v15[-1].Info.DeviceDriverDescriptor + 852);
    *((_OWORD *)v14 + 2) = v18;
    v20 = *(_OWORD *)((char *)&v15[-1].Info.DeviceDriverDescriptor + 868);
    *((_OWORD *)v14 + 3) = v19;
    v21 = *(_OWORD *)((char *)&v15[-1].Info.DeviceDriverDescriptor + 884);
    *((_OWORD *)v14 + 4) = v20;
    v22 = *(_OWORD *)((char *)&v15[-1].Info.DeviceDriverDescriptor + 900);
    *((_OWORD *)v14 + 5) = v21;
    v23 = *(_OWORD *)((char *)&v15[-1].Info.DeviceDriverDescriptor + 916);
    *((_OWORD *)v14 + 6) = v22;
    v14 += 128;
    *((_OWORD *)v14 - 1) = v23;
    --v5;
  }
  while ( v5 );
  v24 = ErrorSource->Type == WheaErrSrcTypeDeviceDriver;
  v25 = *(_QWORD *)&v15->Info.DeviceDriverDescriptor.PacketLength;
  v26 = *(_OWORD *)&v15->MaxRawDataLength;
  *(_OWORD *)v14 = *(_OWORD *)&v15->Length;
  v27 = *(_OWORD *)&v15->PlatformErrorSourceId;
  *((_OWORD *)v14 + 1) = v26;
  v28 = *(_OWORD *)&v15->Info.AerEndpointDescriptor.Slot.u.bits;
  *((_OWORD *)v14 + 2) = v27;
  *((_OWORD *)v14 + 3) = v28;
  *((_QWORD *)v14 + 8) = v25;
  *((_DWORD *)v14 + 18) = v15->Info.XpfMceDescriptor.Banks[0].StatusMsr;
  if ( v24 )
  {
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v32 = 0LL;
    v36 = 0LL;
  }
  v37 = v6;
  v38 = 0;
  WheaLogInternalEvent(&Entry);
  return v6;
}
