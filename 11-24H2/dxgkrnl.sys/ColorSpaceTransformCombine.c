/*
 * XREFs of ColorSpaceTransformCombine
 * Callers:
 *     ?_CombineDXGIGammaRamp@MonitorGammaState@DxgMonitor@@AEBAJPEBUDXGK_GAMMA_RAMP@@PEAPEAU3@@Z
 *     ?ConvertToMatrix_3x4@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 *     ?ConvertToMatrix_V2@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 *     ?UpdateGammaRamp@DMMVIDPNPRESENTPATH@@QEAAJXZ
 * Callees:
 *     memmove
 */

__int64 __fastcall ColorSpaceTransformCombine(
        const void **a1,
        struct _D3DKMDT_GAMMA_RAMP *a2,
        struct _D3DKMDT_GAMMA_RAMP *a3)
{
  char *v3; // r10
  D3DDDI_GAMMARAMP_TYPE Type; // eax
  USHORT *v8; // rbp
  int v9; // r9d
  int v10; // edi
  __int64 v11; // r14
  USHORT *v12; // rbp
  int v13; // r13d
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *v14; // r14
  __int64 v15; // rsi
  __int64 v16; // rdx
  unsigned __int64 v17; // r12
  __int64 v18; // rdx
  unsigned __int64 v19; // r15
  unsigned __int128 v20; // rax
  unsigned __int64 v21; // r8
  unsigned int v22; // eax
  float v23; // xmm4_4
  float v24; // xmm2_4
  float v25; // xmm3_4
  float *Red; // rdx
  __int64 v28; // rcx
  float v29; // xmm4_4
  float v30; // xmm2_4
  float v31; // xmm3_4
  float v32; // xmm0_4
  float v33; // xmm0_4
  float v34; // xmm0_4
  bool v35; // zf
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *pRgb256x3x16; // rax
  int v37; // eax
  _DWORD *v38; // rax
  __int64 v39; // [rsp+80h] [rbp+18h]

  v3 = 0LL;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  Type = a2->Type;
  if ( a2->Type == D3DDDI_GAMMARAMP_DEFAULT )
  {
    if ( a2->DataSize || a2->Data.pRgb256x3x16 )
    {
      return 3223192391LL;
    }
  }
  else
  {
    if ( Type == D3DDDI_GAMMARAMP_RGB256x3x16 )
    {
      v35 = a2->DataSize == 1536;
    }
    else
    {
      if ( Type != D3DDDI_GAMMARAMP_DXGI_1 )
      {
        return 3223192391LL;
      }
      v35 = a2->DataSize == 12324;
    }
    if ( !v35 || !a2->Data.pRgb256x3x16 )
    {
      return 3223192391LL;
    }
  }
  if ( a3->Type == D3DDDI_GAMMARAMP_MATRIX_3x4 )
  {
    v8 = &a3->Data.pRgb256x3x16->Red[26];
  }
  else
  {
    if ( a3->Type != (D3DDDI_GAMMARAMP_MATRIX_3x4|D3DDDI_GAMMARAMP_DEFAULT) )
    {
      return 3223192391LL;
    }
    pRgb256x3x16 = a3->Data.pRgb256x3x16;
    v8 = &pRgb256x3x16->Red[2];
    *(_DWORD *)pRgb256x3x16->Red = 1;
  }
  if ( a1 )
  {
    v37 = *(_DWORD *)a1;
    if ( *(_DWORD *)a1 == a3->Type )
    {
      if ( v37 == 4 )
      {
        memmove(a3->Data.pRgb256x3x16, a1[2], 0x30uLL);
        *(_DWORD *)&a3->Data.pRgb256x3x16->Red[24] = *((_DWORD *)a1[2] + 12);
        v3 = (char *)a1[2] + 52;
      }
      else if ( v37 == 5 )
      {
        v38 = a1[2];
        if ( *v38 == 1 )
        {
          v3 = (char *)(v38 + 1);
        }
      }
      goto LABEL_8;
    }
    return 3223192391LL;
  }
LABEL_8:
  if ( a2->Type == D3DDDI_GAMMARAMP_DEFAULT )
  {
    if ( v3 )
    {
      memmove(v8, v3, 0xC000uLL);
    }
  }
  else
  {
    v9 = 0;
    v10 = 0;
    v11 = 4096LL;
    v12 = v8 + 2;
    v39 = 4096LL;
    do
    {
      v13 = 4095 - v9;
      if ( a2->Type == D3DDDI_GAMMARAMP_RGB256x3x16 )
      {
        v14 = a2->Data.pRgb256x3x16;
        v15 = (unsigned int)(v10 + 1);
        if ( v9 )
        {
          v16 = ((v13 * v14->Red[v10] + v9 * (unsigned int)v14->Red[v15]) * (unsigned __int128)0x10010010010011uLL) >> 64;
          v17 = (v16 + (((unsigned __int64)(v13 * v14->Red[v10] + v9 * (unsigned int)v14->Red[v15]) - v16) >> 1)) >> 15;
          v18 = ((v13 * v14->Green[v10] + v9 * (unsigned int)v14->Green[v15]) * (unsigned __int128)0x10010010010011uLL) >> 64;
          v19 = (v18 + (((unsigned __int64)(v13 * v14->Green[v10] + v9 * (unsigned int)v14->Green[v15]) - v18) >> 1)) >> 15;
          v20 = (v13 * v14->Blue[v10] + v9 * (unsigned int)v14->Blue[v15]) * (unsigned __int128)0x10010010010011uLL;
          v21 = (*((_QWORD *)&v20 + 1)
               + (((unsigned __int64)(v13 * v14->Blue[v10] + v9 * (unsigned int)v14->Blue[v15]) - *((_QWORD *)&v20 + 1)) >> 1)) >> 15;
        }
        else
        {
          LODWORD(v17) = v14->Red[v10] >> 4;
          LODWORD(v19) = v14->Green[v10] >> 4;
          LODWORD(v21) = v14->Blue[v10] >> 4;
        }
        v11 = v39;
        v22 = v9 + 255;
        v9 -= 3840;
        if ( v22 < 0xFFF )
        {
          LODWORD(v15) = v10;
          v9 = v22;
        }
        v10 = v15;
        v23 = (float)(int)v17 / 4095.0;
        v24 = (float)(int)v21 / 4095.0;
        v25 = (float)(int)v19 / 4095.0;
      }
      else
      {
        Red = (float *)a2->Data.pRgb256x3x16->Red;
        if ( v9 )
        {
          v28 = (unsigned int)(v10 + 1);
          v29 = (float)((float)((float)v9 * Red[3 * v28 + 6]) + (float)((float)v13 * Red[3 * v10 + 6])) / 4095.0;
          v30 = (float)((float)((float)v13 * Red[3 * v10 + 8]) + (float)((float)v9 * Red[3 * v28 + 8])) / 4095.0;
          v31 = (float)((float)((float)v13 * Red[3 * v10 + 7]) + (float)((float)v9 * Red[3 * v28 + 7])) / 4095.0;
        }
        else
        {
          v29 = Red[3 * v10 + 6];
          v31 = Red[3 * v10 + 7];
          v30 = Red[3 * v10 + 8];
        }
        v23 = (float)(v29 * *Red) + Red[3];
        v25 = (float)(v31 * Red[1]) + Red[4];
        v24 = (float)(v30 * Red[2]) + Red[5];
        if ( v23 < 0.0 )
        {
          v32 = 0.0;
        }
        else
        {
          v32 = fminf(1.0, v23);
        }
        LODWORD(v17) = (int)(float)(v32 * 4095.0);
        if ( v25 < 0.0 )
        {
          v33 = 0.0;
        }
        else
        {
          v33 = fminf(1.0, v25);
        }
        LODWORD(v19) = (int)(float)(v33 * 4095.0);
        if ( v24 < 0.0 )
        {
          v34 = 0.0;
        }
        else
        {
          v34 = fminf(1.0, v24);
        }
        v9 += 1024;
        LODWORD(v21) = (int)(float)(v34 * 4095.0);
        if ( (unsigned int)v9 >= 0xFFF )
        {
          v9 -= 4095;
          ++v10;
        }
      }
      if ( v3 )
      {
        *((_DWORD *)v12 - 1) = *(_DWORD *)&v3[12 * (unsigned int)v17];
        *(_DWORD *)v12 = *(_DWORD *)&v3[12 * (unsigned int)v19 + 4];
        v24 = *(float *)&v3[12 * (unsigned int)v21 + 8];
      }
      else
      {
        *((float *)v12 - 1) = v23;
        *(float *)v12 = v25;
      }
      *((float *)v12 + 1) = v24;
      v12 += 6;
      v39 = --v11;
    }
    while ( v11 );
  }
  return 0LL;
}
