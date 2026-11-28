/*
 * XREFs of ?_FindNextIndex@@YAXHPEAUIMultipleValues@@0PEAH@Z @ 0x1804146C8
 * Callers:
 *     ?_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z @ 0x1804154D8 (-_InsertValues@CPartialPropertyChangeOperation@@AEAAJPEAUIMultipleValues@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _FindNextIndex(
        unsigned int a1,
        struct IMultipleValues *a2,
        struct IMultipleValues *a3,
        unsigned int *a4)
{
  BOOL v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // ebx
  int v12; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-50h] BYREF

  v8 = 0;
  do
  {
    if ( v8 )
      break;
    v9 = *(_QWORD *)a2;
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(struct IMultipleValues *, _QWORD, PROPVARIANT *))(v9 + 88))(a2, a1, &pvar) < 0 )
      break;
    v10 = *(_QWORD *)a3;
    v12 = 0;
    v11 = (*(__int64 (__fastcall **)(struct IMultipleValues *, PROPVARIANT *, int *))(v10 + 56))(a3, &pvar, &v12);
    ++a1;
    PropVariantClear(&pvar);
    v8 = v11 == 0;
  }
  while ( v11 >= 0 );
  *a4 = a1;
}
