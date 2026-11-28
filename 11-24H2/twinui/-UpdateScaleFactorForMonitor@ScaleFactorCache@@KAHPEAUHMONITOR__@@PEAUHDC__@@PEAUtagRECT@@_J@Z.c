/*
 * XREFs of ?UpdateScaleFactorForMonitor@ScaleFactorCache@@KAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x18009C350
 * Callers:
 *     <none>
 * Callees:
 *     ?SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z @ 0x1800D96FC (-SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z.c)
 */

__int64 __fastcall ScaleFactorCache::UpdateScaleFactorForMonitor(HMONITOR a1, HDC a2, struct tagRECT *a3, int *a4)
{
  int v5; // edi
  unsigned int v6; // esi
  __int64 v7; // rax
  _DWORD *v8; // rdx
  __int64 i; // rcx
  _FILETIME v10; // rcx
  __int64 v11; // r8
  __int64 v13; // [rsp+20h] [rbp-18h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-10h] BYREF

  LODWORD(v13) = 100;
  v5 = 0;
  if ( (int)GetScaleFactorForMonitor_Uncached(a1, &v13, a3) >= 0 )
  {
    v6 = v13;
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v7 = *a4;
    v8 = a4 + 10;
    for ( i = 0LL; i < v7; ++i )
    {
      if ( *v8 == v6 )
      {
        v10 = SystemTimeAsFileTime;
        v11 = 8 * (v5 + 1LL);
        v13 = *(_QWORD *)&a4[v11];
        if ( *(_QWORD *)&SystemTimeAsFileTime - v13 >= 6048000000000LL )
        {
          *((_BYTE *)a4 + 360) = 1;
          *(_FILETIME *)&a4[v11] = v10;
        }
        return 1LL;
      }
      ++v5;
      v8 += 8;
    }
    if ( *a4 < 10 )
    {
      *((_BYTE *)a4 + 360) = 1;
      a4[8 * v7 + 10] = v6;
      *(_FILETIME *)&a4[8 * ++*a4] = SystemTimeAsFileTime;
      ScaleFactorInfo::SqmScaleFactorChanged(0LL, v6);
    }
  }
  return 1LL;
}
