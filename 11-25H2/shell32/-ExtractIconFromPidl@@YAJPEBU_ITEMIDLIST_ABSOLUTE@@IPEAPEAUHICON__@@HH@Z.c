/*
 * XREFs of ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x1801E4B1C
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800A1214 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180023574 (-SHCoInitialize@@YAJXZ.c)
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x18012FC68 (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1801B0620 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 *     ??$IconCache_ExtractResult@PEBGAEAHAEAI_NAEAJ@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI$$QEA_NAEAJ@Z @ 0x180216408 (--$IconCache_ExtractResult@PEBGAEAHAEAI_NAEAJ@IconCacheTelemetry@@SAX$$QEAPEBGAEAHAEAI$$QEA_NAEA.c)
 *     ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z @ 0x1802318C8 (-CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ExtractIconFromPidl(LPCITEMIDLIST pidl, unsigned int a2, HICON *a3, int a4, int a5)
{
  HRESULT v9; // r13d
  int IconW; // ebx
  unsigned int v11; // edi
  struct IExtractIconW *v12; // rsi
  const unsigned __int16 *v13; // rdx
  int v14; // eax
  HICON *flags; // [rsp+20h] [rbp-E0h]
  HICON *flagsa; // [rsp+20h] [rbp-E0h]
  bool v18; // [rsp+40h] [rbp-C0h] BYREF
  const unsigned __int16 *v19; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE h; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v23; // [rsp+68h] [rbp-98h] BYREF
  int v24; // [rsp+6Ch] [rbp-94h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  ppidlLast = 0LL;
  ppv = 0LL;
  v9 = SHCoInitialize();
  IconW = SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  v11 = IconW;
  if ( IconW >= 0 )
  {
    h = 0LL;
    IconW = GetExtractIconW((IShellFolder *)ppv, ppidlLast, a2, (struct IExtractIconW **)&h);
    v11 = IconW;
    if ( IconW >= 0 )
    {
      memset_0(pszPath, 0, 0x208uLL);
      v23 = 0;
      v24 = 0;
      v12 = (struct IExtractIconW *)h;
      IconW = (*(__int64 (__fastcall **)(HANDLE, _QWORD, WCHAR *, __int64, unsigned int *, int *))(*(_QWORD *)h + 24LL))(
                h,
                a2,
                pszPath,
                260LL,
                &v23,
                &v24);
      LODWORD(h) = IconW;
      v18 = (v24 & 0x40) != 0;
      v19 = LoggingUtil::CensorFilePath(pszPath, v13);
      IconCacheTelemetry::IconCache_ExtractResult<unsigned short const *,int &,unsigned int &,bool,long &>(
        (unsigned int)&v19,
        (unsigned int)&v23,
        (unsigned int)&v24,
        (unsigned int)&v18,
        (__int64)&h);
      v11 = IconW;
      if ( IconW >= 0 )
      {
        v14 = IExtractIcon_Extract(v12, pszPath, v23, a3, flags, a4);
        v11 = v14;
        IconW = v14;
        if ( v14 == 1 && !a5 )
        {
          h = 0LL;
          if ( a4 > 32 )
            v14 = IExtractIcon_Extract(v12, pszPath, v23, (HICON *)&h, flagsa, 0x30u);
          if ( v14 == 1 )
            v14 = IExtractIcon_Extract(v12, pszPath, v23, (HICON *)&h, flagsa, 0x20u);
          if ( !v14 )
            *a3 = (HICON)CopyImage(h, 1u, a4, a4, 0);
          IconW = *a3 == 0LL;
          DestroyIcon((HICON)h);
          v11 = IconW;
        }
      }
      ((void (__fastcall *)(struct IExtractIconW *))v12->lpVtbl[1].GetIconLocation)(v12);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( !v9 )
  {
    CoUninitialize();
    return v11;
  }
  return (unsigned int)IconW;
}
