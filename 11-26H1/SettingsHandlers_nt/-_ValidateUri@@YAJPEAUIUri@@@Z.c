/*
 * XREFs of ?_ValidateUri@@YAJPEAUIUri@@@Z @ 0x18024D038
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x18024CEFC (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _ValidateUri(struct IUri *a1)
{
  IUri_vtbl *v1; // rax
  int v3; // ebx
  IUri_vtbl *v4; // rax
  int v6; // [rsp+40h] [rbp+8h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp+10h] BYREF

  v1 = a1->__vftable;
  lpString1 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IUri *, LPCWCH *))v1->GetSchemeName)(a1, &lpString1);
  if ( v3 )
  {
    if ( v3 >= 0 )
      return (unsigned int)-2147024809;
  }
  else
  {
    v3 = -2147024809;
    if ( CompareStringOrdinal(lpString1, -1, L"ms-appx", -1, 1) == 2 )
    {
      v4 = a1->__vftable;
      v6 = 0;
      v3 = ((__int64 (__fastcall *)(struct IUri *, int *))v4->GetProperties)(a1, &v6);
      if ( v3 >= 0 )
      {
        if ( (v6 & 0x141) != 0x141 || (v6 & 0x14080) != 0 )
          v3 = -2147024809;
        else
          v3 = 0;
      }
    }
    SysFreeString((BSTR)lpString1);
  }
  return (unsigned int)v3;
}
