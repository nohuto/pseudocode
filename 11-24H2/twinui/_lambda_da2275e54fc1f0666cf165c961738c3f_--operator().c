/*
 * XREFs of _lambda_da2275e54fc1f0666cf165c961738c3f_::operator() @ 0x180395738
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f___::Run @ 0x180395F70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_da2275e54fc1f0666cf165c961738c3f___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ @ 0x1801ED220 (--R-$_Func_class@_N$$V@std@@QEBA_NXZ.c)
 *     ?LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap1@@@Z @ 0x1803980A8 (-LoadBitmapByPath@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEBGPEAUtagSIZE@@PEAPEAUID2D1Bitmap.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_da2275e54fc1f0666cf165c961738c3f_::operator()(__int64 a1)
{
  __int64 v2; // rax
  ImageLoaders::CDCompVisualImageLoader *v3; // rsi
  struct ID2D1Bitmap1 **v4; // rdi
  __int64 v5; // rax
  struct tagSIZE *v6; // r14
  const unsigned __int16 *v7; // rax
  int BitmapByPath; // eax
  __int64 result; // rax
  const char *v10; // r9
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 64);
  v3 = (ImageLoaders::CDCompVisualImageLoader *)(v2 + 120);
  v4 = (struct ID2D1Bitmap1 **)(v2 + 80);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v2 + 80));
  v5 = *(_QWORD *)(a1 + 64);
  v6 = (struct tagSIZE *)(v5 + 144);
  try
  {
    v7 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v5 + 88) + 8LL))(*(_QWORD *)(v5 + 88));
    BitmapByPath = ImageLoaders::CDCompVisualImageLoader::LoadBitmapByPath(v3, v7, v6, v4);
    if ( BitmapByPath < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x64,
        (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
        (const char *)(unsigned int)BitmapByPath,
        v11);
    result = std::_Func_class<bool,>::operator()(a1);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x67,
             (int)"shellcommondesktopbase\\splashscreen\\splashscreendcompvisual.cpp",
             v10);
  }
  return result;
}
