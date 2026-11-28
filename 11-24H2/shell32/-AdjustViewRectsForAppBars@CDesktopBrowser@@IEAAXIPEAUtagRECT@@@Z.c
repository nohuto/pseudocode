/*
 * XREFs of ?AdjustViewRectsForAppBars@CDesktopBrowser@@IEAAXIPEAUtagRECT@@@Z @ 0x1804BD370
 * Callers:
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x180106FB0 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x180107578 (-GetViewRectsMinusToolbar@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$AvailableWorkArea@AEAIAEAJAEAJJJ@DesktopIconLayoutTelemetry@@SAXAEAIAEAJ1$$QEAJ2@Z @ 0x1804B9F20 (--$AvailableWorkArea@AEAIAEAJAEAJJJ@DesktopIconLayoutTelemetry@@SAXAEAIAEAJ1$$QEAJ2@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOverlay@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804C3304 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppBarDesktopIconOve_ea_1804C3304.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDesktopBrowser::AdjustViewRectsForAppBars(CDesktopBrowser *this, unsigned int a2, struct tagRECT *a3)
{
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v8; // rdx
  int v9; // ebx
  int v10; // edi
  unsigned int v11; // r8d
  __int64 v12; // r14
  int v13; // [rsp+30h] [rbp-30h] BYREF
  int v14; // [rsp+34h] [rbp-2Ch] BYREF
  int v15; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-20h] BYREF
  struct tagRECT v17; // [rsp+48h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppBarDesktopIconOverlay>::GetImpl'::`2'::impl);
  v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 93);
  if ( v6 )
  {
    v16 = 0LL;
    v7 = **v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    if ( v7(v6, &GUID_a856b5df_3bd9_4b04_b79e_35913a4997ab, &v16) >= 0 )
    {
      v13 = 0;
      if ( a2 )
      {
        v8 = 0LL;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do
        {
          v17 = 0LL;
          v12 = v11;
          if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, struct tagRECT *))(*(_QWORD *)v16 + 24LL))(
                 v16,
                 *((_QWORD *)this + v8 + 38),
                 &v17) )
          {
            v14 = v17.bottom - v17.top;
            v15 = v17.right - v17.left;
            DesktopIconLayoutTelemetry::AvailableWorkArea<unsigned int &,long &,long &,long,long>(
              &v13,
              &v17.left,
              (unsigned int *)&v17.top,
              (unsigned int *)&v15,
              &v14);
            a3[v12] = v17;
            v9 = v10;
          }
          v8 = (unsigned int)(v9 + 1);
          v11 = v8;
          v13 = ++v9;
          v10 = v8;
        }
        while ( (unsigned int)v8 < a2 );
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
}
