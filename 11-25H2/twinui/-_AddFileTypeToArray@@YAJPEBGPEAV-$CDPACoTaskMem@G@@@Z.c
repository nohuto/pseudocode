/*
 * XREFs of ?_AddFileTypeToArray@@YAJPEBGPEAV?$CDPACoTaskMem@G@@@Z @ 0x180107E04
 * Callers:
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800D54C8 (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     DPA_InsertPtr @ 0x1800C6980 (DPA_InsertPtr.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _AddFileTypeToArray(const WCHAR *a1, HDPA *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  void *v7; // rbx
  void *p; // [rsp+40h] [rbp+18h] BYREF

  p = 0LL;
  CoTaskMemFree(0LL);
  v6 = _AllocString<CTCoAllocPolicy>(v5, v4, a1, &p);
  v7 = p;
  if ( v6 >= 0 )
  {
    if ( DPA_InsertPtr(*a2, 0x7FFFFFFF, p) == -1 )
    {
      v6 = -2147024882;
    }
    else
    {
      v6 = 0;
      v7 = 0LL;
    }
  }
  CoTaskMemFree(v7);
  return (unsigned int)v6;
}
