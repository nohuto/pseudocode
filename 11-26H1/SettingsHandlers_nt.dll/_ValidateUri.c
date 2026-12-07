/*
 * XREFs of ?_ValidateUri@@YAJPEAUIUri@@@Z
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _ValidateUri(struct IUri *a1)
{
  IUriVtbl *lpVtbl; // rax
  int v3; // ebx
  IUriVtbl *v4; // rax
  int v6; // [rsp+40h] [rbp+8h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp+10h] BYREF

  lpVtbl = a1->lpVtbl;
  lpString1 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IUri *, LPCWCH *))lpVtbl->GetSchemeName)(a1, &lpString1);
  if ( v3 )
  {
    if ( v3 >= 0 )
    {
      return (unsigned int)-2147024809;
    }
  }
  else
  {
    v3 = -2147024809;
    if ( CompareStringOrdinal(lpString1, -1, L"ms-appx", -1, 1) == 2 )
    {
      v4 = a1->lpVtbl;
      v6 = 0;
      v3 = ((__int64 (__fastcall *)(struct IUri *, int *))v4->GetProperties)(a1, &v6);
      if ( v3 >= 0 )
      {
        if ( (v6 & 0x141) != 0x141 || (v6 & 0x14080) != 0 )
        {
          v3 = -2147024809;
        }
        else
        {
          v3 = 0;
        }
      }
    }
    SysFreeString((BSTR)lpString1);
  }
  return (unsigned int)v3;
}
