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
  int ColorPrevalence; // eax
  int v8; // r14d
  __int64 v9; // rsi
  bool IsHighContrastMode; // al
  __int64 v11; // rcx
  int v12; // ebx
  DWORD v13; // edx
  float v14; // xmm14_4
  __m128i v15; // xmm10
  __m128i v16; // xmm11
  int v17; // eax
  int v18; // edx
  bool AccentColor; // al
  unsigned int v20; // ecx
  int Color; // eax
  float v22; // xmm10_4
  float v23; // xmm12_4
  float v24; // xmm11_4
  float v25; // xmm6_4
  float v26; // xmm4_4
  float v27; // xmm5_4
  float v28; // xmm8_4
  float v29; // xmm2_4
  float v30; // xmm4_4
  float v31; // xmm7_4
  float v32; // xmm5_4
  float v33; // xmm6_4
  __int64 result; // rax
  DWORD SysColor; // ecx
  DWORD v36; // ecx
  unsigned int v37; // ecx
  int v38; // ecx
  int v39; // r14d
  int v40; // r14d
  int v41; // r14d
  __int128 v42; // [rsp+28h] [rbp-69h] BYREF
  __int128 v43; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v44; // [rsp+110h] [rbp+7Fh] BYREF

  v43 = 0LL;
  v42 = 0LL;
  if ( (a4 & 0x30) != 0x30 )
  {
    NormalizesRGBColor(a2, (float *)&v43);
    NormalizesRGBColor((unsigned __int8 *)a1, (float *)&v42);
    if ( (a4 & 4) != 0 )
    {
      ColorPrevalence = CDesktopManager::GetColorPrevalence(CDesktopManager::s_pDesktopManagerInstance);
      v8 = ColorPrevalence;
      v9 = a4 & 1;
      if ( (a4 & 8) == 0 )
      {
        if ( ColorPrevalence )
        {
          if ( (a4 & 1) != 0 )
          {
            v25 = *((float *)&v43 + 2);
            a3 = FLOAT_1_0;
            v27 = *((float *)&v43 + 1);
            v14 = FLOAT_1_0;
            v26 = *(float *)&v43;
            v23 = *((float *)&v42 + 2);
            v24 = *((float *)&v42 + 1);
            v22 = *(float *)&v42;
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
          v14 = FLOAT_0_2;
          v15 = _mm_cvtsi32_si128((unsigned __int8)SysColor);
          v16 = _mm_cvtsi32_si128(BYTE1(SysColor));
          v17 = BYTE2(SysColor);
          goto LABEL_18;
        }
        IsHighContrastMode = CDesktopManager::IsHighContrastMode();
        v12 = a4 & 0x80;
        if ( v12 )
        {
          if ( !IsHighContrastMode )
          {
            v13 = dword_180114934[v11];
            goto LABEL_8;
          }
          v38 = dword_180115C6C[v11];
          if ( v38 != 31 )
          {
            goto LABEL_49;
          }
          v13 = 0;
        }
        else
        {
          if ( !IsHighContrastMode )
          {
            v13 = dword_180114900[v9];
            goto LABEL_8;
          }
          v38 = dword_180115C38[v9];
          if ( v38 != 31 )
          {
LABEL_49:
            v13 = GetSysColor(v38);
            goto LABEL_8;
          }
          v13 = 0;
        }
LABEL_8:
        if ( !*(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 700LL) || v12 )
        {
          if ( (_DWORD)v9 )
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
        v14 = a3;
        v15 = _mm_cvtsi32_si128((unsigned __int8)v13);
        v16 = _mm_cvtsi32_si128(BYTE1(v13));
        v17 = BYTE2(v13);
LABEL_18:
        v22 = _mm_cvtepi32_ps(v15).m128_f32[0] / 255.0;
        v23 = (float)v17 / 255.0;
        v24 = _mm_cvtepi32_ps(v16).m128_f32[0] / 255.0;
        v25 = v23;
        v26 = v22;
        v27 = v24;
LABEL_21:
        v28 = fmaxf(0.0, fminf(1.0, (float)*(int *)(a1 + 12) / 100.0)) * (float)(1.0 - v14);
        v29 = fmaxf(0.0, fminf(1.0, (float)*(int *)(a1 + 8) / 100.0)) * a3;
        v30 = (float)((float)(v26 * v14) * (float)(1.0 - v29)) + (float)(v29 * v22);
        v31 = (float)((float)(1.0 - v29) * v14) + v29;
        v32 = (float)((float)(v27 * v14) * (float)(1.0 - v29)) + (float)(v29 * v24);
        v33 = (float)((float)(v25 * v14) * (float)(1.0 - v29)) + (float)(v29 * v23);
        *(_QWORD *)&v43 = __PAIR64__(LODWORD(v32), LODWORD(v30));
        *((_QWORD *)&v43 + 1) = __PAIR64__(LODWORD(v31), LODWORD(v33));
        if ( v31 > 0.0 )
        {
          *(float *)&v43 = v30 / v31;
          *((float *)&v43 + 1) = v32 / v31;
          *((float *)&v43 + 2) = v33 / v31;
        }
        PacksRGBColor((float *)&v43, (_BYTE *)a1);
        *(_DWORD *)(a1 + 8) = (int)floorf((float)(v31 * 100.0) + 0.5);
        *(_DWORD *)(a1 + 12) = (int)floorf((float)(v28 * 100.0) + 0.5);
        result = (unsigned int)(int)floorf(0.5);
        *(_DWORD *)(a1 + 16) = result;
        return result;
      }
      v18 = 0;
      AccentColor = 0;
      v44 = 0;
      if ( (a4 & 0x160) == 0 && v8 )
      {
        AccentColor = CDesktopManager::GetAccentColor(CDesktopManager::s_pDesktopManagerInstance, v9, &v44);
        v18 = v44;
      }
      if ( !(_BYTE)v9 && !AccentColor || !v8 )
      {
        if ( (a4 & 0x80u) != 0 )
        {
          v20 = 303;
          if ( (a4 & 2) == 0 )
          {
            v20 = 312;
          }
        }
        else
        {
          v20 = 343;
        }
        Color = ColorCache::GetColor(v20);
        v14 = FLOAT_1_0;
        v15 = _mm_cvtsi32_si128((unsigned __int8)Color);
        v16 = _mm_cvtsi32_si128(BYTE1(Color));
        v17 = BYTE2(Color);
        goto LABEL_18;
      }
      if ( !v18 )
      {
        if ( v8 == 2 || (v39 = v8 - 1) == 0 )
        {
          v37 = 4;
        }
        else
        {
          v40 = v39 - 2;
          if ( v40 )
          {
            v41 = v40 - 1;
            if ( v41 )
            {
              if ( v41 == 1 )
              {
                v37 = 1;
              }
              else
              {
                v37 = 343;
              }
            }
            else
            {
              v37 = 2;
            }
          }
          else
          {
            v37 = 3;
          }
        }
        v18 = ColorCache::GetColor(v37);
      }
      v22 = (float)(unsigned __int8)v18 / 255.0;
      v23 = (float)BYTE2(v18) / 255.0;
      v24 = (float)BYTE1(v18) / 255.0;
      v25 = v23;
      v26 = v22;
      v27 = v24;
    }
    else
    {
      v25 = *((float *)&v43 + 2);
      v27 = *((float *)&v43 + 1);
      v26 = *(float *)&v43;
      v23 = *((float *)&v42 + 2);
      v24 = *((float *)&v42 + 1);
      v22 = *(float *)&v42;
    }
    v14 = *((float *)&v43 + 3);
    goto LABEL_21;
  }
  if ( CDesktopManager::IsHighContrastMode() )
  {
    v36 = GetSysColor(5);
  }
  else
  {
    v36 = -16777216;
  }
  HIDWORD(v42) = 1065353216;
  *(float *)&v42 = (float)(unsigned __int8)v36 / 255.0;
  *((float *)&v42 + 1) = (float)BYTE1(v36) / 255.0;
  *((float *)&v42 + 2) = (float)BYTE2(v36) / 255.0;
  return PacksRGBColor((float *)&v42, (_BYTE *)a1);
}
