/*
 * XREFs of ?GetJobProcessAtomTable@Win32JobObject@@YA_NPEAPEAX@Z
 * Callers:
 *     GetCurrentProcessAtomTable
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     CreateGlobalAtomTable
 *     Win32JobObject::_anonymous_namespace_::GetW32Job
 */

char __fastcall Win32JobObject::GetJobProcessAtomTable(Win32JobObject *this, void **a2, __int64 a3, __int64 a4)
{
  __int64 CurrentProcess; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int JobProvidingUILimit; // edi
  unsigned __int64 *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 *W32Job; // rax
  _QWORD *v14; // rdi

  *(_QWORD *)this = 0LL;
  CurrentProcess = PsGetCurrentProcess(this, a2, a3, a4);
  JobProvidingUILimit = KfGetJobProvidingUILimit(CurrentProcess, 32LL);
  if ( !JobProvidingUILimit )
  {
    return 1;
  }
  v10 = (unsigned __int64 *)(W32GetUserSessionState(v7, v6) + 56688);
  W32AcquirePushLockExclusiveEx(v10, 0);
  W32Job = Win32JobObject::_anonymous_namespace_::GetW32Job(JobProvidingUILimit, v11, v12);
  if ( W32Job )
  {
    v14 = W32Job + 2;
    if ( W32Job[2] || (int)CreateGlobalAtomTable((PRTL_ATOM_TABLE *)W32Job + 2) >= 0 )
    {
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v10, 0);
      *(_QWORD *)this = *v14;
      return 1;
    }
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v10, 0);
  return 0;
}
