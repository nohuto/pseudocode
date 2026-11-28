/*
 * XREFs of ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ @ 0x18008431C
 * Callers:
 *     ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z @ 0x1800841B0 (-UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z.c)
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x180084288 (-UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 */

void __fastcall ScaleFactorInfo::RemoveStaleScaleFactors(ScaleFactorInfo *this)
{
  int v2; // r14d
  int v3; // r15d
  _DWORD *v4; // rdi
  char *v5; // rsi
  __int64 v6; // rcx
  int v7; // r12d
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-50h] BYREF
  _FILETIME v9; // [rsp+28h] [rbp-48h]
  __int64 v10; // [rsp+30h] [rbp-40h]
  __int128 v11; // [rsp+38h] [rbp-38h] BYREF
  __int128 v12; // [rsp+48h] [rbp-28h]
  __int128 v13; // [rsp+58h] [rbp-18h]

  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = 0;
  v3 = 0;
  if ( *(int *)this > 0 )
  {
    v4 = (_DWORD *)((char *)this + 40);
    v5 = (char *)this + 32;
    do
    {
      v6 = *((_QWORD *)v4 - 1);
      v9 = SystemTimeAsFileTime;
      v10 = v6;
      if ( (unsigned __int64)(*(_QWORD *)&SystemTimeAsFileTime - v6) > 0x46B8E92D7FFFLL )
      {
        *((_BYTE *)this + 360) = 1;
        v7 = *v4;
        if ( (unsigned int)WinSqmIsOptedIn() )
        {
          v13 = 0LL;
          DWORD2(v13) = 0;
          v11 = 0LL;
          DWORD2(v11) = 1;
          v12 = 0LL;
          LODWORD(v11) = 1;
          DWORD2(v12) = v7;
          LODWORD(v12) = 1;
          LODWORD(v13) = 1;
          WinSqmAddToStream(0LL, 12035LL, 3LL, &v11);
        }
      }
      else
      {
        ++v2;
        *((_DWORD *)v5 + 2) = *v4;
        *(_QWORD *)v5 = *((_QWORD *)v4 - 1);
        v5 += 32;
      }
      ++v3;
      v4 += 8;
    }
    while ( v3 < *(_DWORD *)this );
  }
  *(_DWORD *)this = v2;
}
