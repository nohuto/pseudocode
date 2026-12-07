/*
 * XREFs of LdrpMapDllSearchPath
 * Callers:
 *     LdrpLoadEnclaveModule
 *     LdrpProcessWork
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LdrpFindLoadedDllByNameLockHeld
 *     LdrpFreeUnicodeString
 *     LdrpHashUnicodeString
 *     LdrpInitializeDllPath
 *     LdrpIsSecurityEtwLoggingEnabled
 *     LdrpLoadContextReplaceModule
 *     LdrpLogEtwDllSearchResults
 *     LdrpMapDllNtFileName
 *     LdrpReleaseDllPath
 *     LdrpResolveDllName
 *     LdrpSearchPath
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockExclusive
 *     RtlpSysVolFree
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpMapDllSearchPath(UNICODE_STRING *Source)
{
  __int64 v2; // rcx
  wchar_t *Buffer; // rsi
  int v4; // r12d
  __int64 v5; // rdx
  __int64 v6; // r9
  int v7; // eax
  wchar_t **v8; // r14
  int v9; // eax
  int LoadedDllByNameLockHeld; // edi
  int v11; // r15d
  int v12; // eax
  int v13; // r15d
  int v14; // r13d
  __int64 *v15; // rdx
  __int128 v16; // xmm1
  __int64 v17; // rdx
  const WCHAR *v19; // rcx
  __int64 *v20; // r8
  bool v21; // [rsp+50h] [rbp-B0h] BYREF
  char v22; // [rsp+51h] [rbp-AFh] BYREF
  int v23; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v24[2]; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 v26[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v27; // [rsp+80h] [rbp-80h] BYREF
  __int128 v28; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING v29; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v30; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v31[254]; // [rsp+B2h] [rbp-4Eh] BYREF
  _BYTE v32[128]; // [rsp+1B0h] [rbp+B0h] BYREF

  *(_OWORD *)v26 = 0LL;
  memset_thunk_772440563353939046(v32, 0, 0x80uLL);
  memset_thunk_772440563353939046(v31, 0, 0xFEuLL);
  v2 = *(_QWORD *)&Source[3].Length;
  Buffer = Source[3].Buffer;
  v25 = 0LL;
  v29.Buffer = (wchar_t *)&v30;
  v4 = 0;
  v21 = 0;
  *(_QWORD *)&v29.Length = 0x1000000LL;
  v30 = 0;
  v23 = 0;
  v28 = 0LL;
  *(_OWORD *)v24 = 0LL;
  if ( !v2 )
  {
    goto LABEL_5;
  }
  v5 = 31488LL;
  v6 = *(unsigned int *)(v2 + 280);
  v7 = 31488;
  if ( (LdrpPolicyBits & 4) != 0 )
  {
    v7 = 32512;
  }
  if ( (v7 & (unsigned int)v6) != 0 )
  {
    v19 = *(const WCHAR **)(v2 + 80);
    if ( (LdrpPolicyBits & 4) != 0 )
    {
      v5 = 32512LL;
    }
    LdrpInitializeDllPath(v19, v6 & v5 | 1, (__int64)v32);
    v8 = (wchar_t **)v32;
  }
  else
  {
LABEL_5:
    v8 = *(wchar_t ***)&Source[1].Length;
  }
  while ( 1 )
  {
    v9 = LdrpSearchPath(
           Source,
           v8,
           (*(_DWORD *)&Source[2].Length & 8) != 0,
           (wchar_t **)&v28,
           &v29,
           (__int64)v26,
           (UNICODE_STRING *)v24,
           &v21,
           (__int64)&v23);
    LoadedDllByNameLockHeld = v9;
    if ( v21 )
    {
      *((_DWORD *)Buffer + 26) |= 1u;
    }
    if ( v9 == -1073741515 )
    {
      break;
    }
    if ( v9 < 0 )
    {
      goto LABEL_24;
    }
LABEL_12:
    v4 = 1;
    if ( !*(_QWORD *)&Source[11].Length )
    {
      v27 = 0LL;
      v11 = v9;
      v22 = 0;
      if ( g_ShimsEnabled || g_ShimsLoading )
      {
        v20 = v24;
        if ( v9 < 0 )
        {
          v20 = (__int64 *)Source;
        }
        ((void (__fastcall *)(__int128 *, char *, __int64 *))(SharedUserData.Cookie ^ __ROR8__(
                                                                                        g_pfnSE_LdrResolveDllName,
                                                                                        64
                                                                                      - (SharedUserData.Cookie & 0x3F))))(
          &v27,
          &v22,
          v20);
        if ( v22 )
        {
          *(_DWORD *)&Source[2].Length |= 0x10000u;
          if ( v24[1] )
          {
            RtlpSysVolFree((void *)v24[1]);
            v24[1] = 0LL;
          }
          LODWORD(v24[0]) = 0;
          v29.Length = 0;
          *v29.Buffer = 0;
          v11 = LdrpResolveDllName((unsigned __int16 *)&v27, &v29, (__int64)v26, v24, *(_DWORD *)&Source[2].Length);
        }
      }
      LoadedDllByNameLockHeld = v11;
      if ( v11 < 0 )
      {
        goto LABEL_24;
      }
      if ( (*(_DWORD *)&Source[2].Length & 0x10000) != 0 )
      {
        v23 |= 1u;
      }
      v12 = LdrpHashUnicodeString((unsigned __int16 *)v26);
      *((_DWORD *)Buffer + 66) = v12;
      v13 = *(_DWORD *)&Source[2].Length;
      v25 = 0LL;
      v14 = v12;
      RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
      v15 = v24;
      if ( (v13 & 0x20) != 0 )
      {
        v15 = 0LL;
      }
      LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(
                                  (unsigned __int16 *)v26,
                                  (unsigned __int16 *)v15,
                                  v13,
                                  &v25,
                                  v14);
      if ( LoadedDllByNameLockHeld == -1073741515 && (v13 & 8) != 0 )
      {
        LoadedDllByNameLockHeld = LdrpFindLoadedDllByNameLockHeld(0LL, (unsigned __int16 *)v24, 0, &v25, v14);
        if ( LoadedDllByNameLockHeld >= 0 )
        {
          *((_DWORD *)v25 + 26) |= 1u;
          RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
          goto LABEL_24;
        }
      }
      RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
      if ( LoadedDllByNameLockHeld != -1073741515 )
      {
        goto LABEL_24;
      }
    }
    LdrpFreeUnicodeString((__int64)(Buffer + 36));
    v16 = *(_OWORD *)v26;
    *(_OWORD *)(Buffer + 36) = *(_OWORD *)v24;
    *(_OWORD *)(Buffer + 44) = v16;
    *(_OWORD *)v24 = 0LL;
    LoadedDllByNameLockHeld = LdrpMapDllNtFileName((__int64)Source, &v29);
    if ( LoadedDllByNameLockHeld != 1073741838 )
    {
      goto LABEL_24;
    }
    if ( &v30 != (__int16 *)v29.Buffer )
    {
      RtlpSysVolFree(v29.Buffer);
    }
    *(_DWORD *)&v29.Length = 0x1000000;
    v29.Buffer = (wchar_t *)&v30;
    v30 = 0;
  }
  if ( !v4 )
  {
    goto LABEL_12;
  }
  LoadedDllByNameLockHeld = -1073741701;
LABEL_24:
  if ( v25 )
  {
    LdrpLoadContextReplaceModule((__int64)Source, (__int64)v25);
  }
  else if ( LdrpIsSecurityEtwLoggingEnabled() )
  {
    LdrpLogEtwDllSearchResults(v23, (__int64)Source);
  }
  if ( &v30 != (__int16 *)v29.Buffer )
  {
    RtlpSysVolFree(v29.Buffer);
  }
  v29.Buffer = (wchar_t *)&v30;
  *(_DWORD *)&v29.Length = 0x1000000;
  v30 = 0;
  if ( v24[1] )
  {
    RtlpSysVolFree((void *)v24[1]);
    v24[1] = 0LL;
  }
  LODWORD(v24[0]) = 0;
  LdrpReleaseDllPath((__int64)v32, v17);
  return (unsigned int)LoadedDllByNameLockHeld;
}
