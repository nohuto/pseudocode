/*
 * XREFs of ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _GetAppropriateLog
 *     _GetGrpLog
 *     lstrlenW_0
 *     PathCommonPrefixW_0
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

  if ( !g_fNoUA && !(unsigned int)SHWindowsPolicy((__int64)&POLID_NoInstrumentation) )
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
        {
          goto LABEL_10;
        }
      }
      v18 = (char *)a3 - (char *)sz;
      v16 = sz;
      do
      {
        if ( v11 == -2147481562 )
        {
          break;
        }
        v15 = *(OLECHAR *)((char *)v16 + v18);
        if ( !v15 )
        {
          break;
        }
        *v16++ = v15;
        --v11;
      }
      while ( v11 );
      v17 = v16 - 1;
      if ( v11 )
      {
        v17 = v16;
      }
      *v17 = 0;
LABEL_10:
      if ( (*((_BYTE *)a4 + 4) & 2) != 0 )
      {
        *((_DWORD *)a4 + 3) = CUADBLog::GetCount(GrpLog, sz, 0);
      }
      if ( (*((_BYTE *)a4 + 4) & 4) != 0 )
      {
        *((_DWORD *)a4 + 4) = CUADBLog::GetCount(GrpLog, sz, 1);
      }
      if ( (*((_BYTE *)a4 + 4) & 8) != 0 )
      {
        *((_DWORD *)a4 + 5) = CUADBLog::GetUserTime(GrpLog, sz);
      }
      if ( (*((_BYTE *)a4 + 4) & 1) != 0 )
      {
        *((_QWORD *)a4 + 3) = **(_QWORD **)&CUADBLog::GetFileTime(GrpLog, (unsigned __int16 *)&rguid, sz);
      }
      if ( (*((_BYTE *)a4 + 4) & 0x10) != 0 )
      {
        *((float *)a4 + 2) = CUADBLog::GetRelevance(GrpLog, sz);
      }
      if ( (*((_BYTE *)a4 + 4) & 0x20) != 0 )
      {
        *((_DWORD *)a4 + 8) = CUADBLog::GetExcludeNewAppFromMFU(GrpLog, sz);
      }
    }
  }
  return 0LL;
}
