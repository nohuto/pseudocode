/*
 * XREFs of ?InverseTransformRect@@YA?AUtagRECT@@AEBU1@AEBUtagINPUT_TRANSFORM@@@Z
 * Callers:
 *     ?TransformPointerCoordinates@CTouchProcessor@@CA_NAEBUtagINPUT_TRANSFORM@@PEAUtagRIMPOINTERINFONODE@@@Z
 * Callees:
 *     ?InverseTransformPoint@@YA?AUTransformedPoint@@AEBU1@AEBUtagINPUT_TRANSFORM@@@Z
 */

struct tagRECT *__fastcall InverseTransformRect(
        struct tagRECT *__return_ptr retstr,
        const struct tagRECT *a2,
        const struct tagINPUT_TRANSFORM *a3)
{
  LONG left; // ebx
  LONG top; // edi
  LONG right; // r14d
  LONG bottom; // r15d
  __int64 v8; // kr00_8
  float *v9; // rax
  __m128 v10; // xmm8
  int v11; // edx
  __m128 v12; // xmm6
  float *v13; // rax
  __m128 v14; // xmm7
  int v15; // esi
  int v16; // r13d
  float *v17; // rax
  __m128 v18; // xmm6
  int v19; // edi
  int v20; // r12d
  float *v21; // rax
  int v22; // ebx
  int v23; // r14d
  float *v24; // rax
  int v25; // r8d
  int v26; // r10d
  int v27; // r9d
  int v28; // eax
  int v29; // eax
  int v30; // ecx
  int v31; // eax
  int v32; // ecx
  int v33; // r8d
  int v34; // eax
  int v35; // ecx
  int v36; // eax
  int v37; // ecx
  int v38; // eax
  int v39; // ecx
  int v40; // r11d
  int v41; // eax
  LONG v42; // r9d
  struct tagRECT *result; // rax
  unsigned __int64 v44; // [rsp+20h] [rbp-48h] BYREF
  char v45[8]; // [rsp+28h] [rbp-40h] BYREF
  unsigned __int64 v47; // [rsp+B8h] [rbp+50h] BYREF
  struct tagINPUT_TRANSFORM *v48; // [rsp+C0h] [rbp+58h]
  int v49; // [rsp+C8h] [rbp+60h] BYREF

  v48 = (struct tagINPUT_TRANSFORM *)a3;
  left = a2->left;
  top = a2->top;
  right = a2->right;
  bottom = a2->bottom;
  v8 = right - a2->left;
  *retstr = 0LL;
  v47 = _mm_unpacklo_ps(
          (__m128)COERCE_UNSIGNED_INT((float)(int)(left + v8 / 2)),
          (__m128)COERCE_UNSIGNED_INT((float)(top + (bottom - top) / 2))).m128_u64[0];
  v9 = (float *)InverseTransformPoint((__int64)&v49, (float *)&v47, &a3->_11);
  v10 = (__m128)COERCE_UNSIGNED_INT((float)left);
  v11 = (int)v9[1];
  LODWORD(v47) = (int)*v9;
  v12 = (__m128)COERCE_UNSIGNED_INT((float)top);
  v49 = v11;
  v44 = _mm_unpacklo_ps(v10, v12).m128_u64[0];
  v13 = (float *)InverseTransformPoint((__int64)v45, (float *)&v44, &a3->_11);
  v14 = (__m128)COERCE_UNSIGNED_INT((float)right);
  v15 = (int)*v13;
  v16 = (int)v13[1];
  v44 = _mm_unpacklo_ps(v14, v12).m128_u64[0];
  v17 = (float *)InverseTransformPoint((__int64)v45, (float *)&v44, &a3->_11);
  v18 = (__m128)COERCE_UNSIGNED_INT((float)bottom);
  v19 = (int)*v17;
  v20 = (int)v17[1];
  v44 = _mm_unpacklo_ps(v14, v18).m128_u64[0];
  v21 = (float *)InverseTransformPoint((__int64)v45, (float *)&v44, &v48->_11);
  v22 = (int)*v21;
  v23 = (int)v21[1];
  v44 = _mm_unpacklo_ps(v10, v18).m128_u64[0];
  v24 = (float *)InverseTransformPoint((__int64)v45, (float *)&v44, &v48->_11);
  v25 = (int)*v24;
  v26 = (int)v24[1];
  v27 = v15 - v47;
  if ( v15 - (int)v47 < 0 )
  {
    v27 = v47 - v15;
  }
  v28 = v19 - v47;
  if ( v19 - (int)v47 < 0 )
  {
    v28 = v47 - v19;
  }
  v29 = v27 + v28;
  v30 = v22 - v47;
  if ( (int)v47 - v22 > 0 )
  {
    v30 = v47 - v22;
  }
  v31 = v30 + v29;
  v32 = v25 - v47;
  if ( v25 - (int)v47 < 0 )
  {
    v32 = v47 - v25;
  }
  v33 = (v32 + v31) / 4;
  v34 = v16 - v49;
  if ( v16 - v49 < 0 )
  {
    v34 = v49 - v16;
  }
  v35 = v20 - v49;
  if ( v49 - v20 > 0 )
  {
    v35 = v49 - v20;
  }
  v36 = v35 + v34;
  v37 = v23 - v49;
  if ( v23 - v49 < 0 )
  {
    v37 = v49 - v23;
  }
  v38 = v37 + v36;
  v39 = v26 - v49;
  if ( v26 - v49 < 0 )
  {
    v39 = v49 - v26;
  }
  v40 = v47 - v33;
  v41 = (v39 + v38) / 4;
  v42 = v49 - v41;
  retstr->left = v47 - v33;
  retstr->top = v42;
  retstr->bottom = v42 + 2 * v41;
  result = retstr;
  retstr->right = v40 + 2 * v33;
  return result;
}
