/*
 * XREFs of ?GetTimeRemainingText@@YAJ_KPEAGI@Z @ 0x180385290
 * Callers:
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x18005C174 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z @ 0x180385230 (-GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z.c)
 * Callees:
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x18005D998 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?GetGranularityForEstimate@@YA_K_K@Z @ 0x18005DAA0 (-GetGranularityForEstimate@@YA_K_K@Z.c)
 */

__int64 __fastcall GetTimeRemainingText(unsigned __int64 a1, unsigned __int16 *a2, DWORD a3)
{
  DWORD v3; // r11d
  unsigned __int16 *v4; // r10
  unsigned __int64 v5; // r9
  UINT v6; // ecx
  DWORD v7; // r8d
  WCHAR *v8; // rdx
  unsigned __int64 GranularityForEstimate; // rax
  __int64 v11; // r9
  unsigned int v12; // ecx
  unsigned int v13; // r8d
  unsigned int v14; // edi
  unsigned int v15; // edx
  unsigned int v16; // ebx
  UINT v17; // ecx
  UINT v18; // ecx
  unsigned int v19; // [rsp+20h] [rbp-18h]

  v3 = a3;
  *a2 = 0;
  v4 = a2;
  if ( a1 < 0x1388 )
  {
    v5 = 5LL;
LABEL_3:
    v6 = 32941;
LABEL_4:
    v7 = v3;
LABEL_5:
    v8 = v4;
    return _FormatMessageFromId(v6, v8, v7, v5);
  }
  GranularityForEstimate = GetGranularityForEstimate(a1);
  v5 = (GranularityForEstimate
      - (GranularityForEstimate >> 1)
      + v11
      - 1
      - (GranularityForEstimate - (GranularityForEstimate >> 1) + v11 - 1) % GranularityForEstimate)
     / 0x3E8;
  v12 = (unsigned int)v5 / 0x3C;
  v13 = (unsigned int)v5 / 0x3C / 0x3C;
  v14 = v13 / 0x18;
  v15 = (unsigned int)v5 / 0x3C % 0x3C;
  v16 = (unsigned int)v5 % 0x3C;
  if ( v13 / 0x18 > 1 )
  {
    v5 = v14;
    v6 = 32929;
    goto LABEL_4;
  }
  if ( v14 == 1 )
  {
    v5 = 1LL;
    v6 = 32928;
    goto LABEL_4;
  }
  if ( v13 > 1 )
  {
    v5 = v13;
    v7 = v3;
    if ( !v15 )
    {
      v6 = 32931;
      goto LABEL_5;
    }
    v17 = 32933;
    goto LABEL_14;
  }
  if ( v13 == 1 )
  {
    v7 = v3;
    if ( v15 )
    {
      v5 = 1LL;
      v17 = 32935;
LABEL_14:
      v19 = v15;
      v8 = v4;
      return _FormatMessageFromId(v17, v8, v7, v5, v19);
    }
    v8 = v4;
    v18 = 32930;
  }
  else
  {
    if ( v12 > 1 )
    {
      v5 = v12;
      v7 = v3;
      v8 = v4;
      if ( !v16 )
      {
        v6 = 32936;
        return _FormatMessageFromId(v6, v8, v7, v5);
      }
      v19 = v16;
      v17 = 32937;
      return _FormatMessageFromId(v17, v8, v7, v5, v19);
    }
    if ( v12 != 1 )
      goto LABEL_3;
    v7 = v3;
    v8 = v4;
    if ( v16 )
    {
      v19 = (unsigned int)v5 % 0x3C;
      v5 = 1LL;
      v17 = 32939;
      return _FormatMessageFromId(v17, v8, v7, v5, v19);
    }
    v18 = 32938;
  }
  return _FormatMessageFromId(v18, v8, v7);
}
