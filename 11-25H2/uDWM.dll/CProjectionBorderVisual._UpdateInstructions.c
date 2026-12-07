/*
 * XREFs of ?_UpdateInstructions@CProjectionBorderVisual@@IEAAJXZ
 * Callers:
 *     ?ValidateVisual@CProjectionBorderVisual@@UEAAJXZ
 * Callees:
 *     ?_AddBorderInstructions@CProjectionBorderVisual@@IEAAJAEBUtagRECT@@IAEBU_D3DCOLORVALUE@@@Z
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CProjectionBorderVisual::_UpdateInstructions(CProjectionBorderVisual *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  int v4; // edi
  bool v5; // zf
  signed __int32 v6; // eax
  signed __int32 v7; // eax
  struct _D3DCOLORVALUE v9; // [rsp+30h] [rbp-48h] BYREF
  struct _D3DCOLORVALUE v10; // [rsp+40h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-28h] BYREF

  rc = (tagRECT)*((_OWORD *)this + 15);
  v2 = CRenderDataVisual::ClearInstructions(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x69u, 0LL);
  }
  else if ( *((_BYTE *)this + 256) )
  {
    v4 = 2;
    *(struct _D3DCOLORVALUE *)&v10.r = (struct _D3DCOLORVALUE)xmmword_180112900;
    *(struct _D3DCOLORVALUE *)&v9.r = (struct _D3DCOLORVALUE)_xmm;
    if ( CDesktopManager::IsHighContrastMode() )
    {
      v5 = *((_DWORD *)this + 65) == 0;
      v9.a = 1.0;
      if ( v5 )
      {
        v4 = 4;
      }
    }
    v6 = CProjectionBorderVisual::_AddBorderInstructions((struct tagRECT *)this, &rc, v4, &v9);
    v3 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x7Cu, 0LL);
    }
    else
    {
      InflateRect(
        &rc,
        -(int)((double)v4 * *((double *)CDesktopManager::s_pDesktopManagerInstance + 52)),
        -(int)((double)v4 * *((double *)CDesktopManager::s_pDesktopManagerInstance + 52)));
      v7 = CProjectionBorderVisual::_AddBorderInstructions((struct tagRECT *)this, &rc, 1, &v10);
      v3 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x80u, 0LL);
      }
    }
  }
  return v3;
}
