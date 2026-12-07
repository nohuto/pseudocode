/*
 * XREFs of CddEngCombineRgn
 * Callers:
 *     CddEngCopyRgn
 * Callees:
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?iCombine@RGNCOREOBJ@@QEAAJAEAV1@0J@Z
 *     ?iComplexity@RGNCOREOBJ@@QEBAJXZ
 *     EngSetLastError
 */

__int64 __fastcall CddEngCombineRgn(REGION_CORE **a1, REGION_CORE *a2, const struct REGION_CORE *a3, unsigned int a4)
{
  REGION_CORE *v5; // rbx
  const struct REGION_CORE *v6; // rdx
  unsigned int v7; // ecx
  REGION_CORE *v8; // rax
  const struct REGION_CORE *v9; // rdx
  REGION_CORE *v11; // [rsp+20h] [rbp-20h] BYREF
  REGION_CORE *v12; // [rsp+28h] [rbp-18h] BYREF
  struct REGION_CORE *v13; // [rsp+30h] [rbp-10h] BYREF

  if ( a4 - 1 > 4 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  else
  {
    if ( a4 == 5 )
    {
      v5 = *a1;
      v12 = a2;
      v11 = v5;
      if ( RGNCOREOBJ::bCopy(&v11, &v12, a3) )
      {
        v7 = RGNCOREOBJ::iComplexity(&v11, v6);
      }
      else
      {
        v7 = 0;
      }
      if ( !qword_1402ADA58 )
      {
        if ( v7 )
        {
          *a1 = v5;
        }
      }
    }
    else
    {
      v8 = *a1;
      if ( *a1 == a2 || v8 == a3 )
      {
        return 0;
      }
      else
      {
        v13 = a2;
        v12 = a3;
        v11 = v8;
        if ( (unsigned int)RGNCOREOBJ::iCombine(&v11, &v13, &v12, a4) )
        {
          v7 = RGNCOREOBJ::iComplexity(&v11, v9);
        }
        else
        {
          v7 = 0;
        }
        if ( !qword_1402ADA58 && v7 )
        {
          *a1 = v11;
        }
      }
    }
    return v7;
  }
}
