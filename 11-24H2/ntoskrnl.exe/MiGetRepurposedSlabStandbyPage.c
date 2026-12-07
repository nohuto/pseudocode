/*
 * XREFs of MiGetRepurposedSlabStandbyPage
 * Callers:
 *     MiGetPageFromSlabAllocator
 * Callees:
 *     __security_check_cookie
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     MiDiscardTransitionPteEx
 *     MiLockPageListAndFirstPage
 *     MiReInitializeFreeSlabPfn
 *     MiReleasePageListLock
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiGetRepurposedSlabStandbyPage(__int64 a1)
{
  __int64 v1; // rbp
  int v3; // edx
  unsigned __int8 CurrentIrql; // di
  __int64 Page; // rax
  __int64 v6; // rdx
  __int64 v7; // rsi
  ULONG_PTR v8; // rbx
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-A8h]
  _BYTE v12[112]; // [rsp+30h] [rbp-98h] BYREF

  v1 = *(_QWORD *)(a1 + 80);
  if ( *(_QWORD *)(v1 + 16) == 0x3FFFFFFFFFLL )
  {
    return -1LL;
  }
  memset_0(v12, 0, 0x68uLL);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v3) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
  }
  Page = MiLockPageListAndFirstPage(v1, (__int64)v12);
  v7 = Page;
  if ( Page == -1 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
    }
    __writecr8(CurrentIrql);
    return -1LL;
  }
  v8 = 48 * Page - 0x220000000000LL;
  MiUnlinkPageFromListEx(v8, (v12[0] != 0) + 1);
  MiReleasePageListLock(v1, (__int64)v12);
  MiDiscardTransitionPteEx(v8, 2048LL);
  v11 = *(_DWORD *)(v8 + 32);
  BYTE2(v11) = BYTE2(v11) & 0xF8 | 1;
  *(_DWORD *)(v8 + 32) = v11;
  MiReInitializeFreeSlabPfn((_QWORD *)v8, a1);
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v9) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
    }
    __writecr8(CurrentIrql);
  }
  return v7;
}
