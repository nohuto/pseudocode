/*
 * XREFs of ?GetProcessBaseName@@YAHPEAXPEAGK@Z @ 0x140080004
 * Callers:
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x140080C84 (-IsProcInSysProcs@@YAH_KPEAX@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?wcschr@@YAPEAGPEAGG@Z @ 0x140089048 (-wcschr@@YAPEAGPEAGG@Z.c)
 *     ?wcsrchr@@YAPEAGPEAGG@Z @ 0x14008905C (-wcsrchr@@YAPEAGPEAGG@Z.c)
 *     memcpy_0 @ 0x1400AC3E4 (memcpy_0.c)
 */

__int64 __fastcall GetProcessBaseName(HANDLE hProcess, unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  void *v5; // rax
  unsigned __int16 *v6; // rsi
  DWORD LastError; // edi
  unsigned __int16 v8; // dx
  __int64 v9; // rax
  unsigned __int16 *v10; // rdi
  wchar_t *v11; // rdx
  unsigned __int16 *v12; // rdx
  __int64 v13; // rdi
  __int64 v14; // rax
  void *v16; // [rsp+48h] [rbp+10h] BYREF
  DWORD dwSize; // [rsp+50h] [rbp+18h] BYREF

  dwSize = 4096;
  v3 = 0;
  *a2 = 0;
  v5 = WLAlloc(0x2000uLL);
  v16 = v5;
  v6 = (unsigned __int16 *)v5;
  if ( v5 )
  {
    if ( QueryFullProcessImageNameW(hProcess, 0, (LPWSTR)v5, &dwSize) )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( v6[v9] );
      v10 = &v6[v9];
      v11 = wcsrchr(v6, v8);
      if ( v11 || (v11 = wcschr(v6, 0x3Au)) != 0LL )
        v12 = v11 + 1;
      else
        v12 = v6;
      v13 = v10 - v12;
      dwSize = v13;
      if ( (unsigned int)(v13 + 1) <= 0x104 )
      {
        memcpy_0(a2, v12, 2LL * (unsigned int)v13);
        v14 = (unsigned int)v13;
        LastError = 0;
        a2[v14] = 0;
      }
      else
      {
        LastError = 122;
      }
    }
    else
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xA2u,
          (__int64)&WPP_5e2405cc4c553c47bb07d0527bd630e8_Traceguids,
          LastError);
      }
    }
  }
  else
  {
    LastError = 8;
  }
  if ( v6 )
    UHHeapFree(&v16);
  SetLastError(LastError);
  LOBYTE(v3) = LastError == 0;
  return v3;
}
