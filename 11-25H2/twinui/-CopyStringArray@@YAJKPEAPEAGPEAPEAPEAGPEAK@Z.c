/*
 * XREFs of ?CopyStringArray@@YAJKPEAPEAGPEAPEAPEAGPEAK@Z @ 0x1802F2788
 * Callers:
 *     ?CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z @ 0x1802F2604 (-CopyFrom@CQuickLinkInfoPriv@@QEAAJAEBV1@@Z.c)
 *     ?CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1802F283C (-CopyTo@CQuickLinkInfoPriv@@QEAAJPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D330 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A41FC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?FreeStringArray@@YAXKPEAPEAG@Z @ 0x1802F2AD4 (-FreeStringArray@@YAXKPEAPEAG@Z.c)
 */

__int64 __fastcall CopyStringArray(unsigned int a1, unsigned __int16 **a2, unsigned __int16 ***a3, unsigned int *a4)
{
  __int64 v8; // rdx
  void *v9; // rcx
  int v10; // ebx
  __int64 v11; // rbp
  int v12; // eax
  unsigned __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  *a4 = 0;
  *a3 = 0LL;
  v14 = 0LL;
  v10 = ULongLongMult(a1, 8uLL, &v14);
  if ( v10 >= 0 )
    v10 = CTCoAllocPolicy::Alloc(v9, 1, v14, (void **)a3);
  if ( v10 >= 0 )
  {
    v11 = 0LL;
    while ( (unsigned int)v11 < a1 )
    {
      v12 = _AllocString<CTCoAllocPolicy>((__int64)v9, v8, (const WCHAR *)a2[v11], &(*a3)[v11]);
      v11 = (unsigned int)(v11 + 1);
      v10 = v12;
      if ( v12 < 0 )
      {
        FreeStringArray(a1, *a3);
        *a3 = 0LL;
        return (unsigned int)v10;
      }
    }
    *a4 = a1;
  }
  return (unsigned int)v10;
}
