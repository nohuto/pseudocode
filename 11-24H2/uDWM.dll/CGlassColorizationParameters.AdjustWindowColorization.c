/*
 * XREFs of ?AdjustWindowColorization@CGlassColorizationParameters@@QEAAXPEBTGpCC@@MU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@@Z
 * Callers:
 *     ?GetEffectiveGlassColorizationParameters@CDesktopManager@@QEAAXMU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@_NPEAVCGlassColorizationParameters@@@Z
 * Callees:
 *     ?GetAccentColor@CDesktopManager@@QEAA_N_NPEAK@Z
 *     ?GetColor@ColorCache@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?GetColorPrevalence@CDesktopManager@@QEAAKXZ
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     floorf
 *     NormalizesRGBColor
 *     PacksRGBColor
 */

__int64 __fastcall CGlassColorizationParameters::AdjustWindowColorization(
        __int64 a1,
        unsigned __int8 *a2,
        float a3,
        __int16 a4)
{
  __int64 v7; // r8
  int ColorPrevalence; // eax
  int v9; // r14d
  __int64 v10; // rsi
  bool IsHighContrastMode; // al
  __int64 v12; // rcx
  int v13; // ebx
  DWORD v14; // edx
  float v15; // xmm14_4
  __m128i v16; // xmm10
  __m128i v17; // xmm11
  int v18; // eax
  int v19; // edx
  bool AccentColor; // al
  unsigned int v21; // ecx
  int Color; // eax
  float v23; // xmm10_4
  float v24; // xmm12_4
  float v25; // xmm11_4
  float v26; // xmm6_4
  float v27; // xmm4_4
  float v28; // xmm5_4
  float v29; // xmm8_4
  float v30; // xmm2_4
  float v31; // xmm4_4
  float v32; // xmm7_4
  float v33; // xmm5_4
  float v34; // xmm6_4
  __int64 result; // rax
  DWORD SysColor; // ecx
  __int64 v37; // r8
  DWORD v38; // ecx
  unsigned int v39; // ecx
  int v40; // ecx
  int v41; // r14d
  int v42; // r14d
  int v43; // r14d
  __int128 v44; // [rsp+28h] [rbp-69h] BYREF
  __int128 v45; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v46; // [rsp+110h] [rbp+7Fh] BYREF

  v45 = 0LL;
  v44 = 0LL;
  if ( (a4 & 0x30) != 0x30 )
  {
    NormalizesRGBColor(a2, (float *)&v45);
    NormalizesRGBColor((unsigned __int8 *)a1, (float *)&v44);
    if ( (a4 & 4) != 0 )
    {
      ColorPrevalence = CDesktopManager::GetColorPrevalence(CDesktopManager::s_pDesktopManagerInstance);
      v9 = ColorPrevalence;
      v10 = a4 & 1;
      if ( (a4 & 8) == 0 )
      {
        if ( ColorPrevalence )
        {
          if ( (a4 & 1) != 0 )
          {
            v26 = *((float *)&v45 + 2);
            a3 = FLOAT_1_0;
            v28 = *((float *)&v45 + 1);
            v15 = FLOAT_1_0;
            v27 = *(float *)&v45;
            v24 = *((float *)&v44 + 2);
            v25 = *((float *)&v44 + 1);
            v23 = *(float *)&v44;
            goto LABEL_21;
          }
          if ( CDesktopManager::IsHighContrastMode() )
          {
            SysColor = GetSysColor(15);
          }
          else
          {
            SysColor = -15263977;
          }
          a3 = FLOAT_0_2;
          v15 = FLOAT_0_2;
          v16 = _mm_cvtsi32_si128((unsigned __int8)SysColor);
          v17 = _mm_cvtsi32_si128(BYTE1(SysColor));
          v18 = BYTE2(SysColor);
          goto LABEL_18;
        }
        IsHighContrastMode = CDesktopManager::IsHighContrastMode();
        v13 = a4 & 0x80;
        if ( v13 )
        {
          if ( !IsHighContrastMode )
          {
            v14 = dword_180115954[v12];
            goto LABEL_8;
          }
          v40 = dword_180116C8C[v12];
          if ( v40 != 31 )
          {
            goto LABEL_49;
          }
          v14 = 0;
        }
        else
        {
          if ( !IsHighContrastMode )
          {
            v14 = dword_180115920[v10];
            goto LABEL_8;
          }
          v40 = dword_180116C58[v10];
          if ( v40 != 31 )
          {
LABEL_49:
            v14 = GetSysColor(v40);
            goto LABEL_8;
          }
          v14 = 0;
        }
LABEL_8:
        if ( !*(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 700LL) || v13 )
        {
          if ( (_DWORD)v10 )
          {
            a3 = FLOAT_0_60000002;
          }
          else
          {
            a3 = FLOAT_0_2;
          }
        }
        else
        {
          a3 = FLOAT_0_14;
        }
        v15 = a3;
        v16 = _mm_cvtsi32_si128((unsigned __int8)v14);
        v17 = _mm_cvtsi32_si128(BYTE1(v14));
        v18 = BYTE2(v14);
LABEL_18:
        v23 = _mm_cvtepi32_ps(v16).m128_f32[0] / 255.0;
        v24 = (float)v18 / 255.0;
        v25 = _mm_cvtepi32_ps(v17).m128_f32[0] / 255.0;
        v26 = v24;
        v27 = v23;
        v28 = v25;
LABEL_21:
        v29 = fmaxf(0.0, fminf(1.0, (float)*(int *)(a1 + 12) / 100.0)) * (float)(1.0 - v15);
        v30 = fmaxf(0.0, fminf(1.0, (float)*(int *)(a1 + 8) / 100.0)) * a3;
        v31 = (float)((float)(v27 * v15) * (float)(1.0 - v30)) + (float)(v30 * v23);
        v32 = (float)((float)(1.0 - v30) * v15) + v30;
        v33 = (float)((float)(v28 * v15) * (float)(1.0 - v30)) + (float)(v30 * v25);
        v34 = (float)((float)(v26 * v15) * (float)(1.0 - v30)) + (float)(v30 * v24);
        *(_QWORD *)&v45 = __PAIR64__(LODWORD(v33), LODWORD(v31));
        *((_QWORD *)&v45 + 1) = __PAIR64__(LODWORD(v32), LODWORD(v34));
        if ( v32 > 0.0 )
        {
          *(float *)&v45 = v31 / v32;
          *((float *)&v45 + 1) = v33 / v32;
          *((float *)&v45 + 2) = v34 / v32;
        }
        PacksRGBColor((float *)&v45, (_BYTE *)a1, v7);
        *(_DWORD *)(a1 + 8) = (int)floorf((float)(v32 * 100.0) + 0.5);
        *(_DWORD *)(a1 + 12) = (int)floorf((float)(v29 * 100.0) + 0.5);
        result = (unsigned int)(int)floorf(0.5);
        *(_DWORD *)(a1 + 16) = result;
        return result;
      }
      v19 = 0;
      AccentColor = 0;
      v46 = 0;
      if ( (a4 & 0x160) == 0 && v9 )
      {
        AccentColor = CDesktopManager::GetAccentColor(CDesktopManager::s_pDesktopManagerInstance, v10, &v46);
        v19 = v46;
      }
      if ( !(_BYTE)v10 && !AccentColor || !v9 )
      {
        if ( (a4 & 0x80u) != 0 )
        {
          v21 = 303;
          if ( (a4 & 2) == 0 )
          {
            v21 = 312;
          }
        }
        else
        {
          v21 = 343;
        }
        Color = ColorCache::GetColor(v21);
        v15 = FLOAT_1_0;
        v16 = _mm_cvtsi32_si128((unsigned __int8)Color);
        v17 = _mm_cvtsi32_si128(BYTE1(Color));
        v18 = BYTE2(Color);
        goto LABEL_18;
      }
      if ( !v19 )
      {
        if ( v9 == 2 || (v41 = v9 - 1) == 0 )
        {
          v39 = 4;
        }
        else
        {
          v42 = v41 - 2;
          if ( v42 )
          {
            v43 = v42 - 1;
            if ( v43 )
            {
              if ( v43 == 1 )
              {
                v39 = 1;
              }
              else
              {
                v39 = 343;
              }
            }
            else
            {
              v39 = 2;
            }
          }
          else
          {
            v39 = 3;
          }
        }
        v19 = ColorCache::GetColor(v39);
      }
      v23 = (float)(unsigned __int8)v19 / 255.0;
      v24 = (float)BYTE2(v19) / 255.0;
      v25 = (float)BYTE1(v19) / 255.0;
      v26 = v24;
      v27 = v23;
      v28 = v25;
    }
    else
    {
      v26 = *((float *)&v45 + 2);
      v28 = *((float *)&v45 + 1);
      v27 = *(float *)&v45;
      v24 = *((float *)&v44 + 2);
      v25 = *((float *)&v44 + 1);
      v23 = *(float *)&v44;
    }
    v15 = *((float *)&v45 + 3);
    goto LABEL_21;
  }
  if ( CDesktopManager::IsHighContrastMode() )
  {
    v38 = GetSysColor(5);
  }
  else
  {
    v38 = -16777216;
  }
  HIDWORD(v44) = 1065353216;
  *(float *)&v44 = (float)(unsigned __int8)v38 / 255.0;
  *((float *)&v44 + 1) = (float)BYTE1(v38) / 255.0;
  *((float *)&v44 + 2) = (float)BYTE2(v38) / 255.0;
  return PacksRGBColor((float *)&v44, (_BYTE *)a1, v37);
}
