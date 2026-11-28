/*
 * XREFs of ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ @ 0x18019187C
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x18014B988 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z @ 0x18013BAE8 (-_InitializeDataSeriesCore@COperationStatusTileRateChart@@AEAAJGUtagVARIANT@@U_CV_STYLE@@PEA_K@Z.c)
 *     ?_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z @ 0x180191A04 (-_GetAlphaCompositeColorFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHKPEAK@Z.c)
 *     ?_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHPEAE@Z @ 0x180191AD0 (-_GetTransparencyValueFromTheme@COperationStatusTileRateChart@@AEAAJPEAXHHPEAE@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

HRESULT __fastcall COperationStatusTileRateChart::_InitializeProgressSeries(COperationStatusTileRateChart *this)
{
  int v2; // r9d
  void *v3; // rdx
  COperationStatusTileRateChart *v4; // rcx
  HRESULT result; // eax
  COLORREF v6; // eax
  int v7; // r8d
  void *v8; // rcx
  COperationStatusTileRateChart *v9; // rcx
  int v10; // r9d
  void *v11; // rdx
  unsigned int pColor; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v13[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  _OWORD v16[5]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+B0h] [rbp-50h]
  __int64 v18; // [rsp+C0h] [rbp-40h]
  __int64 v19; // [rsp+E0h] [rbp-20h]
  __int128 v20[6]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v21; // [rsp+150h] [rbp+50h]
  COLORREF v22; // [rsp+160h] [rbp+60h] BYREF

  v19 = 0LL;
  memset_0(v16, 0, 0x68uLL);
  v2 = *((_DWORD *)this + 515);
  v3 = (void *)*((_QWORD *)this + 183);
  v22 = 0;
  pColor = *((_DWORD *)this + 50);
  LODWORD(v16[0]) = 3;
  result = COperationStatusTileRateChart::_GetAlphaCompositeColorFromTheme(v4, v3, 33, v2, pColor, &v22);
  if ( result >= 0 )
  {
    v6 = v22;
    v7 = *((_DWORD *)this + 515);
    v8 = (void *)*((_QWORD *)this + 183);
    v22 = 0;
    DWORD2(v17) = v6;
    result = GetThemeColor(v8, 34, v7, 3802, &v22);
    if ( result >= 0 )
    {
      v10 = *((_DWORD *)this + 515);
      v11 = (void *)*((_QWORD *)this + 183);
      HIDWORD(v18) = v22;
      v13[0] = 0;
      result = COperationStatusTileRateChart::_GetTransparencyValueFromTheme(v9, v11, 34, v10, v13);
      if ( result >= 0 )
      {
        v20[0] = v16[0];
        v20[2] = v16[2];
        v20[1] = v16[1];
        v20[4] = v16[4];
        LODWORD(v18) = v13[0];
        v20[3] = v16[3];
        v21 = v18;
        v20[5] = v17;
        v15 = v19;
        v14 = 0LL;
        return COperationStatusTileRateChart::_InitializeDataSeriesCore(
                 (__int64)this,
                 5u,
                 &v14,
                 v20,
                 (LPARAM *)this + 22);
      }
    }
  }
  return result;
}
