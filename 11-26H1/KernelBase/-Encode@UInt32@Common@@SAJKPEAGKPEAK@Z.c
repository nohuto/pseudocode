/*
 * XREFs of ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z @ 0x18004D104
 * Callers:
 *     GetPackageVolumeSisPath @ 0x18004CEF0 (GetPackageVolumeSisPath.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180157150 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall Common::UInt32::Encode(unsigned int a1, unsigned __int16 *a2, __int64 a3, unsigned int *a4)
{
  char *v5; // r10
  unsigned int i; // r8d
  char *v8; // r10
  int v9; // esp
  unsigned int v10; // edx
  unsigned int v11; // r8d
  int v12; // esp
  __int64 v13; // rdx
  __int64 v14; // r9
  unsigned __int16 v15; // cx
  _BYTE v17[10]; // [rsp+0h] [rbp-28h]
  char v18; // [rsp+Ah] [rbp-1Eh] BYREF

  v18 = 0;
  v5 = &v18;
  for ( i = a1; i >= 0xA; i /= 0xAu )
    *--v5 = i % 0xA + 48;
  v8 = v5 - 1;
  v10 = v9 - (_DWORD)v8;
  *v8 = i + 48;
  v11 = v9 - (_DWORD)v8 + 11;
  if ( v10 < 0xFFFFFFF5 && v11 != 11 )
    return 2147942522LL;
  v13 = (unsigned int)((_DWORD)v8 - v12);
  v14 = 0LL;
  if ( v12 - (_DWORD)v8 != -11 )
  {
    do
    {
      v15 = (unsigned __int8)v17[v13];
      v13 = (unsigned int)(v13 + 1);
      a2[v14] = v15;
      v14 = (unsigned int)(v14 + 1);
    }
    while ( (unsigned int)v14 < v11 );
  }
  *a4 = v11;
  return 0LL;
}
