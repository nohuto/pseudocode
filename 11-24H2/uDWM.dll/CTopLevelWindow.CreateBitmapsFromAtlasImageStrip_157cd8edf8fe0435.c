/*
 * XREFs of ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 * Callers:
 *     ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@AEAV?$DynArray@PEAVCBitmapSource@@$0A@@@@Z
 *     ?EnsureImages@CTopLevelWindow@@SAJXZ
 *     ?GetNCAreaHelper@CTopLevelWindow@@CAJPEAXPEBH1PEAUWindowFrame@1@2@Z
 * Callees:
 *     ?Create@CBitmapSource@@SAJPEBV1@AEBUtagRECT@@PEBU_MARGINS@@PEAPEAV1@@Z
 *     ?GetAtlasImageFromTheme@CTopLevelWindow@@CAPEAVCBitmapSource@@PEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTopLevelWindow::CreateBitmapsFromAtlasImageStrip(
        void *const a1,
        int iPartId,
        unsigned int a3,
        struct _MARGINS *a4)
{
  HRESULT ThemeRect; // eax
  unsigned __int32 v9; // ebx
  unsigned __int32 v10; // eax
  LONG top; // r8d
  unsigned int v12; // edi
  int v13; // r13d
  int v14; // r14d
  const struct CBitmapSource *AtlasImageFromTheme; // rax
  struct CBitmapSource **v16; // r9
  signed __int32 v17; // eax
  HRESULT ThemeMargins; // eax
  tagRECT rc; // [rsp+48h] [rbp-30h] BYREF
  tagRECT pRect; // [rsp+58h] [rbp-20h] BYREF

  pRect = 0LL;
  ThemeRect = GetThemeRect(a1, iPartId, 0, 8002, &pRect);
  v9 = ThemeRect;
  if ( ThemeRect < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010E810, 1LL, ThemeRect, 0x3D3u, 0LL);
  }
  else if ( a4
         && (ThemeMargins = GetThemeMargins(a1, 0LL, iPartId, 0, 3601, 0LL, a4), v9 = ThemeMargins, ThemeMargins < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010E810, 1LL, ThemeMargins, 0x3D7u, 0LL);
  }
  else
  {
    v10 = 0;
    top = pRect.top;
    if ( pRect.bottom - pRect.top >= 0 )
    {
      v10 = pRect.bottom - pRect.top;
    }
    v12 = 0;
    v13 = v10 / a3;
    v14 = 0;
    while ( v12 < a3 )
    {
      rc.right = pRect.right;
      rc.top = v14 + top;
      rc.left = pRect.left;
      rc.bottom = v13 + v14 + top;
      InflateRect(&rc, -1, -1);
      AtlasImageFromTheme = CTopLevelWindow::GetAtlasImageFromTheme(a1);
      v17 = CBitmapSource::Create(AtlasImageFromTheme, &rc, a4, v16);
      v9 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010E810, 1LL, v17, 0x3EEu, 0LL);
        return v9;
      }
      top = pRect.top;
      ++v12;
      v14 += v13;
    }
  }
  return v9;
}
