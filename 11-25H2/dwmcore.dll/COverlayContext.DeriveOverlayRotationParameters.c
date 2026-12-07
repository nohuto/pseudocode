/*
 * XREFs of ?DeriveOverlayRotationParameters@COverlayContext@@QEAA_NAEBVCMILMatrix@@PEAW4DXGI_MODE_ROTATION@@PEAIPEA_N@Z
 * Callers:
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callees:
 *     ??$IsTranslateAndScale@$00@CMILMatrix@@AEBA_NXZ
 */

__int64 __fastcall COverlayContext::DeriveOverlayRotationParameters(
        COverlayContext *this,
        const struct CMILMatrix *a2,
        enum DXGI_MODE_ROTATION *a3,
        unsigned int *a4,
        bool *a5)
{
  int v5; // r14d
  unsigned __int8 v6; // di
  enum DXGI_MODE_ROTATION v7; // esi
  bool v10; // bp
  bool v11; // r13
  bool v12; // r12
  int *v13; // r9
  __int64 v14; // r10
  char v15; // r11
  float v16; // xmm2_4
  float v18; // xmm0_4
  float v19; // xmm1_4
  float v20; // xmm0_4
  __int128 v21; // xmm1
  float v22; // xmm0_4
  __int128 v23; // xmm1
  float v24; // xmm0_4
  int v25; // xmm0_4
  __int64 v26; // r10
  float v27; // xmm0_4
  int v28; // eax
  int v29; // eax
  float v30; // xmm0_4
  float v31; // xmm0_4
  float v32; // xmm2_4
  float v33; // xmm0_4
  float v34; // xmm2_4
  float v35; // xmm0_4
  float v36; // xmm1_4
  float v37; // xmm1_4
  float v38; // xmm0_4
  float v39[5]; // [rsp+20h] [rbp-78h] BYREF
  float v40; // [rsp+34h] [rbp-64h]
  __int128 v41; // [rsp+38h] [rbp-60h]
  __int128 v42; // [rsp+48h] [rbp-50h]
  int v43; // [rsp+58h] [rbp-40h]
  int v44; // [rsp+5Ch] [rbp-3Ch]
  int v45; // [rsp+60h] [rbp-38h]

  v5 = 0;
  v6 = 0;
  v7 = DXGI_MODE_ROTATION_IDENTITY;
  v10 = 1;
  v11 = (*((_BYTE *)this + 52) & 6) == 6;
  v12 = (*((_DWORD *)this + 13) & 0x8001) != 0;
  if ( CMILMatrix::IsTranslateAndScale<1>((__int64)a2) )
  {
    v16 = *(float *)v14;
    if ( *(float *)v14 >= 0.0 && *(float *)(v14 + 20) >= 0.0 )
    {
      v6 = 1;
LABEL_16:
      *a3 = v7;
      *v13 = v5;
      *a5 = v10;
      return v6;
    }
    if ( v11 )
    {
      v29 = 2;
      v6 = 1;
      if ( v16 >= 0.0 )
      {
        v29 = 0;
      }
      v5 = v29 | 1;
      if ( *(float *)(v14 + 20) >= 0.0 )
      {
        v5 = v29;
      }
      goto LABEL_16;
    }
    if ( v12 && v16 < 0.0 && *(float *)(v14 + 20) < 0.0 )
    {
      if ( !*((_BYTE *)this + 19565)
        || (v16 <= 1.0 ? (v30 = 1.0 - v16) : (v30 = v16 - 1.0),
            v30 <= 0.0000011920929 || (v16 <= -1.0 ? (v32 = -1.0 - v16) : (v32 = v16 - -1.0), v32 <= 0.0000011920929))
        && ((v33 = *(float *)(v14 + 20), v33 <= 1.0) ? (v34 = 1.0 - v33) : (v34 = v33 - 1.0),
            v34 <= 0.0000011920929 || (v33 <= -1.0 ? (v35 = -1.0 - v33) : (v35 = v33 - -1.0), v35 <= 0.0000011920929)) )
      {
        v6 = 1;
        v7 = DXGI_MODE_ROTATION_ROTATE180;
        goto LABEL_10;
      }
    }
  }
  else if ( v12 )
  {
    v18 = *(float *)(v14 + 4);
    v39[1] = *(float *)v14;
    v19 = *(float *)(v14 + 12);
    v39[0] = v18;
    v20 = *(float *)(v14 + 8);
    v39[3] = v19;
    v21 = *(_OWORD *)(v14 + 24);
    v45 = 0;
    v39[2] = v20;
    v22 = *(float *)(v14 + 20);
    v41 = v21;
    v23 = *(_OWORD *)(v14 + 40);
    v39[4] = v22;
    v24 = *(float *)(v14 + 16);
    v42 = v23;
    LODWORD(v23) = *(_DWORD *)(v14 + 56);
    v40 = v24;
    v25 = *(_DWORD *)(v14 + 60);
    v43 = v23;
    v44 = v25;
    if ( CMILMatrix::IsTranslateAndScale<1>((__int64)v39) )
    {
      if ( !*((_BYTE *)this + 19565)
        || (v39[0] <= 1.0 ? (v31 = 1.0 - v39[0]) : (v31 = v39[0] - 1.0),
            v31 <= 0.0000011920929
         || (v39[0] <= -1.0 ? (v36 = -1.0 - v39[0]) : (v36 = v39[0] - -1.0), v36 <= 0.0000011920929))
        && (v40 <= 1.0 ? (v37 = 1.0 - v40) : (v37 = v40 - 1.0),
            v37 <= 0.0000011920929 || (v40 <= -1.0 ? (v38 = -1.0 - v40) : (v38 = v40 - -1.0), v38 <= 0.0000011920929)) )
      {
        v27 = *(float *)(v26 + 16);
        if ( v11 )
        {
          v6 = 1;
          v7 = DXGI_MODE_ROTATION_ROTATE90;
          if ( v27 > 0.0 )
          {
            v5 = 2;
          }
          v28 = v5;
          v5 |= 1u;
          if ( *(float *)(v26 + 4) >= 0.0 )
          {
            v5 = v28;
          }
          if ( (v15 & 1) == 0 )
          {
            v10 = 0;
          }
          goto LABEL_16;
        }
        if ( v27 > 0.0 && *(float *)(v26 + 4) < 0.0 )
        {
          v7 = DXGI_MODE_ROTATION_ROTATE270;
        }
        else
        {
          if ( v27 >= 0.0 || *(float *)(v26 + 4) <= 0.0 )
          {
            return v6;
          }
          v7 = DXGI_MODE_ROTATION_ROTATE90;
        }
        v6 = 1;
LABEL_10:
        if ( (v15 & 1) == 0 )
        {
          v10 = 0;
        }
        goto LABEL_16;
      }
    }
  }
  return v6;
}
