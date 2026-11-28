/*
 * XREFs of ?GetItemIndex@CDefView@@UEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x18014D1C0
 * Callers:
 *     _lambda_811c6b5111f098a076d9a69a173aa394_::operator() @ 0x1802DBCE4 (_lambda_811c6b5111f098a076d9a69a173aa394_--operator().c)
 * Callees:
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18014D230 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::GetItemIndex(CDefView *this, const struct _ITEMID_CHILD *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]

  v2 = -1;
  v4 = 0LL;
  v5 = -1;
  if ( (int)CDefView::_FindItemAndIndex((CDefView *)((char *)this - 456), a2, (struct tagLCITEM *)&v4) >= 0 )
    v2 = v5;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v2;
}
