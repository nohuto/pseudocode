/*
 * XREFs of ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x1805726C0
 * Callers:
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x180572A34 (-_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z.c)
 *     ?accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z @ 0x180573180 (-accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z.c)
 *     ?get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x1805737F0 (-get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x180572030 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Release@CAccessible@@UEAAKXZ @ 0x180572520 (-Release@CAccessible@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAccessible::_GetAccessibleItem(CAccessible *this, int a2, struct IDispatch **a3)
{
  unsigned int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx
  __int64 v9; // rcx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = operator new(0x88uLL);
  v8 = v7;
  if ( v7 )
  {
    v9 = *((_QWORD *)this + 12);
    *v7 = &CAccessible::`vftable'{for `IAccessible'};
    v7[1] = &CAccessible::`vftable'{for `IEnumVARIANT'};
    v7[2] = &CAccessible::`vftable'{for `IOleWindow'};
    *((_DWORD *)v7 + 6) = 1;
    v7[4] = 0LL;
    v7[5] = 0LL;
    v7[9] = 0LL;
    v7[10] = 0LL;
    v7[11] = 0LL;
    v7[13] = 0LL;
    *((_DWORD *)v7 + 32) = v7[16] & 0xFFFFFFF1 | 8;
    *((_DWORD *)v7 + 28) = a2;
    v7[12] = v9;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    if ( (int)CAccessible::InitAcc((CAccessible *)v8) >= 0 )
      v6 = QISearch(v8, &stru_18065B2C0, &GUID_00020400_0000_0000_c000_000000000046, (void **)a3);
    CAccessible::Release((CAccessible *)v8);
  }
  return v6;
}
