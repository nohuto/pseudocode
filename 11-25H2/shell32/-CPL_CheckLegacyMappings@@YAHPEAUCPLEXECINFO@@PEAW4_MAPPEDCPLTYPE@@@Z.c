/*
 * XREFs of ?CPL_CheckLegacyMappings@@YAHPEAUCPLEXECINFO@@PEAW4_MAPPEDCPLTYPE@@@Z @ 0x18027DC5C
 * Callers:
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnknown@@@Z @ 0x18027F9A4 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAHPEAKPEAUIUnkno.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CPL_CheckLegacyMappingInRegistry@@YAHPEBG0PEAGIPEAW4_MAPPEDCPLTYPE@@@Z @ 0x18027DB80 (-CPL_CheckLegacyMappingInRegistry@@YAHPEBG0PEAGIPEAW4_MAPPEDCPLTYPE@@@Z.c)
 *     ?CPL_LegacyMappingsMatch@@YAHPEAUCPLEXECINFO@@H@Z @ 0x18027E07C (-CPL_LegacyMappingsMatch@@YAHPEAUCPLEXECINFO@@H@Z.c)
 */

__int64 __fastcall CPL_CheckLegacyMappings(struct CPLEXECINFO *a1, enum _MAPPEDCPLTYPE *a2)
{
  char *v2; // rbp
  unsigned int v5; // ebx
  __int64 v6; // r9
  const unsigned __int16 *FileNameW; // r12
  int i; // esi
  __int64 v9; // r10
  unsigned int v10; // r11d
  char *v11; // r8
  _WORD *v12; // rsi
  __int64 v13; // r10
  int v14; // eax

  v2 = (char *)a1 + 4;
  *(_DWORD *)a2 = 0;
  v5 = 0;
  FileNameW = PathFindFileNameW((LPCWSTR)a1 + 2);
  for ( i = 0; ; ++i )
  {
    if ( (unsigned __int64)i >= 0x2A )
    {
      v12 = (_WORD *)((char *)a1 + 524);
      goto LABEL_11;
    }
    if ( (unsigned int)CPL_LegacyMappingsMatch(a1, i) )
      break;
  }
  StringCchCopyW(v2, 260LL, (char *)(&off_1806523C0)[7 * i + 2]);
  v11 = (char *)&pszStart;
  v12 = (_WORD *)((char *)a1 + 524);
  if ( *(wchar_t **)((char *)&off_1806523C0 + v9 + 40) )
    v11 = *(char **)((char *)&off_1806523C0 + v9 + 40);
  StringCchCopyW((char *)a1 + 524, v10, v11);
  *((_QWORD *)a1 + 131) = *(wchar_t **)((char *)&off_1806523C0 + v13 + 48);
  v14 = *(_DWORD *)((char *)&off_1806523C0 + v13 + 24);
  *(_DWORD *)a2 = v14;
  if ( v14 )
    return 1;
  v5 = PathFindOnPathW((LPWSTR)v2, 0LL);
  if ( v5 )
    return v5;
LABEL_11:
  if ( !(unsigned int)CPL_CheckLegacyMappingInRegistry(
                        FileNameW,
                        *((const unsigned __int16 **)a1 + 131),
                        (unsigned __int16 *)v2,
                        v6,
                        a2) )
    return v5;
  *v12 = 0;
  *((_QWORD *)a1 + 131) = 0LL;
  return 1;
}
