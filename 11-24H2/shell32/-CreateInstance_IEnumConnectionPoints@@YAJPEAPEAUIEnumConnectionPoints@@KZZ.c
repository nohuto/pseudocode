/*
 * XREFs of ?CreateInstance_IEnumConnectionPoints@@YAJPEAPEAUIEnumConnectionPoints@@KZZ @ 0x18053C4DC
 * Callers:
 *     ?EnumConnectionPoints@CExplorerBrowser@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1802C7830 (-EnumConnectionPoints@CExplorerBrowser@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z.c)
 *     ?EnumConnectionPoints@CShellFolderView@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x18054CF00 (-EnumConnectionPoints@CShellFolderView@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801725F0 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z @ 0x18053C2A4 (--0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z.c)
 */

__int64 CreateInstance_IEnumConnectionPoints(struct IEnumConnectionPoints **a1, unsigned int a2, ...)
{
  __int64 result; // rax
  __int64 v4; // rdx
  void *v5; // rcx
  HGLOBAL v6; // rbx
  int v7; // r8d
  _QWORD *v8; // rdx
  int *v9; // rcx
  CStandardEnum *v10; // rax
  struct IEnumConnectionPoints *v11; // rax
  unsigned __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  HGLOBAL hMem; // [rsp+48h] [rbp-20h] BYREF
  int v14; // [rsp+78h] [rbp+10h] BYREF

  v14 = a2;
  if ( !a1 )
    return 2147500035LL;
  *a1 = 0LL;
  v12 = 0LL;
  hMem = 0LL;
  result = ULongLongMult(a2, 8uLL, &v12);
  if ( (int)result >= 0 )
  {
    result = CTGlobalAllocPolicy::Alloc(v5, v4, v12, &hMem);
    v6 = hMem;
    if ( (int)result >= 0 )
    {
      v7 = v14;
      v8 = hMem;
      if ( v14 )
      {
        v9 = &v14;
        do
        {
          v9 += 2;
          *v8++ = *(_QWORD *)v9;
          --v7;
        }
        while ( v7 );
      }
      v10 = (CStandardEnum *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v10 )
      {
        v11 = (struct IEnumConnectionPoints *)CStandardEnum::CStandardEnum(
                                                v10,
                                                &IID_IEnumConnectionPoints,
                                                1,
                                                v14,
                                                8,
                                                v6,
                                                (void (*)(void *, const void *, unsigned int))CopyAndAddRefObject);
        *a1 = v11;
        if ( v11 )
          return 0LL;
      }
      else
      {
        *a1 = 0LL;
      }
      GlobalFree(v6);
      return 2147942414LL;
    }
  }
  return result;
}
