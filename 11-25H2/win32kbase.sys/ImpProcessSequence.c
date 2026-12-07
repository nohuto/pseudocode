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
  __int64 v15; // r8
  unsigned int Pointer; // eax
  int v17; // ebx
  const GUID *v19; // r8
  unsigned __int16 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v21; // [rsp+44h] [rbp-BCh] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v23; // [rsp+4Ch] [rbp-B4h] BYREF
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v25; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v26; // [rsp+58h] [rbp-A8h] BYREF
  __int16 v27; // [rsp+60h] [rbp-A0h] BYREF
  int v28; // [rsp+62h] [rbp-9Eh]
  __int16 v29; // [rsp+66h] [rbp-9Ah]
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h] BYREF
  __int64 v32; // [rsp+78h] [rbp-88h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  void *v35; // [rsp+A0h] [rbp-60h]
  int v36; // [rsp+A8h] [rbp-58h]
  int v37; // [rsp+ACh] [rbp-54h]
  unsigned int *v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  _DWORD *v40; // [rsp+C0h] [rbp-40h]
  __int64 v41; // [rsp+C8h] [rbp-38h]
  __int64 *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  __int64 *v44; // [rsp+E0h] [rbp-20h]
  __int64 v45; // [rsp+E8h] [rbp-18h]
  unsigned __int16 *v46; // [rsp+F0h] [rbp-10h]
  __int64 v47; // [rsp+F8h] [rbp-8h]
  __int16 *v48; // [rsp+100h] [rbp+0h]
  __int64 v49; // [rsp+108h] [rbp+8h]
  int *v50; // [rsp+110h] [rbp+10h]
  __int64 v51; // [rsp+118h] [rbp+18h]
  __int64 *v52; // [rsp+120h] [rbp+20h]
  __int64 v53; // [rsp+128h] [rbp+28h]

  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v13, v12, v15);
  }
  v29 = 0;
  v27 = 2 * a4;
  v28 = (unsigned __int16)(2 * a4);
  v30 = a3;
  Pointer = (unsigned int)ImpRpcSendString(a1, a2, (__int64)&v27, a5, a6, a7, a8).Pointer;
  v17 = 0;
  if ( Pointer != 261 )
  {
    v17 = Pointer;
  }
  if ( v17 < 0 )
  {
    if ( (unsigned int)dword_1402AE280 > 2 && tlgKeywordOn((__int64)&dword_1402AE280, 0x400000000000LL) )
    {
      v23 = *(_DWORD *)InputMonitorSessionState;
      v39 = 4LL;
      v38 = &v23;
      v22 = v17;
      v40 = &v22;
      v42 = &v26;
      v41 = 4LL;
      v26 = 0x1000000LL;
      v43 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1402AE280, byte_140292374, v19, 0LL, 5u, &UserData);
    }
  }
  else if ( (unsigned int)dword_1402AE280 > 5 )
  {
    v24 = *(unsigned __int8 *)(InputMonitorSessionState + 561);
    v44 = &v32;
    v38 = (unsigned int *)&v24;
    v25 = *(_DWORD *)InputMonitorSessionState;
    v40 = &v25;
    v42 = &v31;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1402AE288;
    v20 = a5;
    v46 = &v20;
    v48 = &v21;
    v52 = &v26;
    v50 = &v22;
    v39 = 4LL;
    v41 = 4LL;
    v31 = a1;
    v43 = 8LL;
    v32 = a2;
    v45 = 8LL;
    v47 = 2LL;
    v21 = a4;
    v49 = 2LL;
    v22 = a6;
    v51 = 4LL;
    v26 = a7;
    v53 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_1402AE288;
    v35 = &unk_140292241;
    UserData.Reserved = 2;
    v36 = 123;
    v37 = 1;
    v23 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_1402AE2A0, &EventDescriptor, 0LL, 0LL, 0xAu, &UserData);
  }
  return (unsigned int)v17;
}
