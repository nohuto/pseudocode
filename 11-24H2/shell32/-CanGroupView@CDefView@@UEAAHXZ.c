/*
 * XREFs of ?CanGroupView@CDefView@@UEAAHXZ @ 0x18009FF50
 * Callers:
 *     ?GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18009EF90 (-GetState@CSortOrderCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetState@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18009F5C0 (-GetState@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z @ 0x18009FB70 (-GetFirstSortColumn@CDefView@@UEAAJPEAUSORTCOLUMN@@@Z.c)
 *     ?_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z @ 0x18009FE20 (-_IsGroupedAndSortedByItemDateSpecialCase@CDefView@@AEAAHPEAH@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1800F370C (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z @ 0x1802D9F90 (-ArrangeByColumn@CDefView@@UEAAXW4ARRANGEMENT_TYPE@@AEBU_tagpropertykey@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     IsNonGroupableLibrary @ 0x1800A00A0 (IsNonGroupableLibrary.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800A4AB4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::CanGroupView(CDefView *this)
{
  int v2; // eax
  struct IViewSettings **v3; // rbx
  struct IViewSettings *v4; // rcx
  int v5; // eax
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rsi
  unsigned int v7; // edi
  int (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF

  v2 = *((_DWORD *)this + 118);
  if ( (v2 & 0x10000000) != 0 )
    return 0;
  v3 = (struct IViewSettings **)((char *)this + 968);
  if ( (v2 & 0x20000000) == 0 && IViewSettings_GetViewMode(*v3) == FVM_LIST )
    return 0;
  v4 = *v3;
  v5 = 0;
  LODWORD(v13) = 0;
  if ( v4 )
  {
    (*(void (__fastcall **)(struct IViewSettings *, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, &v13);
    v5 = v13;
  }
  if ( (v5 & 0x100000) != 0 || (unsigned int)IsNonGroupableLibrary(*((_QWORD *)this + 50)) )
    return 0;
  v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 64);
  v7 = 1;
  if ( v6 )
  {
    v13 = 0LL;
    v8 = **v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( v8(v6, &GUID_7b88ea95_1c91_42aa_bae5_6d730cbec794, &v13) < 0 )
    {
      v12 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, 1LL);
      v10 = v13;
      if ( v13 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( !v9 )
        return 0;
    }
  }
  return v7;
}
