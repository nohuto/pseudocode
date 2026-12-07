/*
 * XREFs of MiReplaceLockedPage
 * Callers:
 *     MiTrimSharedPageFromViews
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCanPageMove
 *     MiGetPage
 *     MiGetPfnChannel
 *     MiGetPfnSlabType
 *     MiLockProtoPoolPage
 *     MiPageToNode
 *     MiReleaseFreshPage
 *     MiReleaseFreshPageAtDpc
 *     MiSetOriginalPtePfnFromFreeList
 *     MiTradeActivePage
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiReplaceLockedPage(ULONG_PTR a1, unsigned __int64 a2, int a3, int a4)
{
  unsigned __int64 v8; // rbp
  char PfnChannel; // di
  char v10; // al
  __int64 Page; // rax
  unsigned __int64 v12; // rbx
  ULONG_PTR v13; // rdi
  __int64 v14; // rdx
  int v16; // [rsp+30h] [rbp-38h]
  unsigned __int8 v17; // [rsp+70h] [rbp+8h] BYREF

  if ( (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 )
  {
    return 0LL;
  }
  if ( (unsigned __int16)*(_DWORD *)(a1 + 32) != 1 )
  {
    return 0LL;
  }
  if ( !MiCanPageMove(a1) )
  {
    return 0LL;
  }
  v17 = 17;
  v16 = *(_DWORD *)(a1 + 32);
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4) % (unsigned int)dword_140E2DE4C;
  PfnChannel = MiGetPfnChannel(a1);
  v10 = MiPageToNode(0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x220000000000LL) >> 4));
  Page = MiGetPage(
           *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)),
           (unsigned __int8)v8 | ((PfnChannel & 1 | (2 * ((8 * (BYTE2(v16) & 0xC0 | 0x30)) | v10 & 0x3Fu))) << 8),
           a3);
  if ( Page == -1 )
  {
    return 0LL;
  }
  v12 = 48 * Page - 0x220000000000LL;
  v13 = MiLockProtoPoolPage(*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL, &v17);
  if ( !v13 )
  {
LABEL_12:
    MiReleaseFreshPage(v12);
    return 0LL;
  }
  if ( (unsigned int)MiGetPfnSlabType(a1) != 9 || !(unsigned int)MiTradeActivePage(a1, v12, a2, a4, 0) )
  {
    MiUnlockProtoPoolPage(v13, v17);
    goto LABEL_12;
  }
  MiUnlockProtoPoolPage(v13, 0x11u);
  *(_QWORD *)(a1 + 16) = CLFS_LSN_NULL_EXT;
  MiSetOriginalPtePfnFromFreeList((__int64 *)(a1 + 16));
  MiReleaseFreshPageAtDpc(a1);
  if ( KiIrqlFlags )
  {
    LOBYTE(v14) = v17;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
  }
  __writecr8(v17);
  return 1LL;
}
