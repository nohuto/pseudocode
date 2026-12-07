/*
 * XREFs of ?GetProcessBaseName@@YAHPEAXPEAGK@Z
 * Callers:
 *     ?IsProcInSysProcs@@YAH_KPEAX@Z
 * Callees:
 *     ?wcschr@@YAPEAGPEAGG@Z
 *     ?wcsrchr@@YAPEAGPEAGG@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     memcpy_0
 *     UHHeapFree
 *     WPP_SF_d
 */

__int64 __fastcall GetProcessBaseName(HANDLE hProcess, unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  void *v5; // rax
  unsigned __int16 *v6; // rsi
  DWORD LastError; // edi
  __int64 v8; // rax
  unsigned __int16 *v9; // rdi
  unsigned __int16 *v10; // rdx
  unsigned __int16 *v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rax
  void *v15; // [rsp+48h] [rbp+10h] BYREF
  DWORD dwSize; // [rsp+50h] [rbp+18h] BYREF

  dwSize = 4096;
  v3 = 0;
  *a2 = 0;
  v5 = WLAlloc(0x2000uLL);
  v15 = v5;
  v6 = (unsigned __int16 *)v5;
  if ( v5 )
  {
    if ( QueryFullProcessImageNameW(hProcess, 0, (LPWSTR)v5, &dwSize) )
    {
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( v6[v8] );
      v9 = &v6[v8];
      v10 = wcsrchr(v6);
      if ( v10 || (v10 = wcschr(v6, 0x3Au)) != 0LL )
      {
        v11 = v10 + 1;
      }
      else
      {
        v11 = v6;
      }
      v12 = v9 - v11;
      dwSize = v12;
      if ( (unsigned int)(v12 + 1) <= 0x104 )
      {
        memcpy_0(a2, v11, 2LL * (unsigned int)v12);
        v13 = (unsigned int)v12;
        LastError = 0;
        a2[v13] = 0;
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
  {
    UHHeapFree(&v15);
  }
  SetLastError(LastError);
  LOBYTE(v3) = LastError == 0;
  return v3;
}
