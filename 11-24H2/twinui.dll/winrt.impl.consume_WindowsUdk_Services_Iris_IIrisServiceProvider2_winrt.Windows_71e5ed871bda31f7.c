/*
 * XREFs of ?GetCreativeResultsAsync@?$consume_WindowsUdk_Services_Iris_IIrisServiceProvider2@UIrisService@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@IAEBU?$async_map_view@Uhstring@winrt@@U12@@53@AEBW4RetrieveCreativesOption@Iris@Services@WindowsUdk@3@@Z
 * Callers:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceProvider2<winrt::WindowsUdk::Services::Iris::IrisService>::GetCreativeResultsAsync(
        __int64 (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2,
        _QWORD *a3,
        unsigned int a4,
        _QWORD *a5,
        _DWORD *a6)
{
  __int64 (__fastcall ***v9)(_QWORD, void *, __int64 *); // rcx
  signed int v10; // eax
  __int64 v11; // rbx
  signed int v12; // eax
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+58h] [rbp-18h] BYREF
  __int128 v17; // [rsp+60h] [rbp-10h]
  __int64 v18; // [rsp+90h] [rbp+20h] BYREF
  _QWORD *v19; // [rsp+98h] [rbp+28h] BYREF

  v19 = a2;
  v15 = 0LL;
  v9 = *a1;
  if ( v9 )
  {
    v18 = 0LL;
    v10 = (**v9)(v9, &winrt::impl::guid_v<winrt::WindowsUdk::Services::Iris::IIrisServiceProvider2>, &v18);
    v11 = v18;
    v14 = v18;
  }
  else
  {
    v10 = 0;
    v14 = 0LL;
    v11 = 0LL;
  }
  v16 = 0;
  v17 = 0LL;
  winrt::check_hresult((signed int *)&v19, v10, &v16);
  v16 = 0;
  v17 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(
          v11,
          *a3,
          a4,
          *a5,
          *a6,
          &v15);
  winrt::check_hresult((signed int *)&v19, v12, &v16);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v14);
  *a2 = v15;
  return a2;
}
