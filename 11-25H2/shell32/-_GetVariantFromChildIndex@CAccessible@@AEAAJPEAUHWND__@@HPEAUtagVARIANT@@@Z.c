/*
 * XREFs of ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x1805728A0
 * Callers:
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x180572030 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Next@CAccessible@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180572450 (-Next@CAccessible@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?Skip@CAccessible@@UEAAJK@Z @ 0x180572580 (-Skip@CAccessible@@UEAAJK@Z.c)
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x180572A34 (-_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z.c)
 *     ?accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z @ 0x180573180 (-accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z.c)
 *     ?accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z @ 0x1805736B0 (-accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z.c)
 *     ?get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x1805737F0 (-get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z.c)
 *     ?get_accFocus@CAccessible@@UEAAJPEAUtagVARIANT@@@Z @ 0x180573C40 (-get_accFocus@CAccessible@@UEAAJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessible::_GetVariantFromChildIndex(CAccessible *this, HWND a2, LONG a3, struct tagVARIANT *a4)
{
  unsigned int v4; // esi
  __int64 v6; // rcx
  LONG v10; // ebx
  LONG v11; // r8d
  LONG v12; // edx

  a4->vt = 3;
  v4 = 0;
  a4->lVal = a3 + 1;
  v6 = *((_QWORD *)this + 10);
  if ( a2 )
  {
    if ( a2 == *(HWND *)(v6 + 16) )
      a4->lVal = (a3 + 1) | 0x80000000;
    return 0LL;
  }
  else
  {
    v10 = SendMessageW(*(HWND *)(v6 + 16), 0x418u, 0LL, 0LL);
    v11 = SendMessageW(*(HWND *)(*((_QWORD *)this + 9) + 16LL), 0x418u, 0LL, 0LL) + v10;
    if ( *((_QWORD *)this + 10) == *((_QWORD *)this + 9) )
      v11 = v10;
    v12 = a4->lVal | 0x80000000;
    if ( a3 >= v10 )
      v12 = a4->lVal - v10;
    a4->lVal = v12;
    if ( a3 == -1 )
      a4->lVal = v11;
    if ( a3 >= v11 )
      return (unsigned int)-2147467259;
    return v4;
  }
}
