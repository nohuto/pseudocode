/*
 * XREFs of ?RestoreLogicalPoint@@YAXPEAUtagWND@@PEAUtagPOINT@@PEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 * Callers:
 *     ?RestoreLogicalPoint@@YAXPEAUtagWND@@PEAUtagPOINT@@PEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 * Callees:
 *     ?DCEInverseTransform@@YA_NPEBUtagRECT@@PEBU_D3DVERTEX@@PEBU_SUBPIXELS@@PEAUtagPOINT@@@Z
 *     ?IsCompositionInputWindowForHitTest@@YA_NPEAUtagWND@@@Z
 *     ?RestoreLogicalPoint@@YAXPEAUtagWND@@PEAUtagPOINT@@PEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     __security_check_cookie
 *     BuildVertexList
 */

void __fastcall RestoreLogicalPoint(struct tagWND *a1, struct tagPOINT *a2, struct tagDCE_WINDOW_HIT_TEST_ARGS *a3)
{
  __int64 v3; // rax
  __int64 v7; // rax
  const struct _SUBPIXELS *v8; // rdi
  float x; // xmm9_4
  float y; // xmm6_4
  __int64 v11; // r10
  unsigned int i; // r8d
  char v13; // dl
  float v14; // xmm1_4
  int v15; // r9d
  int v16; // eax
  int v17; // eax
  int v18; // eax
  float v19; // xmm7_4
  float v20; // xmm0_4
  float v21; // xmm4_4
  float v22; // xmm0_4
  float v23; // xmm4_4
  float v24; // xmm0_4
  float v25; // xmm4_4
  float v26; // xmm5_4
  float v27; // xmm1_4
  float v28; // xmm3_4
  float v29; // xmm1_4
  _DWORD v30[48]; // [rsp+30h] [rbp-128h] BYREF

  if ( a1 )
  {
    v3 = *((_QWORD *)a1 + 3);
    if ( !v3 || (v7 = *(_QWORD *)(v3 + 8)) == 0 || a1 != *(struct tagWND **)(v7 + 24) )
    {
      RestoreLogicalPoint(*((struct tagWND **)a1 + 13), a2, a3);
      if ( *((_QWORD *)a1 + 27) )
      {
        if ( (*((_DWORD *)a3 + 8) & 2) == 0 && !IsCompositionInputWindowForHitTest(a1) )
        {
          v8 = (const struct _SUBPIXELS *)*((_QWORD *)a3 + 5);
          x = (float)a2->x;
          y = (float)a2->y;
          BuildVertexList((__int64)v30, (const struct tagRECT *)(*((_QWORD *)a1 + 5) + 88LL), *((float **)a1 + 27));
          for ( i = 0; ; ++i )
          {
            if ( i >= 2 )
            {
              return;
            }
            v13 = 0;
            v14 = *(float *)&v30[24 * i + 1];
            if ( v14 == *(float *)&v30[24 * i + 9]
              && v14 == y
              && x >= *(float *)&v30[24 * i]
              && *(float *)&v30[24 * i + 8] >= x )
            {
LABEL_28:
              DCEInverseTransform((const struct tagRECT *)(v11 + 88), (const struct _D3DVERTEX *)&v30[24 * i], v8, a2);
              return;
            }
            v15 = -1;
            v16 = -1;
            if ( (float)(v14 - y) >= 0.0 )
            {
              v15 = 1;
            }
            if ( (float)(*(float *)&v30[24 * i + 9] - y) >= 0.0 )
            {
              v16 = 1;
            }
            if ( v15 != v16 )
            {
              break;
            }
LABEL_18:
            v17 = -1;
            if ( (float)(*(float *)&v30[24 * i + 17] - y) >= 0.0 )
            {
              v17 = 1;
            }
            if ( v15 != v17 )
            {
              v21 = *(float *)&v30[24 * i + 8] - x;
              v22 = *(float *)&v30[24 * i + 16] - x;
              if ( v21 > 0.0 )
              {
                if ( v22 > 0.0 )
                {
                  goto LABEL_36;
                }
                goto LABEL_46;
              }
              if ( v22 > 0.0 )
              {
LABEL_46:
                v26 = *(float *)&v30[24 * i + 9];
                v27 = *(float *)&v30[24 * i + 17] - v26;
                if ( COERCE_FLOAT(LODWORD(v27) & _xmm) > 0.00000011920929
                  && (float)(v21
                           - (float)((float)((float)(*(float *)&v30[24 * i + 16] - *(float *)&v30[24 * i + 8])
                                           * (float)(v26 - y))
                                   / v27)) > 0.0 )
                {
LABEL_36:
                  ++v13;
                }
              }
              v15 = v17;
            }
            v18 = -1;
            if ( (float)(*(float *)&v30[24 * i + 1] - y) >= 0.0 )
            {
              v18 = 1;
            }
            if ( v15 != v18 )
            {
              v23 = *(float *)&v30[24 * i + 16] - x;
              v24 = *(float *)&v30[24 * i] - x;
              if ( v23 <= 0.0 )
              {
                if ( v24 <= 0.0 )
                {
                  goto LABEL_24;
                }
              }
              else if ( v24 > 0.0 )
              {
                goto LABEL_40;
              }
              v28 = *(float *)&v30[24 * i + 17];
              v29 = *(float *)&v30[24 * i + 1] - v28;
              if ( COERCE_FLOAT(LODWORD(v29) & _xmm) > 0.00000011920929
                && (float)(v23
                         - (float)((float)((float)(v28 - y)
                                         * (float)(*(float *)&v30[24 * i] - *(float *)&v30[24 * i + 16]))
                                 / v29)) > 0.0 )
              {
LABEL_40:
                ++v13;
              }
            }
LABEL_24:
            if ( (v13 & 1) != 0 )
            {
              goto LABEL_28;
            }
          }
          v19 = *(float *)&v30[24 * i] - x;
          v20 = *(float *)&v30[24 * i + 8] - x;
          if ( v19 <= 0.0 )
          {
            if ( v20 <= 0.0 )
            {
              goto LABEL_33;
            }
          }
          else if ( v20 > 0.0 )
          {
LABEL_32:
            v13 = 1;
LABEL_33:
            v15 = v16;
            goto LABEL_18;
          }
          v25 = *(float *)&v30[24 * i + 9] - v14;
          if ( COERCE_FLOAT(LODWORD(v25) & _xmm) <= 0.00000011920929
            || (float)(v19
                     - (float)((float)((float)(*(float *)&v30[24 * i + 8] - *(float *)&v30[24 * i]) * (float)(v14 - y))
                             / v25)) <= 0.0 )
          {
            goto LABEL_33;
          }
          goto LABEL_32;
        }
      }
    }
  }
}
