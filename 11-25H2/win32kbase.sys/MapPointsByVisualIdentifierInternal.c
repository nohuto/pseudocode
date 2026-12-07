/*
 * XREFs of ?MapPointsByVisualIdentifierInternal@@YAJPEAU_LUID@@0KPEAUVisualPoint@@1@Z
 * Callers:
 *     NtUserMapPointsByVisualIdentifier
 * Callees:
 *     ?GetTransform@InputObjectMap@@SAJAEBU_LUID@@PEAUtagINPUT_TRANSFORM@@@Z
 *     ?InverseTransformPoint@@YA?AUTransformedPoint@@AEBU1@AEBUtagINPUT_TRANSFORM@@@Z
 *     ?MapPointsByVisualIdentifier@InputSink@InputTraceLogging@@SAXPEBU_LUID@@0AEBUtagINPUT_TRANSFORM@@1UVisualPoint@@2@Z
 *     ?TransformPoint@@YA?AUTransformedPoint@@AEBU1@AEBUtagINPUT_TRANSFORM@@@Z
 *     memset
 */

__int64 __fastcall MapPointsByVisualIdentifierInternal(
        struct _LUID *a1,
        struct _LUID *a2,
        int a3,
        struct VisualPoint *a4,
        struct VisualPoint *a5)
{
  int Transform; // ebx
  __int64 v9; // r14
  __m128 v10; // xmm0
  __m128 v11; // xmm1
  float *v12; // rax
  __int64 *v13; // rax
  int v15; // [rsp+38h] [rbp-81h]
  __int64 v16; // [rsp+40h] [rbp-79h]
  unsigned __int64 v17; // [rsp+48h] [rbp-71h] BYREF
  float v18; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v19[16]; // [rsp+58h] [rbp-61h] BYREF
  struct tagINPUT_TRANSFORM v20; // [rsp+68h] [rbp-51h] BYREF
  struct tagINPUT_TRANSFORM v21; // [rsp+A8h] [rbp-11h] BYREF

  Transform = 0;
  v15 = 0;
  memset(&v21, 0, sizeof(v21));
  if ( a1 )
  {
    Transform = InputObjectMap::GetTransform(a1, &v21);
    v15 = Transform;
  }
  memset(&v20, 0, sizeof(v20));
  if ( Transform >= 0 )
  {
    if ( !a2 || (v15 = InputObjectMap::GetTransform(a2, &v20), Transform = v15, v15 >= 0) )
    {
      v9 = 0LL;
      if ( a3 )
      {
        do
        {
          v10 = (__m128)*((unsigned int *)a4 + 2 * v9);
          v11 = (__m128)*((unsigned int *)a4 + 2 * v9 + 1);
          v16 = __PAIR64__(v11.m128_u32[0], v10.m128_u32[0]);
          *((_DWORD *)a5 + 2 * v9) = v10.m128_i32[0];
          *((_DWORD *)a5 + 2 * v9 + 1) = v11.m128_i32[0];
          if ( a1 )
          {
            v17 = _mm_unpacklo_ps(v10, v11).m128_u64[0];
            v12 = TransformPoint(&v18, (float *)&v17, &v21._11);
            v10 = (__m128)*(unsigned int *)v12;
            v11 = (__m128)*((unsigned int *)v12 + 1);
            v16 = __PAIR64__(v11.m128_u32[0], v10.m128_u32[0]);
            *((_DWORD *)a5 + 2 * v9) = v10.m128_i32[0];
            *((_DWORD *)a5 + 2 * v9 + 1) = v11.m128_i32[0];
          }
          if ( a2 )
          {
            v17 = _mm_unpacklo_ps(v10, v11).m128_u64[0];
            v13 = (__int64 *)InverseTransformPoint((__int64)v19, (float *)&v17, &v20._11);
            v16 = *v13;
            *((_QWORD *)a5 + v9) = *v13;
          }
          InputTraceLogging::InputSink::MapPointsByVisualIdentifier(
            (__int64)a1,
            (__int64)a2,
            (__int64)&v21,
            (__int64)&v20,
            *((_QWORD *)a4 + v9),
            v16);
          v9 = (unsigned int)(v9 + 1);
        }
        while ( (_DWORD)v9 != a3 );
        return (unsigned int)v15;
      }
    }
  }
  return (unsigned int)Transform;
}
