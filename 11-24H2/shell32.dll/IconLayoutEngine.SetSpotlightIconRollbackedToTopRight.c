/*
 * XREFs of ?SetSpotlightIconRollbackedToTopRight@IconLayoutEngine@@AEAAJXZ
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSpotlightIconPlacedAtLocation@IconLayoutEngine@@AEAAJW4SpotlightIconPlacedLocation@@@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?SpotlightIconPlacedBackTopRightForAllUsers@DesktopIconLayoutTelemetry@@SAXXZ
 */

__int64 __fastcall IconLayoutEngine::SetSpotlightIconRollbackedToTopRight(IconLayoutEngine *this)
{
  int v1; // eax
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  DesktopIconLayoutTelemetry::SpotlightIconPlacedBackTopRightForAllUsers((__int64)this);
  v1 = SHRegSetDWORD(
         HKEY_CURRENT_USER,
         L"Software\\Classes\\CLSID\\{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}",
         L"InitiallyPlaced",
         0);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      357LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v1);
    v3 = 374LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = IconLayoutEngine::SetSpotlightIconPlacedAtLocation();
  if ( v2 < 0 )
  {
    v3 = 375LL;
    goto LABEL_3;
  }
  return 0LL;
}
