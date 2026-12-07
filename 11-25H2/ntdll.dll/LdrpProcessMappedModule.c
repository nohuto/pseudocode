/*
 * XREFs of LdrpProcessMappedModule
 * Callers:
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpInitializeProcess
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     LdrInitSecurityCookie
 *     LdrpCfgProcessLoadConfig
 *     LdrpGenRandom
 *     LdrpIsExecutableRelocatedImage
 *     LdrpIsImageAddress
 *     LdrpLogDllState
 *     LdrpSignalModuleMapped
 *     LdrpValidateEntrySection
 *     RtlAcquireSRWLockExclusive
 *     RtlImageNtHeaderEx
 *     RtlInsertInvertedFunctionTable
 *     RtlpInsertOrRemoveScpCfgFunctionTable
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpProcessMappedModule(__int64 a1, int a2, int a3)
{
  char *v3; // r14
  unsigned __int32 Config; // edi
  PIMAGE_NT_HEADERS v8; // rsi
  _BYTE *v9; // r15
  _DWORD *v10; // rbp
  char *v11; // rax
  unsigned __int64 ImageBase; // rax
  _DWORD *v13; // rsi
  __int64 v14; // rax
  int inited; // eax
  __int64 v16; // rdx
  int v17; // eax
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+70h] [rbp+8h] BYREF
  __int64 v20; // [rsp+88h] [rbp+20h] BYREF

  v3 = *(char **)(a1 + 48);
  OutHeaders = 0LL;
  Config = RtlImageNtHeaderEx(3u, v3, 0LL, &OutHeaders);
  if ( (Config & 0x80000000) != 0 )
  {
    return Config;
  }
  v8 = OutHeaders;
  v9 = (_BYTE *)(a1 + 104);
  v10 = (_DWORD *)(a1 + 104);
  if ( (*(_DWORD *)(a1 + 104) & 0x1000004) == 4 && *(_DWORD *)(a1 + 268) != 9 )
  {
    if ( OutHeaders->OptionalHeader.AddressOfEntryPoint )
    {
      v11 = &v3[OutHeaders->OptionalHeader.AddressOfEntryPoint];
    }
    else
    {
      v11 = 0LL;
    }
    *(_QWORD *)(a1 + 56) = v11;
    v10 = (_DWORD *)(a1 + 104);
  }
  if ( !LdrpValidateEntrySection(a1) )
  {
    return (unsigned __int32)-1073741701;
  }
  ImageBase = v8->OptionalHeader.ImageBase;
  v13 = v10;
  *(_QWORD *)(a1 + 248) = ImageBase;
  *(_QWORD *)(a1 + 256) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( (a2 & 0x800000) != 0 )
  {
    goto LABEL_18;
  }
  if ( (*v9 & 4) == 0 )
  {
    if ( !a3 || !LdrpIsExecutableRelocatedImage(v3) )
    {
      goto LABEL_18;
    }
    v13 = (_DWORD *)(a1 + 104);
  }
  if ( (*(_DWORD *)v9 & 0x2000) == 0 && a3 )
  {
    v20 = 0LL;
    v14 = LdrpGenRandom();
    inited = LdrInitSecurityCookie(
               (unsigned __int64 *)v3,
               *(_DWORD *)(a1 + 64),
               0LL,
               v14 ^ (unsigned int)dword_1801F04E8,
               &v20);
    if ( v3 != (char *)0x180000000LL
      && *(_QWORD *)(a1 + 56)
      && (OutHeaders->OptionalHeader.MajorSubsystemVersion == 6
       && OutHeaders->OptionalHeader.MinorSubsystemVersion >= 3u
       || OutHeaders->OptionalHeader.MajorSubsystemVersion >= 7u)
      && !inited )
    {
      return (unsigned __int32)-1073741701;
    }
    Config = LdrpCfgProcessLoadConfig(a1, (__int64)OutHeaders, v20);
    if ( (Config & 0x80000000) != 0 )
    {
      return Config;
    }
    *(_DWORD *)(a1 + 104) |= 0x2000u;
    v13 = (_DWORD *)(a1 + 104);
  }
LABEL_18:
  v16 = *(unsigned int *)(a1 + 104);
  if ( (*(_DWORD *)(a1 + 104) & 0x200) == 0 && (a2 & 0x800000) == 0 )
  {
    RtlInsertInvertedFunctionTable(v3, *(_DWORD *)(a1 + 64));
    v16 = *(unsigned int *)(a1 + 104);
    LODWORD(v16) = v16 | 0x200;
    *v13 = v16;
  }
  if ( (v16 & 0x200000) == 0 && (a2 & 0x800000) == 0 )
  {
    v17 = RtlpInsertOrRemoveScpCfgFunctionTable(v3, v16, 1);
    Config = v17;
    if ( v17 )
    {
      if ( v17 == -1073741503 )
      {
        LODWORD(OutHeaders) = 0;
        if ( (int)LdrpIsImageAddress((__int64)v3, &OutHeaders) < 0 || (_DWORD)OutHeaders )
        {
          return Config;
        }
      }
      else if ( v17 < 0 )
      {
        return Config;
      }
    }
    else
    {
      *v13 |= 0x200000u;
    }
    Config = 0;
  }
  RtlAcquireSRWLockExclusive(&LdrpModuleDatatableLock);
  *(_DWORD *)(*(_QWORD *)(a1 + 152) + 56LL) = 2;
  if ( (a2 & 0x800000) == 0 && *(_QWORD *)(a1 + 176) )
  {
    LdrpSignalModuleMapped(a1);
  }
  RtlReleaseSRWLockExclusive(&LdrpModuleDatatableLock);
  LdrpLogDllState(*(_QWORD *)(a1 + 48), a1 + 72, 0x14A1u);
  return Config;
}
