/*
 * XREFs of ?DCMIDMtoDFM@@YAJIPEAI@Z @ 0x180267428
 * Callers:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180067580 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800D4B10 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DCMIDMtoDFM(int a1, unsigned int *a2)
{
  __int64 v2; // rax
  unsigned int v3; // r8d

  v2 = 0LL;
  v3 = -2147024809;
  while ( (unsigned int)v2 < 8 )
  {
    if ( dword_180676690[2 * v2 + 1] == a1 )
    {
      v3 = 0;
      *a2 = dword_180676690[2 * v2];
      return v3;
    }
    v2 = (unsigned int)(v2 + 1);
  }
  return v3;
}
