/*
 * XREFs of ?get_SplashScreen@CAutoPlayDeviceActivatedEventArgs@@UEAAJPEAPEAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x1803FC270
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAutoPlayDeviceActivatedEventArgs::get_SplashScreen(
        CAutoPlayDeviceActivatedEventArgs *this,
        struct Windows::ApplicationModel::Activation::ISplashScreen **a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *a2 = 0LL;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (int)"shell\\shell32\\autoplayhandler.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
