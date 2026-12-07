/*
 * XREFs of ?ProcessKernelTokens@CGlobalSurfaceManager@@AEAAJXZ
 * Callers:
 *     ?s_TokenThreadMain@CGlobalSurfaceManager@@CAKPEAX@Z
 * Callees:
 *     ?clear@?$vector@VAdapterInfo@CGlobalSurfaceManager@@V?$allocator@VAdapterInfo@CGlobalSurfaceManager@@@std@@@std@@QEAAXXZ
 *     ?Clone@CMmcssTask@@QEBAJPEAV1@@Z
 *     ?EnsureAdapterInfo@CGlobalSurfaceManager@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CGlobalSurfaceManager::ProcessKernelTokens(CGlobalSurfaceManager *this)
{
  DWORD v2; // ebx
  signed __int32 v3; // eax
  __int64 v5; // rcx
  int v6; // eax
  signed __int32 LastError; // eax
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+38h] [rbp-20h]

  v8 = *((_QWORD *)this + 16);
  v9 = 0LL;
  v2 = 0;
  while ( !*((_BYTE *)this + 144) )
  {
    SetLastError(0);
    if ( !ResetEvent(*((HANDLE *)this + 16)) )
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( LastError > 0 )
      {
        v2 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( (v2 & 0x80000000) == 0 )
      {
        v2 = -2003304445;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0x183u, 0LL);
      return v2;
    }
    if ( *((_BYTE *)this + 144) )
    {
      return v2;
    }
    CMmcssTask::Clone((LPCRITICAL_SECTION)((char *)g_pComposition + 776), (_RTL_CRITICAL_SECTION *)((char *)this + 408));
    v3 = CGlobalSurfaceManager::EnsureAdapterInfo(this);
    v2 = v3;
    if ( v3 >= 0 )
    {
      v5 = *((_QWORD *)this + 64) - *((_QWORD *)this + 63);
      *(_QWORD *)&v9 = *((_QWORD *)this + 63);
      DWORD2(v9) = -1431655765 * (v5 >> 3);
      v6 = NtTokenManagerThread((__int64)&v8);
      if ( v6 < 0 )
      {
        v2 = v6 | 0x10000000;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6 | 0x10000000, 0x1A3u, 0LL);
      }
      std::vector<CGlobalSurfaceManager::AdapterInfo>::clear((__int64 *)this + 63);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x194u, 0LL);
      WaitForSingleObject(*((HANDLE *)this + 16), 0xFFFFFFFF);
    }
  }
  return v2;
}
