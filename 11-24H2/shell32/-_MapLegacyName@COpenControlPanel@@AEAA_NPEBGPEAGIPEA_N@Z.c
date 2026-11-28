/*
 * XREFs of ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x180326AF0
 * Callers:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x18018B400 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 *     ?_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z @ 0x1803269F4 (-_GetPathWithLegacyCheck@COpenControlPanel@@AEAAJPEBGPEAGI_NPEA_N3@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18010815C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

char __fastcall COpenControlPanel::_MapLegacyName(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        char *a3,
        __int64 a4,
        bool *a5)
{
  wchar_t **v5; // rdi
  char v8; // bl
  unsigned int v9; // ebp
  HKEY phkResult; // [rsp+30h] [rbp-248h] BYREF
  WCHAR SubKey[256]; // [rsp+40h] [rbp-238h] BYREF

  v5 = &off_18063DA98;
  v8 = 0;
  v9 = 0;
  *a5 = 0;
  *(_WORD *)a3 = 0;
  do
  {
    if ( v8 )
      return v8;
    if ( CompareStringOrdinal(a2, -1, *(v5 - 1), -1, 1) == 2 )
    {
      StringCchCopyW(a3, 260LL, (char *)*v5);
      v8 = 1;
      *a5 = *((_BYTE *)v5 + 8);
    }
    ++v9;
    v5 += 3;
  }
  while ( v9 < 0x1F );
  if ( !v8
    && (int)StringCchPrintfW(
              SubKey,
              256LL,
              L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
              a2) >= 0 )
  {
    phkResult = 0LL;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &phkResult) )
    {
      if ( SHRegGetStringEx(phkResult, 0LL, L"AppletCanonicalName", 2u, (unsigned __int16 *)a3, 0x104u) < 0 )
      {
        if ( SHRegGetStringEx(phkResult, 0LL, L"ShellExecute", 0x10000006u, (unsigned __int16 *)a3, 0x104u) < 0 )
        {
LABEL_14:
          RegCloseKey(phkResult);
          return v8;
        }
        *a5 = 1;
      }
      else
      {
        *a5 = 0;
      }
      v8 = 1;
      goto LABEL_14;
    }
  }
  return v8;
}
