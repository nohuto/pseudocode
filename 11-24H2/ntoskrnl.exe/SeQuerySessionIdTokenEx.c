/*
 * XREFs of SeQuerySessionIdTokenEx
 * Callers:
 *     PiUEventApplyAdditionalFilters
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionById
 */

NTSTATUS __stdcall SeQuerySessionIdTokenEx(PACCESS_TOKEN Token, PULONG SessionId, PBOOLEAN IsServiceSession)
{
  struct _KTHREAD *CurrentThread; // rax
  ULONG v7; // ebx
  _QWORD *SessionById; // rax
  _EJOB *v10; // rdi

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*((PERESOURCE *)Token + 6), 1u);
  v7 = *((_DWORD *)Token + 30);
  *SessionId = v7;
  ExReleaseResourceLite(*((PERESOURCE *)Token + 6));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v7 )
  {
    SessionById = PsGetSessionById(v7);
    if ( SessionById )
    {
      v10 = *(_EJOB **)(SessionById[93] + 160LL);
      ObfDereferenceObjectWithTag(SessionById, 'yQsP');
      *IsServiceSession = v7 == PsGetServerSiloServiceSessionId(v10);
    }
    else
    {
      *IsServiceSession = 0;
    }
  }
  else
  {
    *IsServiceSession = 1;
  }
  return 0;
}
