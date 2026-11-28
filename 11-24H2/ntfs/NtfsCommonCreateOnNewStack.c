/*
 * XREFs of NtfsCommonCreateOnNewStack @ 0x1401B3320
 * Callers:
 *     NtfsCommonQueryOpen @ 0x1401B2F50 (NtfsCommonQueryOpen.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCompleteCreateRequest @ 0x1401B3610 (NtfsCompleteCreateRequest.c)
 */

__int64 __fastcall NtfsCommonCreateOnNewStack(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  NTSTATUS v6; // eax
  int v7; // esi
  unsigned int v8; // edi
  unsigned int v9; // eax
  unsigned int v10; // ecx
  _QWORD v12[3]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v13; // [rsp+48h] [rbp-20h]

  *(_DWORD *)(a1 + 16) |= 1u;
  v12[0] = a1;
  v12[1] = a2;
  v12[2] = a3;
  v13 = 0LL;
  v6 = KeExpandKernelStackAndCalloutEx(NtfsCommonCreateCallout, v12, 0x6000uLL, 0, 0LL);
  v7 = DWORD2(v13);
  v8 = v6;
  if ( v6 >= 0 && DWORD2(v13) == 259 )
    return 259LL;
  v9 = *(_DWORD *)(a1 + 16) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 16) = v9;
  if ( (v8 & 0x80000000) != 0 )
  {
    if ( v8 == -1073741801 )
      v8 = -1073741670;
    NtfsCompleteCreateRequest(a1, a3, a2, v8);
    if ( NtfsStatusDebugFlags
      && v8 < 0xFFFFFFED
      && v8 != -1073741802
      && v8 != -1073741807
      && v8 + 2147483643 > 1
      && v8 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v8, 0xA04EDu);
    }
    return v8;
  }
  else
  {
    if ( (v9 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 16) = v9 & 0xFFFFFFFD;
      if ( (*(_DWORD *)(a1 + 12) & 2) != 0 || *(_QWORD *)(a3 + 136) )
      {
        if ( NtfsStatusDebugFlags
          && DWORD2(v13)
          && DWORD2(v13) != 294
          && (unsigned int)(DWORD2(v13) - 298) > 1
          && DWORD2(v13) < 0xFFFFFFED
          && DWORD2(v13) != -1073741608
          && DWORD2(v13) != -1073741802
          && DWORD2(v13) != -1073741807
          && (unsigned int)(DWORD2(v13) + 2147483643) > 1
          && DWORD2(v13) != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, DWORD2(v13), 0xA6017u);
        }
        NtfsExtendedCompleteRequestInternal(a1, 0LL, v7, 1u, v7 >= 0);
      }
      else
      {
        if ( NtfsStatusDebugFlags
          && DWORD2(v13)
          && DWORD2(v13) != 294
          && (unsigned int)(DWORD2(v13) - 298) > 1
          && DWORD2(v13) < 0xFFFFFFED
          && DWORD2(v13) != -1073741608
          && DWORD2(v13) != -1073741802
          && DWORD2(v13) != -1073741807
          && (unsigned int)(DWORD2(v13) + 2147483643) > 1
          && DWORD2(v13) != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, DWORD2(v13), 0xA602Eu);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, v7, a2 != 0, v7 >= 0);
      }
    }
    v10 = DWORD2(v13);
    if ( NtfsStatusDebugFlags
      && DWORD2(v13)
      && DWORD2(v13) != 294
      && (unsigned int)(DWORD2(v13) - 298) > 1
      && DWORD2(v13) < 0xFFFFFFED
      && DWORD2(v13) != -1073741608
      && DWORD2(v13) != -1073741802
      && DWORD2(v13) != -1073741807
      && (unsigned int)(DWORD2(v13) + 2147483643) > 1
      && DWORD2(v13) != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, DWORD2(v13), 0xA050Eu);
      return DWORD2(v13);
    }
    return v10;
  }
}
