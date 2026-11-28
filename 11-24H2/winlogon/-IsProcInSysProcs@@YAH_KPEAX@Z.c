/*
 * XREFs of ?IsProcInSysProcs@@YAH_KPEAX@Z @ 0x140080A04
 * Callers:
 *     ?TSJobCallback@@YAXPEAXE@Z @ 0x140082CF0 (-TSJobCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 *     ?GetProcessBaseName@@YAHPEAXPEAGK@Z @ 0x14007FD84 (-GetProcessBaseName@@YAHPEAXPEAGK@Z.c)
 *     WPP_SF_Di @ 0x1400894E8 (WPP_SF_Di.c)
 */

__int64 __fastcall IsProcInSysProcs(__int64 a1, void *a2)
{
  unsigned int v2; // ebx
  DWORD i; // edi
  unsigned __int16 *v5; // rdx
  DWORD LastError; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int16 v10[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = 0;
  if ( NumSysProcs )
  {
    if ( (unsigned int)GetProcessBaseName(a2, v10) )
    {
      for ( i = 0; i < NumSysProcs; ++i )
      {
        v5 = SysProcs[i];
        if ( v5 && !(unsigned int)_o__wcsicmp(v10, v5) )
          return 1;
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_Di(*((_QWORD *)WPP_GLOBAL_Control + 2), v7, v8, LastError, a1);
    }
  }
  return v2;
}
