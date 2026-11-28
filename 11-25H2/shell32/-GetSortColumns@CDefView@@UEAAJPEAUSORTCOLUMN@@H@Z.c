/*
 * XREFs of ?GetSortColumns@CDefView@@UEAAJPEAUSORTCOLUMN@@H@Z @ 0x1802E76F0
 * Callers:
 *     ?_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1802F78B4 (-_PerformDrop@CDVDropTarget@@AEAAXPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@KU_POINTL@@PEFBU.c)
 * Callees:
 *     ??1?$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ @ 0x180014EF8 (--1-$CComPtr@UISortColumnArray@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetSortColumns(CDefView *this, struct SORTCOLUMN *a2, unsigned int a3)
{
  int v5; // ebx
  __int64 i; // rdi
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  CEnumExplorerCommandOverDPA *v9; // [rsp+28h] [rbp-30h] BYREF

  v5 = -2147467261;
  if ( a2 )
  {
    v9 = 0LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD, GUID *, CEnumExplorerCommandOverDPA **))(**((_QWORD **)this + 172) + 80LL))(
           *((_QWORD *)this + 172),
           &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
           &v9);
    if ( v5 >= 0 )
    {
      v8 = 0;
      v5 = (*(__int64 (__fastcall **)(CEnumExplorerCommandOverDPA *, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v8);
      if ( v5 >= 0 )
      {
        v5 = -2147024809;
        if ( a3 <= v8 )
        {
          v5 = 0;
          for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(i + 1) )
          {
            if ( (unsigned int)i >= a3 )
              break;
            if ( v5 < 0 )
              break;
            v5 = (*(__int64 (__fastcall **)(CEnumExplorerCommandOverDPA *, _QWORD, struct SORTCOLUMN *))(*(_QWORD *)v9 + 32LL))(
                   v9,
                   (unsigned int)i,
                   &a2[i]);
          }
        }
      }
    }
    ATL::CComPtr<ISortColumnArray>::~CComPtr<ISortColumnArray>(&v9);
  }
  return (unsigned int)v5;
}
