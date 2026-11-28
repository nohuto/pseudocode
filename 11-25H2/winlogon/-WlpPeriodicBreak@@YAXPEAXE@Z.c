/*
 * XREFs of ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x140073870
 * Callers:
 *     <none>
 * Callees:
 *     ?WppStart@@YAKEK@Z @ 0x140033460 (-WppStart@@YAKEK@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     Attach @ 0x1400A4484 (Attach.c)
 *     Breakin @ 0x1400A4814 (Breakin.c)
 */

void __fastcall WlpPeriodicBreak(PVOID a1)
{
  ULONG ReturnLength; // [rsp+30h] [rbp-50h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-48h] BYREF
  __int128 TokenInformation; // [rsp+40h] [rbp-40h] BYREF
  __int128 v5; // [rsp+50h] [rbp-30h]
  __int128 v6; // [rsp+60h] [rbp-20h]
  __int64 v7; // [rsp+70h] [rbp-10h]

  TokenHandle = 0LL;
  ReturnLength = 0;
  v7 = 0LL;
  TokenInformation = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle) >= 0 )
  {
    if ( NtQueryInformationToken(TokenHandle, TokenStatistics, &TokenInformation, 0x38u, &ReturnLength) >= 0
      && !(_QWORD)v5 )
    {
      __debugbreak();
    }
    NtClose(TokenHandle);
  }
  if ( a1 )
  {
    NtSystemDebugControl(SysDbgGetUmBreakPid, 0LL, 0, &g_BreakinProcessId, 4u, 0LL);
    NtSystemDebugControl(SysDbgGetUmAttachPid, 0LL, 0, &g_AttachProcessId, 4u, 0LL);
  }
  if ( g_BreakinProcessId )
  {
    Breakin();
    g_BreakinProcessId = 0;
  }
  if ( g_AttachProcessId )
  {
    Attach();
    g_AttachProcessId = 0;
  }
  WppStart(0, 0);
}
