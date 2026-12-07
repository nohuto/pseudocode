/*
 * XREFs of ?CollidesWithAnyIcon@WorkspaceData@@AEBAJMMPEA_NW4SetIconFlags@@@Z
 * Callers:
 *     ?AdjustCollidingIcons@WorkspaceData@@AEAAJMMPEAM0PEA_NW4SetIconFlags@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WorkspaceData::CollidesWithAnyIcon(__int64 a1, float a2, float a3, _BYTE *a4)
{
  unsigned __int64 v4; // rdx
  float v5; // xmm5_4
  float v6; // xmm4_4
  __int64 v10; // rcx
  float v11; // xmm1_4
  float v12; // xmm3_4
  float v13; // xmm0_4
  float v14; // xmm2_4
  bool v15; // cf
  char v16; // al
  bool v17; // cf
  char v18; // al
  bool v19; // cf
  char v20; // al
  bool v22; // cf
  char v23; // al
  float v24[4]; // [rsp+20h] [rbp-38h]

  v4 = 0LL;
  v5 = a2 + 0.99900001;
  *a4 = 0;
  v6 = a3 + 0.99900001;
  while ( v4 < *(_QWORD *)(a1 + 72) )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v4);
    *(_QWORD *)v24 = *(_QWORD *)(v10 + 8);
    if ( v24[0] < 0.0
      || (float)((float)((float)*(int *)(a1 + 24) + *(float *)(a1 + 32)) - 1.0) < v24[0]
      || v24[1] < 0.0
      || (float)((float)((float)*(int *)(a1 + 28) + *(float *)(a1 + 36)) - 1.0) < v24[1] )
    {
      goto LABEL_19;
    }
    v11 = *(float *)(v10 + 8);
    v12 = *(float *)(v10 + 12);
    v13 = v11 + 0.99900001;
    v14 = v12 + 0.99900001;
    if ( (float)(v11 + 0.99900001) <= v11 )
    {
      if ( a2 < v13 )
      {
        goto LABEL_20;
      }
      v15 = v11 < a2;
    }
    else
    {
      if ( a2 < v11 )
      {
        goto LABEL_20;
      }
      v15 = v13 < a2;
    }
    if ( !v15 )
    {
      v16 = 1;
      goto LABEL_12;
    }
LABEL_20:
    v16 = 0;
LABEL_12:
    if ( v16 )
    {
      goto LABEL_22;
    }
    if ( v13 <= v11 )
    {
      if ( v5 < v13 )
      {
        goto LABEL_21;
      }
      v17 = v11 < v5;
    }
    else
    {
      if ( v5 < v11 )
      {
        goto LABEL_21;
      }
      v17 = v13 < v5;
    }
    if ( !v17 )
    {
      v18 = 1;
      goto LABEL_18;
    }
LABEL_21:
    v18 = 0;
LABEL_18:
    if ( !v18 )
    {
      goto LABEL_19;
    }
LABEL_22:
    if ( v14 <= v12 )
    {
      if ( a3 < v14 )
      {
        goto LABEL_37;
      }
      v19 = v12 < a3;
    }
    else
    {
      if ( a3 < v12 )
      {
        goto LABEL_37;
      }
      v19 = v14 < a3;
    }
    if ( !v19 )
    {
      v20 = 1;
      goto LABEL_27;
    }
LABEL_37:
    v20 = 0;
LABEL_27:
    if ( v20 )
    {
      goto LABEL_28;
    }
    if ( v14 <= v12 )
    {
      if ( v6 < v14 )
      {
        goto LABEL_38;
      }
      v22 = v12 < v6;
    }
    else
    {
      if ( v6 < v12 )
      {
        goto LABEL_38;
      }
      v22 = v14 < v6;
    }
    if ( !v22 )
    {
      v23 = 1;
      goto LABEL_35;
    }
LABEL_38:
    v23 = 0;
LABEL_35:
    if ( v23 )
    {
LABEL_28:
      *a4 = 1;
      return 0LL;
    }
LABEL_19:
    ++v4;
  }
  return 0LL;
}
