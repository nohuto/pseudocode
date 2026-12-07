/*
 * XREFs of DbgkInitialize
 * Callers:
 *     InitBootProcessor
 *     Phase1InitializationDiscard
 * Callees:
 *     DbgkpGetServerSiloState
 *     DbgkpInitializePhase0
 *     DbgkpInitializePhase1SiloState
 *     KeBugCheckEx
 */

void DbgkInitialize()
{
  char *ServerSiloState; // rax

  if ( (_DWORD)InitializationPhase )
  {
    if ( (_DWORD)InitializationPhase != 1 )
    {
      KeBugCheckEx(0x33u, 3uLL, (unsigned int)InitializationPhase, 0LL, 0LL);
    }
    ServerSiloState = DbgkpGetServerSiloState(0LL);
    if ( (int)DbgkpInitializePhase1SiloState((__int64)ServerSiloState) >= 0 && !DbgkpWerInitialized )
    {
      DbgkpBusy = 0;
      DbgkpWerDefaultPolicy = 2;
      DbgkpWerDeferredWriteTimeoutSeconds = 600;
      DbgkpWerInitialized = 1;
    }
  }
  else
  {
    DbgkpInitializePhase0();
  }
}
