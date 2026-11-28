/*
 * XREFs of ?_EnumerateGuids@@YAJPEAUIEnumGUID@@PEAPEAU_DSA@@@Z @ 0x18014A7E4
 * Callers:
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18014A2B0 (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _EnumerateGuids(struct IEnumGUID *a1, struct _DSA **a2)
{
  unsigned int v2; // ebx
  int v5; // eax
  bool v6; // sf
  struct _DSA *v7; // rax
  int v9; // [rsp+30h] [rbp-28h] BYREF
  __int128 pitem; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v9 = 0;
  for ( pitem = 0LL; ; DSA_InsertItem(v7, 0x7FFFFFFF, &pitem) )
  {
    v5 = ((__int64 (__fastcall *)(struct IEnumGUID *, __int64, __int128 *, int *))a1->lpVtbl->Next)(
           a1,
           1LL,
           &pitem,
           &v9);
    v6 = v5 < 0;
    if ( v5 < 0 )
      break;
    if ( !v9 )
      goto LABEL_8;
    v7 = *a2;
    if ( !*a2 )
    {
      v7 = DSA_Create(16, 4);
      *a2 = v7;
      if ( !v7 )
      {
        v5 = -2147024882;
LABEL_8:
        v6 = v5 < 0;
        break;
      }
    }
  }
  if ( v6 )
    return (unsigned int)v5;
  return v2;
}
