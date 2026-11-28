/*
 * XREFs of ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180063A9C
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800635BC (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_IsRestricted(CRegistryVerbsContextMenu *this, int a2)
{
  struct _DSA *v3; // rcx
  const WCHAR *ItemPtr; // rax
  struct _DSA *v6; // rcx
  HKEY *v7; // rax
  LSTATUS v8; // ecx
  int v9; // eax
  unsigned int v10; // ebx
  struct _DSA *v12; // rcx
  HKEY *v13; // rax
  LSTATUS v14; // eax
  bool v15; // sf
  RESTRICTIONS v16; // ecx
  int pvData; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-CCh] BYREF
  CLSID pclsid; // [rsp+38h] [rbp-C8h] BYREF
  OLECHAR sz[104]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = (struct _DSA *)*((_QWORD *)this + 18);
  pvData = 0;
  ItemPtr = (const WCHAR *)DSA_GetItemPtr(v3, a2);
  if ( StrCmpICW(L"runas", ItemPtr + 8) )
  {
    v6 = (struct _DSA *)*((_QWORD *)this + 18);
    pcbData = 4;
    if ( *((_QWORD *)DSA_GetItemPtr(v6, a2) + 1) )
    {
      v7 = (HKEY *)DSA_GetItemPtr(*((HDSA *)this + 18), a2);
      v8 = SHGetValueW(v7[1], 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData);
      if ( v8 )
      {
        v9 = -2147024896;
        if ( v8 <= 0 )
          v9 = v8;
      }
      else
      {
        v9 = 0;
      }
    }
    else
    {
      v9 = -2147023728;
    }
    if ( v9 < 0 )
      goto LABEL_7;
    v16 = pvData;
  }
  else
  {
    v16 = REST_HIDERUNASVERB;
    pvData = 1073741948;
  }
  v10 = 1;
  if ( !SHRestricted(v16) )
LABEL_7:
    v10 = 0;
  if ( !v10 )
  {
    v12 = (struct _DSA *)*((_QWORD *)this + 18);
    pcbData = 200;
    if ( *((_QWORD *)DSA_GetItemPtr(v12, a2) + 1) )
    {
      v13 = (HKEY *)DSA_GetItemPtr(*((HDSA *)this + 18), a2);
      v14 = SHGetValueW(v13[1], 0LL, L"SuppressionPolicyEx", 0LL, sz, &pcbData);
      v15 = v14 < 0;
      if ( !v14 )
        goto LABEL_16;
      if ( v14 > 0 )
        v15 = 1;
      if ( !v15 )
      {
LABEL_16:
        pclsid = 0LL;
        if ( sz[0] && CLSIDFromString(sz, &pclsid) >= 0 )
          return (unsigned int)SHWindowsPolicy(&pclsid);
      }
    }
  }
  return v10;
}
