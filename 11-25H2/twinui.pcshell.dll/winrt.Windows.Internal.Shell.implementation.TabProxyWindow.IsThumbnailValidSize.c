/*
 * XREFs of ?IsThumbnailValidSize@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA_NUBitmapSize@Imaging@Graphics@56@V?$com_ptr_t@UIWICBitmapSource@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowLivePreviewAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TrySetWindowThumbnailAsync$_ResumeCoro$1
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
char __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::IsThumbnailValidSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v4; // rsi
  unsigned int v5; // ebx
  char v6; // di
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h]
  __int64 v10; // [rsp+50h] [rbp+18h]
  unsigned int v11; // [rsp+58h] [rbp+20h] BYREF

  v10 = a3;
  v9 = a2;
  v8 = a1;
  v4 = (_QWORD *)a3;
  v5 = a2;
  LOBYTE(a3) = 3;
  v6 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  LODWORD(v8) = 0;
  v11 = 0;
  (*(void (__fastcall **)(_QWORD, __int64 *, unsigned int *))(*(_QWORD *)*v4 + 24LL))(*v4, &v8, &v11);
  if ( (unsigned int)v8 > v5 || v11 > HIDWORD(v9) )
  {
    v6 = 0;
  }
  if ( *v4 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
  }
  return v6;
}
