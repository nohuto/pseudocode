/*
 * XREFs of ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x1801B7ED0
 * Callers:
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1801B7BB0 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180021E58 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     ?CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z @ 0x1801B8330 (-CPL_CallEntry@@YA_JPEBUCPLMODULE@@PEAUHWND__@@I_J2@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18039D8C8 (-_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 *     ?_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x18039DE04 (-_TerminateControl@@YAXPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 */

__int64 __fastcall _InitializeCPLModule(struct CPLMODULE *a1)
{
  unsigned int v2; // ebx
  FARPROC ProcAddress; // rax
  int v4; // eax
  int v5; // r14d
  HDSA v6; // rax
  int i; // esi
  const WCHAR *FileNameW; // rax
  LPWSTR ppwsz; // [rsp+30h] [rbp-50h] BYREF
  LPWSTR pszMenu[2]; // [rsp+38h] [rbp-48h] BYREF
  __int128 v12; // [rsp+48h] [rbp-38h]
  __int128 v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+68h] [rbp-18h]

  v2 = 0;
  ProcAddress = GetProcAddress(*((HMODULE *)a1 + 1), "CPlApplet");
  *((_QWORD *)a1 + 69) = ProcAddress;
  if ( ProcAddress )
  {
    if ( CPL_CallEntry(a1, 0LL, 1u, 0LL, 0LL) )
    {
      v4 = CPL_CallEntry(a1, 0LL, 2u, 0LL, 0LL);
      v5 = v4;
      if ( v4 > 0 )
      {
        v6 = DSA_Create(56, v4);
        *((_QWORD *)a1 + 70) = v6;
        if ( v6 )
        {
          for ( i = 0; i < v5; ++i )
          {
            v13 = 0LL;
            LODWORD(v13) = i;
            *(_OWORD *)pszMenu = 0LL;
            v14 = 0LL;
            v12 = 0LL;
            if ( (unsigned int)_InitializeControl(a1, pszMenu) )
            {
              SHStripMneumonicW(pszMenu[0]);
              if ( DSA_InsertItem(*((HDSA *)a1 + 70), 0x7FFFFFFF, pszMenu) >= 0 )
                continue;
            }
            _TerminateControl(a1, pszMenu);
            return v2;
          }
          CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
          *((_DWORD *)a1 + 146) = 1;
          LeaveCriticalSection(&g_csCPLLoadedLock);
          return 1;
        }
      }
    }
    else
    {
      *((_QWORD *)a1 + 69) = 0LL;
    }
  }
  else
  {
    AcquireSRWLockExclusive(&g_srwDontLoadLock);
    if ( g_dpaDontLoadCpl || (g_dpaDontLoadCpl = DPA_Create(4)) != 0LL )
    {
      ppwsz = 0LL;
      FileNameW = PathFindFileNameW((LPCWSTR)a1 + 16);
      if ( SHStrDupW(FileNameW, &ppwsz) >= 0 )
        DPA_InsertPtr(g_dpaDontLoadCpl, 0x7FFFFFFF, ppwsz);
    }
    ReleaseSRWLockExclusive(&g_srwDontLoadLock);
  }
  return v2;
}
