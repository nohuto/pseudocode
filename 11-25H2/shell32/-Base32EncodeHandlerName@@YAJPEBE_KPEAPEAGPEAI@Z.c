/*
 * XREFs of ?Base32EncodeHandlerName@@YAJPEBE_KPEAPEAGPEAI@Z @ 0x1803FF808
 * Callers:
 *     ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x1803FFABC (-ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004FC18 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _o_ceil_0 @ 0x180234034 (_o_ceil_0.c)
 */

__int64 __fastcall Base32EncodeHandlerName(const unsigned __int8 *a1, __int64 a2, char **a3, unsigned int *a4)
{
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r15d
  unsigned int v11; // r8d
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // r9
  unsigned __int8 v14; // r10
  __int64 v15; // rbx
  unsigned __int8 v16; // r9
  __int64 v17; // rbx
  unsigned __int64 v18; // r10
  unsigned __int8 v19; // r11
  unsigned __int64 v20; // r10
  unsigned __int8 v21; // r9
  __int64 v22; // rbx
  __int64 v24; // [rsp+20h] [rbp-28h]

  o_ceil_0();
  v7 = 0LL;
  *a4 = (int)51.2;
  v10 = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, 0LL, (unsigned int)(int)51.2, v24, a3);
  if ( v10 < 0 )
  {
    *a4 = 0;
  }
  else
  {
    v11 = 2;
    do
    {
      if ( (unsigned int)v7 >= *a4 )
        break;
      v12 = a1[v11 - 2];
      v13 = v11 - 1;
      if ( v13 >= 0x20 )
        v14 = 0;
      else
        v14 = a1[v11 - 1];
      *(_WORD *)&(*a3)[2 * v7] = a0123456789abcd_0[v12 >> 3];
      v15 = (unsigned int)(v7 + 1);
      *(_WORD *)&(*a3)[2 * v15] = a0123456789abcd_0[((unsigned __int64)v14 >> 6) | (unsigned __int8)(4 * (v12 & 7))];
      v7 = (unsigned int)(v15 + 1);
      if ( v13 < 0x20 )
      {
        v16 = v11 >= 0x20uLL ? 0 : a1[v11];
        *(_WORD *)&(*a3)[2 * v7] = a0123456789abcd_0[((unsigned __int64)v14 >> 1) & 0x1F];
        v17 = (unsigned int)(v7 + 1);
        *(_WORD *)&(*a3)[2 * v17] = a0123456789abcd_0[((unsigned __int64)v16 >> 4) | (unsigned __int8)(16 * (v14 & 1))];
        v7 = (unsigned int)(v17 + 1);
        if ( v11 < 0x20uLL )
        {
          v18 = v11 + 1;
          v19 = v18 >= 0x20 ? 0 : a1[v11 + 1];
          *(_WORD *)&(*a3)[2 * v7] = a0123456789abcd_0[((unsigned __int64)v19 >> 7) | (unsigned __int8)(2 * (v16 & 0xF))];
          v7 = (unsigned int)(v7 + 1);
          if ( v18 < 0x20 )
          {
            v20 = v11 + 2;
            if ( v20 >= 0x20 )
              v21 = 0;
            else
              v21 = a1[v11 + 2];
            *(_WORD *)&(*a3)[2 * v7] = a0123456789abcd_0[((unsigned __int64)v19 >> 2) & 0x1F];
            v22 = (unsigned int)(v7 + 1);
            *(_WORD *)&(*a3)[2 * v22] = a0123456789abcd_0[((unsigned __int64)v21 >> 5) | (unsigned __int8)(8 * (v19 & 3))];
            v7 = (unsigned int)(v22 + 1);
            if ( v20 < 0x20 )
            {
              *(_WORD *)&(*a3)[2 * v7] = a0123456789abcd_0[v21 & 0x1F];
              v7 = (unsigned int)(v7 + 1);
            }
          }
        }
      }
      v11 += 5;
    }
    while ( v11 - 2 < 0x20 );
  }
  return (unsigned int)v10;
}
