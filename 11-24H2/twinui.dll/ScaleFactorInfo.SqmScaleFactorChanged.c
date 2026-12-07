/*
 * XREFs of ?SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z
 * Callers:
 *     ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall ScaleFactorInfo::SqmScaleFactorChanged(__int64 a1, int a2)
{
  int v3; // edi
  __int64 result; // rax
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  __int128 v6; // [rsp+30h] [rbp-38h]
  __int128 v7; // [rsp+40h] [rbp-28h]

  v3 = a1;
  result = WinSqmIsOptedIn(a1);
  if ( (_DWORD)result )
  {
    v7 = 0LL;
    DWORD2(v7) = 0;
    v5 = 0LL;
    DWORD2(v5) = v3;
    v6 = 0LL;
    LODWORD(v5) = 1;
    DWORD2(v6) = a2;
    LODWORD(v6) = 1;
    LODWORD(v7) = 1;
    return WinSqmAddToStream(0LL, 12035LL, 3LL, (__int64)&v5, v5);
  }
  return result;
}
