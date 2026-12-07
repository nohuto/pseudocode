/*
 * XREFs of ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBGHPEAGI@Z
 *     ?_Initialize@CBackPropSheetPage@@AEAAJXZ
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 *     ?IsIconHeaderProperty@@YAHPEBG@Z
 *     ?IsShowDeskIconProperty@@YAHPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     VariantChangeTypeForRead
 */

__int64 __fastcall CBackPropSheetPage::Read(
        LPWSTR *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  int inited; // ebx
  WCHAR *v8; // rcx
  PWSTR v9; // rax
  __int64 v10; // r9
  __int64 v11; // r15
  __int64 v12; // r8
  int v13; // r13d
  LPCWSTR *i; // rdx
  __int64 v15; // rcx
  int v16; // eax
  bool v17; // cf
  VARTYPE vt; // [rsp+30h] [rbp-D0h]
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  CLSID pclsid; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v23[264]; // [rsp+260h] [rbp+160h] BYREF

  inited = -2147024809;
  if ( !a2 || !a3 )
  {
    return (unsigned int)inited;
  }
  vt = a3->vt;
  if ( !StrCmpW(a2, L"Background_Path") )
  {
    inited = (*(__int64 (__fastcall **)(struct IActiveDesktop *, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk + 32LL))(
               g_pActiveDesk,
               v23,
               260LL,
               0LL);
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    if ( !(unsigned int)SHExpandEnvironmentStringsW((__int64)v23, (__int64)psz, 260LL) )
    {
      StringCchCopyW((char *)psz, 260LL, (char *)v23);
    }
    goto LABEL_7;
  }
  if ( !StrCmpW(a2, L"BackgroundSrc_Path") )
  {
    inited = CBackPropSheetPage::_Initialize(this - 6);
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    v8 = this[682];
    if ( v8 )
    {
      goto LABEL_26;
    }
    v8 = this[680];
    if ( v8 )
    {
      goto LABEL_26;
    }
    inited = (*(__int64 (__fastcall **)(struct IActiveDesktop *, WCHAR *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                          + 32LL))(
               g_pActiveDesk,
               psz,
               260LL,
               0LL);
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
LABEL_7:
    v8 = psz;
LABEL_26:
    inited = InitVariantFromString(v8, a3);
    if ( inited >= 0 )
    {
      return (unsigned int)VariantChangeTypeForRead(a3, vt);
    }
    return (unsigned int)inited;
  }
  if ( StrCmpW(a2, L"Background_TILE") )
  {
    if ( !(unsigned int)IsIconHeaderProperty(a2) )
    {
      if ( (unsigned int)IsShowDeskIconProperty(a2) )
      {
        v11 = -1LL;
        v12 = -1LL;
        do
        {
          ++v12;
        }
        while ( aSp0[v12] );
        LODWORD(v20) = StrCmpNIW(a2, L"SP_1", v12);
        v13 = 0;
        for ( i = (LPCWSTR *)&off_180642E08; ; i = (LPCWSTR *)(*(_QWORD *)&pclsid.Data1 + 32LL) )
        {
          *(_QWORD *)&pclsid.Data1 = i;
          if ( (unsigned __int64)v13 >= 6 )
          {
            break;
          }
          v15 = -1LL;
          do
          {
            ++v15;
          }
          while ( aSp0[v15] );
          if ( !lstrcmpiW(&a2[(unsigned int)v15], *i) )
          {
            a3->vt = 11;
            do
            {
              ++v11;
            }
            while ( aSp0[v11] );
            if ( StrCmpNIW(L"POLI", a2, v11) )
            {
              v17 = (_DWORD)v20 != 0;
              LODWORD(v20) = -(int)v20;
              v16 = (int)(&this[v13])[(unsigned __int64)(v17 ? 0 : 6) + 328];
            }
            else
            {
              v16 = (int)this[v13 + 669];
            }
            a3->iVal = -(v16 != 0);
            return (unsigned int)VariantChangeTypeForRead(a3, vt);
          }
          ++v13;
        }
      }
      return (unsigned int)inited;
    }
    inited = CBackPropSheetPage::_LoadState((CBackPropSheetPage *)(this - 6));
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    pclsid = 0LL;
    StringCchCopyW((char *)psz, 260LL, (char *)a2 + 12);
    inited = SHCLSIDFromString(psz, &pclsid);
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    v9 = StrChrW(a2 + 8, 0x3Au);
    if ( !v9 )
    {
      v9 = StrChrW(a2 + 8, 0x3Bu);
    }
    inited = -2147467259;
    if ( !v9 )
    {
      return (unsigned int)inited;
    }
    inited = CBackPropSheetPage::_GetIconPath((CBackPropSheetPage *)(this - 6), &pclsid, v9 + 1, v10, v23);
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    v8 = v23;
    goto LABEL_26;
  }
  if ( g_pActiveDesk )
  {
    v20 = 8LL;
    inited = (*(__int64 (__fastcall **)(struct IActiveDesktop *, __int64 *, _QWORD))(*(_QWORD *)g_pActiveDesk + 48LL))(
               g_pActiveDesk,
               &v20,
               0LL);
    if ( inited >= 0 )
    {
      a3->lVal = HIDWORD(v20);
      a3->vt = 19;
      return (unsigned int)VariantChangeTypeForRead(a3, vt);
    }
  }
  return (unsigned int)inited;
}
