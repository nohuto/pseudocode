/*
 * XREFs of ?NotifyDirtySurface@CWindowNode@@QEAAXAEBVCRegion@@_N@Z
 * Callers:
 *     ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 * Callees:
 *     ?AddAdditionalDirtyRect@CVisual@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_N@Z
 *     ?ProcessReadyGdiSpriteBitmaps@CWindowNode@@AEAA_NXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

void __fastcall CWindowNode::NotifyDirtySurface(CWindowNode *this, int **a2, char a3, const char *a4)
{
  __int64 v6; // rcx
  int *v7; // rdi
  float v8; // xmm8_4
  int v9; // eax
  float v10; // xmm9_4
  __int64 v11; // r15
  _DWORD *v12; // rdi
  char *v13; // r15
  int v14; // r14d
  _DWORD *v15; // rbp
  _DWORD *v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rax
  _DWORD *v19; // r12
  float v20; // xmm2_4
  float v21; // xmm1_4
  float v22; // xmm0_4
  float v23; // xmm3_4
  float v24; // xmm2_4
  float v25; // xmm1_4
  float v26; // xmm3_4
  float v27; // xmm0_4
  __int64 v28; // rax
  unsigned int v29; // edx
  __int64 v30; // [rsp+20h] [rbp-98h] BYREF
  __int64 v31; // [rsp+28h] [rbp-90h]
  char *v32; // [rsp+C0h] [rbp+8h]

  if ( *((_BYTE *)this + 753) )
  {
    *((_BYTE *)this + 896) &= ~2u;
  }
  else if ( (!*((_BYTE *)this + 752) || !a3) && (*((_BYTE *)this + 96) & 4) == 0 )
  {
    v6 = *((_QWORD *)this + 91);
    v7 = *a2;
    v8 = (float)(int)v6;
    v9 = **a2;
    v10 = (float)SHIDWORD(v6);
    if ( v9 )
    {
      v11 = v7[4];
      v12 = v7 + 3;
      v13 = (char *)v12 + v11;
      v14 = 0;
      v15 = &v12[2 * v9 - 2];
      v16 = v12 + 2;
      v17 = ((__int64)v12 + (int)v12[3] - (_QWORD)v13 + 8) >> 3;
      if ( (int)v17 <= 0 )
      {
        v14 = 1;
        while ( 1 )
        {
          v12 = v16;
          v18 = (int)v16[3];
          v13 = (char *)v16 + (int)v16[1];
          v16 += 2;
          LODWORD(v17) = ((__int64)v16 + v18 - (__int64)v13) >> 3;
          if ( (_DWORD)v17 )
          {
            break;
          }
          if ( v12 >= v15 )
          {
            goto LABEL_9;
          }
        }
        v14 = 0;
      }
    }
    else
    {
      LODWORD(v17) = (_DWORD)v32;
      v15 = 0LL;
      v14 = (int)v32;
      v12 = 0LL;
      v13 = v32;
    }
LABEL_9:
    while ( v12 < v15 )
    {
      v19 = v12 + 2;
      v20 = (float)(*((_DWORD *)this + 178) + *(_DWORD *)&v13[8 * v14]);
      v21 = (float)(int)(HIDWORD(*((_QWORD *)this + 89)) + *v12);
      v22 = (float)(int)(HIDWORD(*((_QWORD *)this + 89)) + v12[2]);
      v23 = (float)(*((_DWORD *)this + 178) + *(_DWORD *)&v13[8 * v14 + 4]);
      if ( v20 <= -3.4028235e38 )
      {
        v24 = FLOAT_N3_4028235e38;
      }
      else
      {
        v24 = v20 - 0.5;
      }
      *(float *)&v30 = v24;
      if ( v21 <= -3.4028235e38 )
      {
        HIDWORD(v30) = -8388609;
        v25 = FLOAT_N3_4028235e38;
      }
      else
      {
        v25 = v21 - 0.5;
        *((float *)&v30 + 1) = v25;
      }
      if ( v23 >= 3.4028235e38 )
      {
        LODWORD(v31) = 2139095039;
        v26 = FLOAT_3_4028235e38;
      }
      else
      {
        v26 = v23 + 0.5;
        *(float *)&v31 = v26;
      }
      if ( v22 >= 3.4028235e38 )
      {
        HIDWORD(v31) = 2139095039;
        v27 = FLOAT_3_4028235e38;
      }
      else
      {
        v27 = v22 + 0.5;
        *((float *)&v31 + 1) = v27;
      }
      if ( v24 < 0.0 )
      {
        LODWORD(v30) = 0;
        v24 = 0.0;
      }
      if ( v25 < 0.0 )
      {
        HIDWORD(v30) = 0;
        v25 = 0.0;
      }
      if ( v26 > v8 )
      {
        *(float *)&v31 = v8;
        v26 = v8;
      }
      if ( v27 > v10 )
      {
        *((float *)&v31 + 1) = v10;
        v27 = v10;
      }
      if ( v26 <= v24 || v27 <= v25 )
      {
        v31 = 0LL;
        v30 = 0LL;
      }
      else
      {
        CVisual::AddAdditionalDirtyRect(this, (float *)&v30, 1, a4);
      }
      if ( ++v14 >= (int)v17 )
      {
        while ( 1 )
        {
          v12 = v19;
          v28 = (int)v19[3];
          v13 = (char *)v19 + (int)v19[1];
          v19 += 2;
          LODWORD(v17) = ((__int64)v19 + v28 - (__int64)v13) >> 3;
          if ( (_DWORD)v17 )
          {
            break;
          }
          if ( v12 >= v15 )
          {
            goto LABEL_9;
          }
        }
        v14 = 0;
      }
    }
  }
  if ( !CWindowNode::ProcessReadyGdiSpriteBitmaps(this) )
  {
    if ( *((_BYTE *)this + 753) )
    {
      v29 = 8;
      goto LABEL_43;
    }
    if ( *((_BYTE *)this + 752) && a3 )
    {
      *((_BYTE *)this + 896) &= ~1u;
      v29 = 5;
LABEL_43:
      CVisual::PropagateFlags(this, v29);
    }
  }
}
