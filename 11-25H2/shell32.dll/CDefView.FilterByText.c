/*
 * XREFs of ?FilterByText@CDefView@@UEAAJPEBG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ
 *     ?_IsSearchOnTextFilter@CDefView@@AEAAHXZ
 *     ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z
 *     ?OnDelayedFilterContents@CDefView@@AEAAXW4DELAYED_FILTER_CONTENTS_FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHLocalStrDupW
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::FilterByText(CDefView *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  char IsEnabled; // al
  CDefView *v11; // rcx
  UINT v12; // ebx
  PWSTR psz; // [rsp+30h] [rbp-30h] BYREF
  UINT v15; // [rsp+38h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF

  psz = 0LL;
  v5 = SHLocalStrDupW(a2, &psz);
  if ( v5 >= 0 )
  {
    StrTrimW(psz, Str);
    CoTaskMemFree(*((LPVOID *)this + 144));
    v5 = _AllocString<CTCoAllocPolicy>(v7, v6, psz, (char **)this + 144);
    if ( v5 >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 145));
      v5 = _AllocString<CTCoAllocPolicy>(v9, v8, a3, (char **)this + 145);
      if ( v5 >= 0 )
      {
        if ( *((_DWORD *)this + 230) )
        {
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
          v11 = (CDefView *)((char *)this - 40);
          if ( IsEnabled )
          {
            CDefView::OnDelayedFilterContents((__int64)v11, 1);
          }
          else
          {
            CDefView::_OnDelayedFilterContents_Old(v11, 1);
          }
        }
        else
        {
          v12 = (unsigned int)CDefView::_IsSearchOnTextFilter((struct IViewSettings **)this - 5) != 0 ? 500 : 250;
          v15 = 0;
          v17 = 0LL;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 97) + 24LL))(
                 *((_QWORD *)this + 97),
                 0LL,
                 &BHID_SFObject,
                 &GUID_9838aab6_32fd_455a_823d_83cfe06e4d48,
                 &v17) >= 0
            && (*(int (__fastcall **)(__int64, UINT *))(*(_QWORD *)v17 + 48LL))(v17, &v15) >= 0 )
          {
            v12 = v15;
          }
          ppvOut = 0LL;
          if ( IUnknown_QueryService(
                 *((IUnknown **)this + 13),
                 &IID_IBrowserSettings,
                 &GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad,
                 &ppvOut) >= 0
            && (*(int (__fastcall **)(void *, UINT *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v15) >= 0 )
          {
            v12 = v15;
          }
          SetTimer(*((HWND *)this + 85), 5uLL, v12, 0LL);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
        }
      }
    }
    LocalFree(psz);
  }
  return (unsigned int)v5;
}
