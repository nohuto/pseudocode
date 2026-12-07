/*
 * XREFs of ?GetPerspectiveValue@CTransitionVisualController@@SAJHHPEAM@Z
 * Callers:
 *     ?AddAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTransitionVisualController::GetPerspectiveValue(unsigned int a1, unsigned int a2, float *a3)
{
  __int64 v6; // rbp
  signed __int32 ThemeAnimationProperty; // eax
  unsigned __int32 v8; // ebx
  signed __int32 v10; // eax
  void *v11; // [rsp+28h] [rbp-40h]
  void *v12; // [rsp+28h] [rbp-40h]
  _DWORD v13[10]; // [rsp+40h] [rbp-28h] BYREF
  int v14; // [rsp+88h] [rbp+20h] BYREF

  v14 = 0;
  v13[0] = 0;
  v6 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 139);
  LODWORD(v11) = 4;
  ThemeAnimationProperty = GetThemeAnimationProperty(v6, a1, a2, 0LL, (__int64)&v14, (__int64)v11, (__int64)v13);
  v8 = ThemeAnimationProperty;
  if ( ThemeAnimationProperty >= 0 )
  {
    if ( (v14 & 0x10) != 0 )
    {
      LODWORD(v12) = 4;
      v10 = GetThemeAnimationProperty(v6, a1, a2, 258LL, (__int64)a3, (__int64)v12, (__int64)v13);
      v8 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(
          20,
          &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
          2LL,
          v10,
          0xB10u,
          0LL);
      }
    }
    else
    {
      return (unsigned __int32)-2147467259;
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      ThemeAnimationProperty,
      0xB06u,
      0LL);
  }
  return v8;
}
