/*
 * XREFs of ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180078460
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     _GetGrpLog @ 0x1800782E0 (_GetGrpLog.c)
 *     _GetAppropriateLog @ 0x1800783A4 (_GetAppropriateLog.c)
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x1800786CC (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180078CD4 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x18007A0BC (-GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x18007A174 (-GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     lstrlenW_0 @ 0x180235B37 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x180235CD7 (PathCommonPrefixW_0.c)
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x180521580 (-GetUserTime@CUADBLog@@QEAAKPEBG@Z.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

__int64 __fastcall CUserAssist::QueryEntry(
        CUserAssist *this,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        struct tagUEMINFO *a4)
{
  GUID *AppropriateLog; // rax
  CUADBLog *GrpLog; // rbx
  int v9; // r13d
  unsigned int v10; // r15d
  __int64 v11; // rsi
  int v12; // eax
  __int64 v13; // r12
  OLECHAR v15; // ax
  OLECHAR *v16; // rcx
  OLECHAR *v17; // rax
  signed __int64 v18; // r14
  PWSTR ppszPath; // [rsp+20h] [rbp-E0h] BYREF
  GUID *rguid; // [rsp+28h] [rbp-D8h] BYREF
  OLECHAR sz[2088]; // [rsp+30h] [rbp-D0h] BYREF

  if ( !g_fNoUA && !(unsigned int)SHWindowsPolicy(&POLID_NoInstrumentation) )
  {
    AppropriateLog = GetAppropriateLog(a2, a3);
    GrpLog = (CUADBLog *)GetGrpLog(AppropriateLog);
    if ( GrpLog )
    {
      v9 = 0;
      v10 = 0;
      v11 = 2084LL;
      while ( v10 < 4 )
      {
        ppszPath = 0LL;
        rguid = (GUID *)((char *)&unk_18075E120 + 16 * v10);
        if ( SHGetKnownFolderPath(rguid, 0x5000u, 0LL, &ppszPath) >= 0 )
        {
          v12 = PathCommonPrefixW_0(ppszPath, a3, 0LL);
          v13 = v12;
          if ( v12 && v12 == lstrlenW_0(ppszPath) )
          {
            StringFromGUID2(rguid, sz, 2084);
            StringCchCatW(sz, 2084LL, (char *)&a3[v13]);
            v9 = 1;
          }
          CoTaskMemFree(ppszPath);
        }
        ++v10;
        if ( v9 )
          goto LABEL_10;
      }
      v18 = (char *)a3 - (char *)sz;
      v16 = sz;
      do
      {
        if ( v11 == -2147481562 )
          break;
        v15 = *(OLECHAR *)((char *)v16 + v18);
        if ( !v15 )
          break;
        *v16++ = v15;
        --v11;
      }
      while ( v11 );
      v17 = v16 - 1;
      if ( v11 )
        v17 = v16;
      *v17 = 0;
LABEL_10:
      if ( (*((_BYTE *)a4 + 4) & 2) != 0 )
        *((_DWORD *)a4 + 3) = CUADBLog::GetCount(GrpLog, sz, 0LL);
      if ( (*((_BYTE *)a4 + 4) & 4) != 0 )
        *((_DWORD *)a4 + 4) = CUADBLog::GetCount(GrpLog, sz, 1LL);
      if ( (*((_BYTE *)a4 + 4) & 8) != 0 )
        *((_DWORD *)a4 + 5) = CUADBLog::GetUserTime(GrpLog, sz);
      if ( (*((_BYTE *)a4 + 4) & 1) != 0 )
        *((_QWORD *)a4 + 3) = **(_QWORD **)&CUADBLog::GetFileTime(GrpLog, (const unsigned __int16 *)&rguid);
      if ( (*((_BYTE *)a4 + 4) & 0x10) != 0 )
        *((float *)a4 + 2) = CUADBLog::GetRelevance(GrpLog, sz);
      if ( (*((_BYTE *)a4 + 4) & 0x20) != 0 )
        *((_DWORD *)a4 + 8) = CUADBLog::GetExcludeNewAppFromMFU(GrpLog, sz);
    }
  }
  return 0LL;
}
