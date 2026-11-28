/*
 * XREFs of ?GetKeyArrayFromPropertyKeyStore@@YAJPEAUIPropertyKeyStore@@PEAPEAU_tagpropertykey@@PEAI@Z @ 0x18035B0F4
 * Callers:
 *     ?ExpandAndResolveCondition@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@HHHPEBGAEBU_GUID@@PEAPEAXH@Z @ 0x18035AF04 (-ExpandAndResolveCondition@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@HHHPEBGAEBU_GUID@@PEAPEAXH.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetKeyArrayFromPropertyKeyStore(
        struct IPropertyKeyStore *a1,
        struct _tagpropertykey **a2,
        unsigned int *a3)
{
  __int64 v4; // rax
  int v7; // ebx
  struct _tagpropertykey *v8; // rdi
  void *v9; // rcx
  int v10; // eax
  signed int v11; // esi
  int v12; // eax
  unsigned __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  void *v15; // [rsp+28h] [rbp-40h] BYREF
  signed int v16; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v4 = *(_QWORD *)a1;
  v16 = 0;
  v7 = (*(__int64 (__fastcall **)(struct IPropertyKeyStore *, signed int *))(v4 + 24))(a1, &v16);
  if ( v7 >= 0 )
  {
    v8 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v7 = ULongLongMult(v16, 0x14uLL, &v14);
    if ( v7 >= 0 )
    {
      v10 = CTLocalAllocPolicy::Alloc(v9, 64, v14, &v15);
      v8 = (struct _tagpropertykey *)v15;
      v7 = v10;
    }
    if ( v7 >= 0 )
    {
      v11 = 0;
      while ( v11 < v16 )
      {
        v12 = (*(__int64 (__fastcall **)(struct IPropertyKeyStore *, _QWORD, struct _tagpropertykey *))(*(_QWORD *)a1 + 32LL))(
                a1,
                (unsigned int)v11,
                &v8[v11]);
        ++v11;
        v7 = v12;
        if ( v12 < 0 )
          goto LABEL_10;
      }
      *a3 = v16;
      *a2 = v8;
      v8 = 0LL;
LABEL_10:
      LocalFree(v8);
    }
  }
  return (unsigned int)v7;
}
