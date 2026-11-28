/*
 * XREFs of ?_GetPath@CTabTipProcessInfo@@MEBAHPEAGK@Z @ 0x1800343D0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001451C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180016038 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     WPP_SF_s @ 0x18002FB14 (WPP_SF_s.c)
 *     WPP_SF_sd @ 0x18002FB78 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x18002FC50 (WPP_SF_sS.c)
 */

__int64 __fastcall CTabTipProcessInfo::_GetPath(CTabTipProcessInfo *this, WCHAR *a2, unsigned int a3)
{
  unsigned __int64 v3; // r14
  unsigned int v5; // edi
  DWORD v6; // r8d
  __int64 v7; // rdx
  __int64 v8; // rax
  unsigned __int16 *v9; // rsi
  WCHAR *v10; // rdi
  __int64 i; // rcx
  size_t v12; // rax
  char *v13; // rax
  WCHAR *v14; // rsi
  DWORD v15; // eax
  struct _GUID *v16; // rcx
  DWORD cbData; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  DWORD Type; // [rsp+88h] [rbp+20h] BYREF

  v3 = a3;
  hKey = 0LL;
  v5 = 0;
  if ( !RegOpenKeyExW(
          HKEY_CLASSES_ROOT,
          L"CLSID\\{054AAE20-4BEA-4347-8A35-64A533254A9D}\\LocalServer32",
          0,
          0x20019u,
          &hKey) )
  {
    cbData = 2 * v3;
    Type = 0;
    if ( RegQueryValueExW(hKey, 0LL, 0LL, &Type, (LPBYTE)a2, &cbData) || (v6 = Type, Type - 1 > 1) )
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        WPP_SF_s(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          15LL,
          (__int64)&WPP_3d795717020432ba380685b8f8c58ff8_Traceguids,
          (__int64)"PENSERVICE_CTabTipProcessInfo::_GetPath");
    }
    else
    {
      if ( *a2 == 34 )
      {
        v7 = -1LL;
        do
          ++v7;
        while ( a2[v7] );
        if ( (unsigned int)v7 <= 2 || a2[(unsigned int)(v7 - 1)] != 34 )
          goto LABEL_26;
        v8 = (unsigned int)(v7 - 2);
        v9 = (unsigned __int16 *)(a2 + 1);
        v10 = a2;
        for ( i = (unsigned int)v8; i; --i )
          *v10++ = *v9++;
        a2[v8] = 0;
      }
      v5 = 1;
      if ( v6 == 2 )
      {
        v5 = 0;
        v12 = 2 * v3;
        if ( !is_mul_ok(v3, 2uLL) )
          v12 = -1LL;
        v13 = (char *)operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
        v14 = (WCHAR *)v13;
        if ( v13 )
        {
          if ( !(unsigned int)StringCchCopyW(v13, v3, (char *)a2) )
          {
            v15 = ExpandEnvironmentStringsW(v14, a2, v3 - 1);
            if ( !v15 || v15 < (unsigned int)v3 )
              v5 = 1;
          }
        }
        operator delete(v14);
      }
    }
LABEL_26:
    RegCloseKey(hKey);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          17LL,
          (__int64)&WPP_3d795717020432ba380685b8f8c58ff8_Traceguids,
          (__int64)"PENSERVICE_CTabTipProcessInfo::_GetPath",
          (__int64)a2);
      return v5;
    }
    goto LABEL_33;
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control )
    return v5;
  if ( (WPP_GLOBAL_Control[1].Data4[4] & 0x10) == 0 )
    goto LABEL_34;
  GetLastError();
  WPP_SF_sd(
    *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
    16LL,
    (__int64)&WPP_3d795717020432ba380685b8f8c58ff8_Traceguids,
    (__int64)"PENSERVICE_CTabTipProcessInfo::_GetPath");
LABEL_33:
  v16 = WPP_GLOBAL_Control;
LABEL_34:
  if ( v16 != (struct _GUID *)&WPP_GLOBAL_Control && (v16[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v16[1].Data1,
      18LL,
      (__int64)&WPP_3d795717020432ba380685b8f8c58ff8_Traceguids,
      (__int64)"PENSERVICE_CTabTipProcessInfo::_GetPath");
  return v5;
}
