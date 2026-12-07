/*
 * XREFs of ImpProcessSequence
 * Callers:
 *     ImpWorkerRoutine
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ImpRpcSendString
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall ImpProcessSequence(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        unsigned __int16 a5,
        int a6,
        __int64 a7,
        int *a8)
{
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 InputMonitorSessionState; // rdi
  unsigned int Pointer; // eax
  int v16; // ebx
  const GUID *v18; // r8
  unsigned __int16 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v20; // [rsp+44h] [rbp-BCh] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v22; // [rsp+4Ch] [rbp-B4h] BYREF
  int v23; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v24; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v26; // [rsp+60h] [rbp-A0h] BYREF
  int v27; // [rsp+62h] [rbp-9Eh]
  __int16 v28; // [rsp+66h] [rbp-9Ah]
  __int64 v29; // [rsp+68h] [rbp-98h]
  __int64 v30; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  void *v34; // [rsp+A0h] [rbp-60h]
  int v35; // [rsp+A8h] [rbp-58h]
  int v36; // [rsp+ACh] [rbp-54h]
  unsigned int *v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  _DWORD *v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  __int64 *v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  __int64 *v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]
  __int16 *v47; // [rsp+100h] [rbp+0h]
  __int64 v48; // [rsp+108h] [rbp+8h]
  int *v49; // [rsp+110h] [rbp+10h]
  __int64 v50; // [rsp+118h] [rbp+18h]
  __int64 *v51; // [rsp+120h] [rbp+20h]
  __int64 v52; // [rsp+128h] [rbp+28h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v13, v12);
  }
  v28 = 0;
  v26 = 2 * a4;
  v27 = (unsigned __int16)(2 * a4);
  v29 = a3;
  Pointer = (unsigned int)ImpRpcSendString(a1, a2, (__int64)&v26, a5, a6, a7, a8).Pointer;
  v16 = 0;
  if ( Pointer != 261 )
  {
    v16 = Pointer;
  }
  if ( v16 < 0 )
  {
    if ( (unsigned int)dword_1402AD280 > 2 && tlgKeywordOn((__int64)&dword_1402AD280, 0x400000000000LL) )
    {
      v22 = *(_DWORD *)InputMonitorSessionState;
      v38 = 4LL;
      v37 = &v22;
      v21 = v16;
      v39 = &v21;
      v41 = &v25;
      v40 = 4LL;
      v25 = 0x1000000LL;
      v42 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AD280, byte_140291303, v18, 0LL, 5u, &UserData);
    }
  }
  else if ( (unsigned int)dword_1402AD280 > 5 )
  {
    v23 = *(unsigned __int8 *)(InputMonitorSessionState + 561);
    v43 = &v31;
    v37 = (unsigned int *)&v23;
    v24 = *(_DWORD *)InputMonitorSessionState;
    v39 = &v24;
    v41 = &v30;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1402AD288;
    v19 = a5;
    v45 = &v19;
    v47 = &v20;
    v51 = &v25;
    v49 = &v21;
    v38 = 4LL;
    v40 = 4LL;
    v30 = a1;
    v42 = 8LL;
    v31 = a2;
    v44 = 8LL;
    v46 = 2LL;
    v20 = a4;
    v48 = 2LL;
    v21 = a6;
    v50 = 4LL;
    v25 = a7;
    v52 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_1402AD288;
    v34 = &unk_140291287;
    UserData.Reserved = 2;
    v35 = 123;
    v36 = 1;
    v22 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_1402AD2A0, &EventDescriptor, 0LL, 0LL, 0xAu, &UserData);
  }
  return (unsigned int)v16;
}
