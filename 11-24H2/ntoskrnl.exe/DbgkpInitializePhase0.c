/*
 * XREFs of DbgkpInitializePhase0
 * Callers:
 *     DbgkInitialize
 * Callees:
 *     __security_check_cookie
 *     CmSiRWLockInitialize
 *     DbgkpGetServerSiloState
 *     DbgkpInitializePhase0SiloState
 *     memset_0
 *     ObCreateObjectType
 */

void DbgkpInitializePhase0()
{
  char *ServerSiloState; // rax
  __int64 v1; // rbx
  _RTL_RUN_ONCE *v2; // rcx
  _RTL_RUN_ONCE *v3; // rcx
  UNICODE_STRING v4; // [rsp+20h] [rbp-49h] BYREF
  _DWORD v5[16]; // [rsp+30h] [rbp-39h] BYREF
  void *v6; // [rsp+70h] [rbp+7h]
  void (__stdcall *v7)(POPLOCK); // [rsp+78h] [rbp+Fh]

  *(_QWORD *)&v4.Length = 1572886LL;
  v4.Buffer = L"DebugObject";
  memset_0(v5, 0, 0x78uLL);
  DbgkpProcessDebugPortMutex.Owner = 0LL;
  DbgkpProcessDebugPortMutex.Contention = 0;
  DbgkpProcessDebugPortMutex.Event.Header.SignalState = 0;
  DbgkpProcessDebugPortMutex.Event.Header.WaitListHead.Blink = &DbgkpProcessDebugPortMutex.Event.Header.WaitListHead;
  DbgkpProcessDebugPortMutex.Event.Header.WaitListHead.Flink = &DbgkpProcessDebugPortMutex.Event.Header.WaitListHead;
  DbgkpProcessDebugPortMutex.Count = 1;
  LOWORD(DbgkpProcessDebugPortMutex.Event.Header.Lock) = 1;
  DbgkpProcessDebugPortMutex.Event.Header.Size = 6;
  ServerSiloState = DbgkpGetServerSiloState(0LL);
  if ( (int)DbgkpInitializePhase0SiloState(ServerSiloState) >= 0 )
  {
    v5[2] = 0;
    v5[10] = 0;
    v5[11] = 0;
    v7 = AlpcMessageDeleteProcedure;
    LOWORD(v5[0]) = 120;
    v6 = &DbgkpCloseObject;
    v1 = 8LL;
    BYTE2(v5[0]) |= 8u;
    v5[7] = 2031631;
    v5[6] = 2031631;
    v5[9] = 512;
    v5[3] = 131073;
    v5[4] = 131074;
    v5[5] = 1179648;
    if ( (int)ObCreateObjectType(&v4, v5, 0LL, &DbgkDebugObjectType) >= 0 )
    {
      v2 = &stru_140E3ED60;
      do
      {
        CmSiRWLockInitialize(v2);
        v2 = v3 + 2;
        --v1;
      }
      while ( v1 );
    }
  }
}
