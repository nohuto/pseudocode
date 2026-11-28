/*
 * XREFs of ?GetCreativeResultsAsync@?$consume_WindowsUdk_Services_Iris_IIrisServiceProvider2@UIrisService@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@IAEBU?$async_map_view@Uhstring@winrt@@U12@@53@AEBW4RetrieveCreativesOption@Iris@Services@WindowsUdk@3@@Z @ 0x180325D48
 * Callers:
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::ClearCacheAsync$_ResumeCoro$1 @ 0x180321C40 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--ClearCacheAsync$_ResumeCoro$1.c)
 *     Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeIfValidAsync$_ResumeCoro$1 @ 0x1803247D0 (Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--GetCreativeIfValidAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800F4514 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18020C76C (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+58h] [rbp-18h] BYREF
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
  winrt::check_hresult((int *)&v19, v10, (__int64)&v16);
  v16 = 0;
  v17 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, __int64 *))(*(_QWORD *)v11 + 48LL))(
          v11,
          *a3,
          a4,
          *a5,
          *a6,
          &v15);
  winrt::check_hresult((int *)&v19, v12, (__int64)&v16);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v14);
  *a2 = v15;
  return a2;
}
