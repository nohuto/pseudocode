/*
 * XREFs of ?_Init@CMtPtLocal@@AEAAJPEBG@Z @ 0x1805AF754
 * Callers:
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x180229CC4 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800D78C8 (-IsLowMICProcess@@YAHXZ.c)
 *     ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z @ 0x1801C2FFC (-RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z.c)
 */

__int64 __fastcall CMtPtLocal::_Init(CMtPtLocal *this, WCHAR *a2)
{
  int v4; // ebx
  int v5; // edi
  unsigned int v6; // r10d
  BOOL v7; // eax
  unsigned int v9; // [rsp+28h] [rbp-20h]
  unsigned int v10; // [rsp+30h] [rbp-18h]

  v4 = 1 << PathGetDriveNumberW(a2);
  if ( (GetLogicalDrives() & v4) != 0 )
  {
    *((_DWORD *)this + 146) = 1;
    v5 = StringCchCopyW((char *)this + 52, 260LL, (char *)a2);
    if ( v5 >= 0 )
    {
      PathCchAddBackslash((PWSTR)this + 26, v6);
      *((_WORD *)this + 298) = 0;
      StringCchCopyW((char *)this + 596, 2LL, (char *)this + 52);
      v7 = IsLowMICProcess();
      CRegSupport::RSInitRoot(
        this,
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
        (const unsigned __int16 *)this + 298,
        v7 ? 131097 : 131103,
        v9,
        v10);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
