/*
 * XREFs of EtwpWriteProcessStarted
 * Callers:
 *     EtwTraceProcess
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PsGetProcessStartKey
 *     PsGetSessionCreateTime
 *     PsGetSessionId
 */

char __fastcall EtwpWriteProcessStarted(
        PEPROCESS Process,
        int *a2,
        const wchar_t *a3,
        unsigned __int16 *a4,
        unsigned __int8 **a5)
{
  unsigned __int64 LastRebalanceQpc; // rax
  __int64 *v6; // rbx
  __int64 v11; // rcx
  const GUID *v12; // r9
  unsigned __int8 *v13; // rcx
  int v14; // eax
  int v16; // [rsp+38h] [rbp-D0h] BYREF
  volatile _KSTACK_COUNT v17; // [rsp+3Ch] [rbp-CCh] BYREF
  int SessionId; // [rsp+40h] [rbp-C8h] BYREF
  int v19; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  struct _LIST_ENTRY *Flink; // [rsp+50h] [rbp-B8h] BYREF
  ULONGLONG ProcessStartKey; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 CycleTime; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 ContextSwitches; // [rsp+68h] [rbp-A0h] BYREF
  __int64 Time; // [rsp+70h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v26[2]; // [rsp+78h] [rbp-90h] BYREF
  struct _LIST_ENTRY **p_Flink; // [rsp+98h] [rbp-70h]
  __int64 v28; // [rsp+A0h] [rbp-68h]
  int *v29; // [rsp+A8h] [rbp-60h]
  __int64 v30; // [rsp+B0h] [rbp-58h]
  volatile _KSTACK_COUNT *v31; // [rsp+B8h] [rbp-50h]
  __int64 v32; // [rsp+C0h] [rbp-48h]
  int *p_SessionId; // [rsp+C8h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-38h]
  _DWORD *v35; // [rsp+D8h] [rbp-30h]
  __int64 v36; // [rsp+E0h] [rbp-28h]
  __int64 v37; // [rsp+E8h] [rbp-20h]
  _DWORD v38[2]; // [rsp+F0h] [rbp-18h] BYREF
  ULONGLONG *p_ProcessStartKey; // [rsp+F8h] [rbp-10h]
  __int64 v40; // [rsp+100h] [rbp-8h]
  unsigned __int64 *p_CycleTime; // [rsp+108h] [rbp+0h]
  __int64 v42; // [rsp+110h] [rbp+8h]
  unsigned __int64 *p_ContextSwitches; // [rsp+118h] [rbp+10h]
  __int64 v44; // [rsp+120h] [rbp+18h]
  __int64 *p_Time; // [rsp+128h] [rbp+20h]
  __int64 v46; // [rsp+130h] [rbp+28h]
  int *v47; // [rsp+138h] [rbp+30h]
  __int64 v48; // [rsp+140h] [rbp+38h]
  __int64 *v49; // [rsp+148h] [rbp+40h]
  __int64 v50; // [rsp+150h] [rbp+48h]
  _BYTE v51[16]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v52[16]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v53[16]; // [rsp+178h] [rbp+70h] BYREF
  unsigned __int8 *v54; // [rsp+188h] [rbp+80h]
  int v55; // [rsp+190h] [rbp+88h]
  int v56; // [rsp+194h] [rbp+8Ch]
  _DWORD *v57; // [rsp+198h] [rbp+90h]
  __int64 v58; // [rsp+1A0h] [rbp+98h]
  __int64 v59; // [rsp+1A8h] [rbp+A0h]
  _DWORD v60[2]; // [rsp+1B0h] [rbp+A8h] BYREF

  LastRebalanceQpc = Process[1].LastRebalanceQpc;
  v6 = &EmptyUnicodeString;
  if ( LastRebalanceQpc )
  {
    v6 = (__int64 *)Process[1].LastRebalanceQpc;
  }
  if ( (unsigned int)dword_140E09218 > 5 )
  {
    if ( (qword_140E09228 & 3) == 0 || (LOBYTE(LastRebalanceQpc) = 1, (qword_140E09230 & 3) != qword_140E09230) )
    {
      LOBYTE(LastRebalanceQpc) = 0;
    }
    if ( (_BYTE)LastRebalanceQpc )
    {
      Flink = Process[1].ThreadListHead.Flink;
      p_Flink = &Flink;
      v16 = (int)Process[1].Header.WaitListHead.Flink;
      v29 = &v16;
      v17.Value = (int)Process[1].StackCount;
      v31 = &v17;
      v28 = 8LL;
      v30 = 4LL;
      v32 = 4LL;
      SessionId = PsGetSessionId((__int64)Process);
      v34 = 4LL;
      p_SessionId = &SessionId;
      v36 = 2LL;
      v35 = v38;
      v37 = v6[1];
      v38[0] = *(unsigned __int16 *)v6;
      v38[1] = 0;
      ProcessStartKey = PsGetProcessStartKey(Process);
      p_ProcessStartKey = &ProcessStartKey;
      CycleTime = Process[3].CycleTime;
      p_CycleTime = &CycleTime;
      ContextSwitches = Process[3].ContextSwitches;
      p_ContextSwitches = &ContextSwitches;
      v40 = 8LL;
      v42 = 8LL;
      v44 = 8LL;
      Time = PsGetSessionCreateTime(v11);
      v46 = 8LL;
      p_Time = &Time;
      v19 = *a2;
      v47 = &v19;
      LODWORD(v20) = a2[1];
      v49 = &v20;
      v48 = 4LL;
      v50 = 4LL;
      tlgCreate1Sz_wchar_t((__int64)v51, a3 + 12);
      tlgCreate1Sz_wchar_t((__int64)v52, a3 + 140);
      tlgCreate1Sz_wchar_t((__int64)v53, a3 + 205);
      if ( a5 )
      {
        v13 = *a5;
      }
      else
      {
        v13 = (unsigned __int8 *)SeNullSid;
      }
      v14 = v13[1];
      v54 = v13;
      v56 = (int)v12;
      v58 = 2LL;
      v60[1] = (_DWORD)v12;
      v55 = 4 * v14 + 8;
      v57 = v60;
      v59 = *((_QWORD *)a4 + 1);
      v60[0] = *a4;
      LOBYTE(LastRebalanceQpc) = tlgWriteTransfer_EtwWriteTransfer(
                                   (__int64)&dword_140E09218,
                                   (unsigned __int8 *)&word_14005422E,
                                   0LL,
                                   v12,
                                   0x14u,
                                   v26);
    }
  }
  return LastRebalanceQpc;
}
