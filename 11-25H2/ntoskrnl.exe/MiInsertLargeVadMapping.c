/*
 * XREFs of MiInsertLargeVadMapping
 * Callers:
 *     MiInPagePageTable
 * Callees:
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiConvertWorkingSetLockExclusiveToShared
 *     MiConvertWorkingSetLockSharedToExclusive
 *     MiLockProtoPoolPage
 *     MiMakeValidPte
 *     MiPteInShadowRange
 *     MiSanitizeShadowPxe
 *     MiUnlockProtoPoolPage
 *     MiWritePteShadow
 */

__int64 __fastcall MiInsertLargeVadMapping(unsigned __int64 a1, unsigned __int64 *a2, int a3, ULONG_PTR *a4, int a5)
{
  _KPROCESS *Process; // rsi
  ULONG_PTR v10; // rax
  unsigned __int64 v11; // rbx
  __int64 v12; // rdx
  ULONG_PTR ValidPte; // rbx
  int v14; // ebp

  Process = KeGetCurrentThread()->ApcState.Process;
  v10 = MiLockProtoPoolPage((unsigned __int64)a2, 0LL);
  if ( !v10 )
  {
    return 0LL;
  }
  v11 = *a2;
  MiUnlockProtoPoolPage(v10, 0x11u);
  v12 = 0xFFFFFC0000LL;
  if ( a3 != 2 )
  {
    v12 = 0xFFFFFFFE00LL;
  }
  ValidPte = MiMakeValidPte(((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, (v11 >> 12) & v12, a5 | 0x84000000);
  if ( a3 != 1 && !(unsigned int)MiConvertWorkingSetLockSharedToExclusive((__int64)&Process[2].ReadyListHead.Blink) )
  {
    return 0LL;
  }
  v14 = 0;
  if ( MiPteInShadowRange((unsigned __int64)a4) )
  {
    v14 = MiSanitizeShadowPxe();
  }
  if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && (unsigned __int64)a4 >= 0xFFFFF6C000000000uLL )
  {
    MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)a4, ValidPte, 128);
  }
  *a4 = ValidPte;
  if ( v14 )
  {
    MiWritePteShadow((__int64)a4);
  }
  if ( a3 != 1 )
  {
    MiConvertWorkingSetLockExclusiveToShared((__int64)&Process[2].ReadyListHead.Blink);
  }
  return 1LL;
}
