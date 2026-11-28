/*
 * XREFs of ?_CreateRecycleItemPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x180195B6C
 * Callers:
 *     ?_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z @ 0x1800767CC (-_PreRecycleItem@CRecycleBinBase@@IEAAJPEBGK_KPEAG1@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GenRandomFileName @ 0x1801DBF24 (GenRandomFileName.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinBase::_CreateRecycleItemPath(
        PCWSTR *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  __int64 v6; // r9
  WCHAR *v7; // rcx
  __int64 v8; // rdx
  WCHAR v9; // ax
  WCHAR *v10; // rax
  __int64 v11; // rcx
  HRESULT v12; // ebx
  char *ExtensionW; // rax
  WCHAR pszMore[12]; // [rsp+20h] [rbp-48h] BYREF

  v6 = 9LL;
  v7 = pszMore;
  v8 = 0LL;
  do
  {
    if ( v6 == -2147483637 )
      break;
    v9 = *(WCHAR *)((char *)v7 + (char *)L"$R" - (char *)pszMore);
    if ( !v9 )
      break;
    *v7 = v9;
    ++v8;
    ++v7;
    --v6;
  }
  while ( v6 );
  v10 = v7 - 1;
  if ( v6 )
    v10 = v7;
  v11 = v8 - 1;
  if ( v6 )
    v11 = v8;
  *v10 = 0;
  v12 = v6 == 0 ? 0x8007007A : 0;
  if ( v6 )
  {
    v12 = GenRandomFileName((PUCHAR)&pszMore[v11]);
    if ( v12 >= 0 )
    {
      v12 = PathCchCombine(a3, 0x104uLL, this[6], pszMore);
      if ( v12 >= 0 )
      {
        ExtensionW = (char *)PathFindExtensionW(a2);
        StringCchCatW(a3, 260LL, ExtensionW);
      }
    }
  }
  return (unsigned int)v12;
}
