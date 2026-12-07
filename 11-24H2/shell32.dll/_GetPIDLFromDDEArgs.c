/*
 * XREFs of ?_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z
 * Callers:
 *     ?GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall _GetPIDLFromDDEArgs(
        int a1,
        const unsigned __int16 *a2,
        const unsigned int *a3,
        struct _SHDDEERR *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  LPITEMIDLIST v5; // rsi
  __int64 v6; // rcx
  unsigned __int16 *v9; // r8
  const WCHAR *v10; // rbx
  ITEMIDLIST *v11; // rdi
  PWSTR v12; // rax
  DWORD v13; // ebp
  const ITEMIDLIST *v14; // rax
  ITEMIDLIST *v15; // rbx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-248h] BYREF

  v5 = 0LL;
  v6 = (unsigned int)(a1 + 1);
  if ( *a3 < (unsigned int)v6 )
  {
    return 0LL;
  }
  _mm_lfence();
  v9 = (unsigned __int16 *)&a2[a3[v6]];
  if ( *v9 == 58 )
  {
    v10 = v9 + 1;
    v11 = (ITEMIDLIST *)StrToIntW(v9 + 1);
    v12 = StrChrW(v10, 0x3Au);
    if ( v12 )
    {
      v13 = StrToIntW(v12 + 1);
      v14 = (const ITEMIDLIST *)SHLockShared(v11, v13);
      v15 = (ITEMIDLIST *)v14;
      if ( v14 )
      {
        v5 = ILClone(v14);
        SHUnlockShared(v15);
      }
      SHFreeShared(v11, v13);
    }
    else if ( v11 )
    {
      v5 = ILClone(v11);
      *a5 = (struct _ITEMIDLIST_ABSOLUTE *)v11;
    }
  }
  else if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)v9) >= 0 )
  {
    if ( !PathIsURLW(pszPath) )
    {
      PathQualifyDef((__int64)pszPath, 260LL, 0LL, 1LL);
    }
    v5 = ILCreateFromPathW(pszPath);
    if ( !v5 && a4 )
    {
      *(_DWORD *)a4 = 30310;
      StringCchCopyW((char *)a4 + 4, 260LL, (char *)pszPath);
    }
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)v5;
}
