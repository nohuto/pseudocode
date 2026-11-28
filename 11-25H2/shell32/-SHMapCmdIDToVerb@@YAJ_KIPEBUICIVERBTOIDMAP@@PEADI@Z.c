/*
 * XREFs of ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x180113F28
 * Callers:
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x180113DA0 (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180113DF0 (-GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x180113E90 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x180127880 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z @ 0x18020AF7C (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 *     ?GetCommandString@CCDBurn@@UEAAJ_KIPEAIPEADI@Z @ 0x18024D330 (-GetCommandString@CCDBurn@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x180268D50 (-GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CNullSpaceContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180370880 (-GetCommandString@CNullSpaceContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CMergedFldrContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1803F3C90 (-GetCommandString@CMergedFldrContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18042AE80 (-GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHMapCmdIDToVerb(
        const WCHAR *pszStr1,
        char a2,
        const struct ICIVERBTOIDMAP *a3,
        char *a4,
        unsigned int a5)
{
  const WCHAR *v9; // r9
  int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int16 v13; // ax
  char *v14; // rax
  const char *v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r9
  char v19; // al
  char *v20; // rax
  const CHAR *v21; // rdx

  if ( (unsigned __int64)pszStr1 >= 0x10000 )
  {
    if ( (a2 & 4) != 0 )
    {
      while ( *((_DWORD *)a3 + 4) != -1 )
      {
        if ( *(_QWORD *)a3 && !StrCmpICW(pszStr1, *(LPCWSTR *)a3) )
          goto LABEL_7;
        a3 = (const struct ICIVERBTOIDMAP *)((char *)a3 + 24);
      }
    }
    else
    {
      while ( *((_DWORD *)a3 + 4) != -1 )
      {
        v21 = (const CHAR *)*((_QWORD *)a3 + 1);
        if ( v21 && !StrCmpICA((LPCSTR)pszStr1, v21) )
          goto LABEL_21;
        a3 = (const struct ICIVERBTOIDMAP *)((char *)a3 + 24);
      }
    }
  }
  else
  {
    while ( *((_DWORD *)a3 + 4) != -1 )
    {
      if ( *((_DWORD *)a3 + 4) == (_DWORD)pszStr1 )
        goto LABEL_6;
      a3 = (const struct ICIVERBTOIDMAP *)((char *)a3 + 24);
    }
  }
  a3 = 0LL;
LABEL_6:
  if ( (a2 & 4) != 0 )
  {
LABEL_7:
    if ( a3 && *(_QWORD *)a3 )
    {
      v9 = *(const WCHAR **)a3;
      v10 = 1;
    }
    else
    {
      v10 = 0;
      v9 = &pszStart;
    }
    v11 = a5;
    if ( a5 )
    {
      if ( a5 > 0x7FFFFFFFuLL )
      {
        *(_WORD *)a4 = 0;
      }
      else
      {
        v12 = (char *)v9 - a4;
        do
        {
          if ( !(2147483646LL - a5 + v11) )
            break;
          v13 = *(_WORD *)&a4[v12];
          if ( !v13 )
            break;
          *(_WORD *)a4 = v13;
          a4 += 2;
          --v11;
        }
        while ( v11 );
        v14 = a4 - 2;
        if ( v11 )
          v14 = a4;
        *(_WORD *)v14 = 0;
      }
    }
  }
  else
  {
LABEL_21:
    if ( a3 && *((_QWORD *)a3 + 1) )
    {
      v16 = (const char *)*((_QWORD *)a3 + 1);
      v10 = 1;
    }
    else
    {
      v10 = 0;
      v16 = byte_18067C530;
    }
    v17 = a5;
    if ( a5 )
    {
      if ( a5 > 0x7FFFFFFFuLL )
      {
        *a4 = 0;
      }
      else
      {
        v18 = v16 - a4;
        do
        {
          if ( !(2147483646LL - a5 + v17) )
            break;
          v19 = a4[v18];
          if ( !v19 )
            break;
          *a4++ = v19;
          --v17;
        }
        while ( v17 );
        v20 = a4 - 1;
        if ( v17 )
          v20 = a4;
        *v20 = 0;
      }
    }
  }
  return v10 == 0 ? 0x80004005 : 0;
}
