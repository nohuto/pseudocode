/*
 * XREFs of ExpWnfGetCurrentScopeInstance
 * Callers:
 *     ExpWnfResolveScopeInstance
 * Callees:
 *     ExpWnfQueryCurrentUserSID
 *     PsGetSessionId
 */

__int64 __fastcall ExpWnfGetCurrentScopeInstance(
        __int64 Process,
        __int64 a2,
        int a3,
        _DWORD *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  unsigned int v6; // ebx
  int v8; // r8d
  int SessionId; // eax
  int v11; // r8d
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v13; // rax

  v6 = 0;
  if ( !a3 )
  {
    goto LABEL_13;
  }
  v8 = a3 - 1;
  if ( !v8 )
  {
    if ( KeGetCurrentThread()->ApcStateIndex == 1 )
    {
      CurrentThread = KeGetCurrentThread();
      *a6 = 0;
      SessionId = PsGetSessionId((__int64)CurrentThread->ApcState.Process);
    }
    else
    {
      *a6 = 1;
      SessionId = PsGetSessionId(Process);
    }
    *a4 = SessionId;
    *a5 = 4;
    return v6;
  }
  v11 = v8 - 1;
  if ( !v11 )
  {
    return (unsigned int)ExpWnfQueryCurrentUserSID(Process, a2, a4, a5, a6);
  }
  if ( v11 != 1 )
  {
LABEL_13:
    *a6 = 1;
    *a5 = 0;
    return v6;
  }
  if ( KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    v13 = KeGetCurrentThread();
    *a6 = 0;
    Process = (__int64)v13->ApcState.Process;
  }
  else
  {
    *a6 = 1;
  }
  *(_QWORD *)a4 = Process;
  *a5 = 8;
  return v6;
}
