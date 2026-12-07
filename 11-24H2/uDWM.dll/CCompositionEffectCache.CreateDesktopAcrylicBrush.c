/*
 * XREFs of ?CreateDesktopAcrylicBrush@CCompositionEffectCache@@CAJUColor@UI@Windows@@MMPEAPEAUICompositionBrush@Composition@34@@Z
 * Callers:
 *     ?EnsureEffectsInitialized@CCompositionEffectCache@@AEAAXXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCompositionEffectCache::CreateDesktopAcrylicBrush(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  CDesktopManager *v4; // rax
  __int64 v5; // r8
  int AcrylicBrush; // eax
  unsigned int v7; // ebx
  float v9[4]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = CDesktopManager::s_pDesktopManagerInstance;
  *a4 = 0LL;
  v5 = *(_QWORD *)(*((_QWORD *)v4 + 6) + 40LL);
  v9[0] = (float)BYTE1(a1) / 255.0;
  v9[1] = (float)BYTE2(a1) / 255.0;
  v9[2] = (float)HIBYTE(a1) / 255.0;
  v9[3] = (float)(unsigned __int8)a1 / 255.0;
  AcrylicBrush = CreateAcrylicBrush(v5, (__int64)v9, v5);
  v7 = AcrylicBrush;
  if ( AcrylicBrush >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    216LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\compositioneffectcache.cpp",
    (const char *)(unsigned int)AcrylicBrush);
  return v7;
}
