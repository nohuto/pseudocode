/*
 * XREFs of ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@_NI@Z
 *     ?CleanupObsoleteLinks@CLauncherTipContextMenu@@AEAAJXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     EncodeRelativePath
 *     McTemplateU0qz_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CLauncherTipContextMenu::_CheckLinkHash(
        CLauncherTipContextMenu *this,
        const struct CPropertyStoreHelper *a2,
        unsigned int *a3)
{
  signed int Error; // edi
  WCHAR *v6; // rdx
  __int64 v7; // r9
  char *v8; // r14
  unsigned __int16 *v9; // rcx
  unsigned __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  char *v15; // rdx
  __int64 v16; // r9
  char *v17; // rax
  __int16 v18; // r8
  char *v19; // rax
  unsigned __int64 v20; // rcx
  unsigned __int16 *i; // rax
  unsigned __int64 v22; // rsi
  __int64 v23; // rax
  WCHAR *v24; // rax
  BYTE *v25; // r15
  const struct std::nothrow_t *v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // rsi
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned __int16 *v34; // rbx
  __int64 v35; // rcx
  int As; // eax
  int lpDestStr; // [rsp+20h] [rbp-E0h]
  BYTE pbHash[4]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG pulRet; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int16 *v40; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+60h] [rbp-A0h]
  __int64 v42; // [rsp+68h] [rbp-98h]
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  __int64 v44; // [rsp+78h] [rbp-88h]
  __int64 v45; // [rsp+80h] [rbp-80h]
  char *v46; // [rsp+88h] [rbp-78h] BYREF
  __int64 v47; // [rsp+90h] [rbp-70h]
  __int64 v48; // [rsp+98h] [rbp-68h]
  PROPERTYKEY v49; // [rsp+A0h] [rbp-60h] BYREF
  LPCWSTR lpSrcStr[2]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE pvar[32]; // [rsp+D0h] [rbp-30h] BYREF
  GUID v52; // [rsp+F0h] [rbp-10h]
  unsigned __int16 v53[264]; // [rsp+100h] [rbp+0h] BYREF

  *a3 = 0;
  pulRet = 0;
  *(_WORD *)pvar = 0;
  v49.fmtid = (GUID)PKEY_Winx_Hash;
  v49.pid = 2;
  Error = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _BYTE *))(**(_QWORD **)a2 + 40LL))(
            *(_QWORD *)a2,
            &v49,
            pvar);
  if ( Error >= 0 )
  {
    if ( *(_WORD *)pvar )
    {
      Error = PropVariantToUInt32((const PROPVARIANT *const)pvar, &pulRet);
    }
    else
    {
      Error = -2147023728;
    }
  }
  PropVariantClear((PROPVARIANT *)pvar);
  pv = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  if ( Error >= 0 )
  {
    v44 = -1LL;
    v45 = -1LL;
    pv = 0LL;
    *(_WORD *)pvar = 0;
    v49 = PKEY_Link_TargetParsingPath;
    Error = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *, _BYTE *))(**(_QWORD **)a2 + 40LL))(
              *(_QWORD *)a2,
              &v49,
              pvar);
    if ( Error >= 0 )
    {
      if ( *(_WORD *)pvar )
      {
        if ( *(_WORD *)pvar == 31 && *(_QWORD *)&pvar[8] )
        {
          pv = *(LPVOID *)&pvar[8];
          memset(pvar, 0, 24);
          Error = 0;
        }
        else
        {
          pv = 0LL;
          Error = PropVariantToStringAlloc((const PROPVARIANT *const)pvar, (PWSTR *)&pv);
        }
      }
      else
      {
        Error = -2147023728;
      }
    }
    PropVariantClear((PROPVARIANT *)pvar);
  }
  v8 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  if ( Error >= 0 )
  {
    *(GUID *)pvar = FOLDERID_ProgramFiles;
    *(GUID *)&pvar[16] = FOLDERID_System;
    v52 = FOLDERID_Windows;
    EncodeRelativePath(v53, v6, (__int64)pvar, v7, (WCHAR *)pv);
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)&v46,
              (__int64)v53,
              0xFFFFFFFFFFFFFFFFuLL);
    v8 = v46;
    if ( Error >= 0 && (!v46 || !*(_WORD *)v46) )
    {
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (LPVOID *)&v46,
                (__int64 *)&pv);
      v8 = v46;
    }
  }
  v9 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  if ( Error >= 0 )
  {
    v41 = -1LL;
    v42 = -1LL;
    v49 = PKEY_Link_Arguments;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(a2, (__int128 *)&v49, &v40);
    Error = As;
    if ( As == -2147023728 || As >= 0 )
    {
      if ( v40 )
      {
        v35 = -1LL;
        do
        {
          ++v35;
        }
        while ( v40[v35] );
      }
      else
      {
        v35 = 0LL;
      }
      if ( v47 == -1 )
      {
        if ( v8 )
        {
          v29 = -1LL;
          do
          {
            ++v29;
          }
          while ( *(_WORD *)&v8[2 * v29] );
          v47 = v29;
        }
        else
        {
          v47 = 0LL;
        }
      }
      v30 = -1LL;
      do
      {
        ++v30;
      }
      while ( *((_WORD *)pv + v30) );
      v31 = v35 + v47 + v30 + 61;
      lpSrcStr[0] = 0LL;
      lpSrcStr[1] = 0LL;
      CoTaskMemFree(0LL);
      Error = _AllocStringWorker<CTCoAllocPolicy>(v33, v32, 0LL, v31, lpDestStr, lpSrcStr);
      CoTaskMemFree(0LL);
      v34 = (unsigned __int16 *)lpSrcStr[0];
      if ( Error >= 0 )
      {
        if ( !v8 || !*(_WORD *)v8 || (Error = StringCchCopyW((char *)lpSrcStr[0], v31, v8), Error >= 0) )
        {
          if ( !v40 || (Error = StringCchCatW(v34, v31, (char *)v40), Error >= 0) )
          {
            if ( v31 - 1 > 0x7FFFFFFE )
            {
              Error = -2147024809;
            }
            else
            {
              v11 = v31;
              v12 = v34;
              do
              {
                if ( !*v12 )
                {
                  break;
                }
                ++v12;
                --v11;
              }
              while ( v11 );
              Error = v11 == 0 ? 0x80070057 : 0;
              if ( v11 )
              {
                v13 = v31 - v11;
              }
              else
              {
                v13 = 0LL;
              }
              if ( v11 )
              {
                v14 = v31 - v13;
                v15 = (char *)&v34[v13];
                if ( v31 != v13 )
                {
                  v16 = 2147483646LL;
                  v17 = (char *)((char *)L"Do not prehash links.  This should only be done by the user." - v15);
                  do
                  {
                    if ( !v16 )
                    {
                      break;
                    }
                    v18 = *(_WORD *)&v17[(_QWORD)v15];
                    if ( !v18 )
                    {
                      break;
                    }
                    *(_WORD *)v15 = v18;
                    v15 += 2;
                    --v16;
                    --v14;
                  }
                  while ( v14 );
                }
                v19 = v15 - 2;
                if ( v14 )
                {
                  v19 = v15;
                }
                *(_WORD *)v19 = 0;
                Error = v14 == 0 ? 0x8007007A : 0;
              }
            }
          }
        }
      }
      *(_DWORD *)pbHash = 0;
      if ( Error >= 0 )
      {
        if ( v34 && v31 <= 0x7FFFFFFF )
        {
          v20 = v31;
          for ( i = v34; v20; --v20 )
          {
            if ( !*i )
            {
              break;
            }
            ++i;
          }
          Error = v20 == 0 ? 0x80070057 : 0;
          if ( v20 )
          {
            v22 = v31 - v20;
          }
          else
          {
            v22 = 0LL;
          }
          if ( v20 )
          {
            v23 = 2 * (v22 + 1);
            if ( !is_mul_ok(v22 + 1, 2uLL) )
            {
              v23 = -1LL;
            }
            v24 = (WCHAR *)operator new[](v23, (const struct std::nothrow_t *)&std::nothrow);
            v25 = (BYTE *)v24;
            if ( v24 )
            {
              if ( LCMapStringEx(&pvData, 0x100u, v34, v22 + 1, v24, v22 + 1, 0LL, 0LL, 0LL)
                || (Error = ResultFromKnownLastError(), Error >= 0) )
              {
                Error = HashData(v25, 2 * v22, pbHash, 4u);
              }
              operator delete(v25, v26);
              if ( Error >= 0 )
              {
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                {
                  McTemplateU0qz_EventWriteTransfer(v28, v27, *(unsigned int *)pbHash, v34);
                }
                if ( pulRet == *(_DWORD *)pbHash )
                {
                  Error = 0;
                  *a3 = pulRet;
                }
                else
                {
                  Error = -2147467259;
                }
              }
            }
            else
            {
              Error = -2147024882;
            }
          }
        }
        else
        {
          Error = -2147024809;
        }
      }
      CoTaskMemFree(v34);
    }
    v9 = v40;
  }
  if ( v9 )
  {
    CoTaskMemFree(v9);
    v40 = 0LL;
  }
  v41 = 0LL;
  v42 = 0LL;
  if ( v8 )
  {
    CoTaskMemFree(v8);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  return (unsigned int)Error;
}
