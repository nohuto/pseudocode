/*
 * XREFs of ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z @ 0x180076284
 * Callers:
 *     _lambda_0cd68e455021265fb6ab02d509bbe74a_::operator() @ 0x18027CD70 (_lambda_0cd68e455021265fb6ab02d509bbe74a_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2c1fb04def72f7907c22ea3df1038b5e___::Run @ 0x18027E020 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2c1fb04def72f7907c22ea3df1038b5e___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180076228 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetNormalDisplayNameFromAppId@ImmersiveAppHelpers@@YAJPEBGPEAPEAG@Z @ 0x180104DA4 (-GetNormalDisplayNameFromAppId@ImmersiveAppHelpers@@YAJPEBGPEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1?DestroyWindow@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHWND__@@@Z @ 0x18010C784 (-reset@-$unique_storage@U-$resource_policy@PEAUHWND__@@P6AHPEAU1@@Z$1-DestroyWindow@@YAH0@ZU-$in.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FullscreenCXHExperienceManagerBase::CreateAltTabProxyWindow(
        FullscreenCXHExperienceManagerBase *this,
        HWND a2)
{
  unsigned __int16 **v4; // r8
  int NormalDisplayNameFromAppId; // eax
  int nHeight; // esi
  int nWidth; // edi
  int Y; // ebx
  int X; // eax
  HWND Window; // rax
  WNDCLASSEXW v11; // [rsp+68h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  LPCWSTR lpWindowName; // [rsp+D8h] [rbp+67h] BYREF

  v11.cbSize = 80;
  memset_0(&v11.style, 0, 0x4CuLL);
  v11.style = 512;
  v11.lpfnWndProc = (WNDPROC)FullscreenCXHExperienceManagerBase::s_AltTabProxyWndProc;
  v11.hInstance = (HINSTANCE)&_ImageBase;
  v11.lpszClassName = (LPCWSTR)L"Shell_OOBEProxy";
  v11.cbWndExtra = 8;
  RegisterClassExW(&v11);
  lpWindowName = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpWindowName,
    0LL);
  NormalDisplayNameFromAppId = ImmersiveAppHelpers::GetNormalDisplayNameFromAppId(
                                 L"Microsoft.Windows.CloudExperienceHost_cw5n1h2txyewy!App",
                                 (const unsigned __int16 *)&lpWindowName,
                                 v4);
  if ( NormalDisplayNameFromAppId < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1DF,
      (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
      (const char *)(unsigned int)NormalDisplayNameFromAppId);
  nHeight = GetSystemMetrics(79);
  nWidth = GetSystemMetrics(78);
  Y = GetSystemMetrics(77);
  X = GetSystemMetrics(76);
  Window = CreateWindowExW(
             0x240000u,
             v11.lpszClassName,
             lpWindowName,
             0x80000000,
             X,
             Y,
             nWidth,
             nHeight,
             0LL,
             0LL,
             (HINSTANCE)&_ImageBase,
             a2);
  wil::details::unique_storage<wil::details::resource_policy<HWND__ *,int (*)(HWND__ *),&int DestroyWindow(HWND__ *),wistd::integral_constant<unsigned __int64,0>,HWND__ *,HWND__ *,0,std::nullptr_t>>::reset(
    (char *)this + 288,
    Window);
  if ( lpWindowName )
    CoTaskMemFree((LPVOID)lpWindowName);
}
