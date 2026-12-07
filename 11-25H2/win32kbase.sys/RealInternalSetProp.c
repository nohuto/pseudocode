/*
 * XREFs of RealInternalSetProp
 * Callers:
 *     InternalSetProp
 * Callees:
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     _FindProp
 *     CreateProp
 *     UserSetLastError
 */

__int64 __fastcall RealInternalSetProp(struct _KTHREAD **a1, __int64 a2, __int64 a3, __int16 a4)
{
  __int64 v9; // rdx
  __int64 Prop; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rdx

  if ( !a2 )
  {
    UserSetLastError(87);
    return 0LL;
  }
  LockRefactorStagingAssertOwned(a1, a2);
  Prop = FindProp((__int64)a1, a2, a4 & 1);
  if ( !Prop )
  {
    v11 = CreateProp((__int64)a1, v9);
    Prop = v11;
    if ( !v11 )
    {
      return 0LL;
    }
    *(_WORD *)(v11 + 8) = a2;
    *(_WORD *)(v11 + 10) = a4;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
    v14 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( (*(_DWORD *)(v14 + 808) & 0x4000000) != 0 || (KfGetProcessEffectiveUILimits(*(_QWORD *)v14) & 0x20) != 0 )
    {
      *(_WORD *)(Prop + 10) |= 0x10u;
    }
  }
  *(_QWORD *)Prop = a3;
  return 1LL;
}
