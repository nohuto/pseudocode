/*
 * XREFs of ReadObservanceInfo
 * Callers:
 *     FindObservanceInfoAtUtcTime
 * Callees:
 *     __security_check_cookie
 *     CanCheckPreviousEntry
 *     GetDstDataForPreviousYear
 *     GetNoDstStart
 *     GetObservanceEnd
 *     GetTransitionInfo
 *     memcmp_0
 *     memset_0
 */

__int64 __fastcall ReadObservanceInfo(unsigned __int64 *a1, __int64 a2, __int64 a3, int *a4, int *a5, __int64 a6)
{
  unsigned int NoDstStart; // edi
  __int64 v11; // rax
  int v12; // r8d
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  int v15; // eax
  int v16; // r9d
  int v17; // eax
  __int64 v18; // rcx
  __int128 v19; // xmm2
  __int128 v20; // xmm1
  __int16 v21; // ax
  __int128 v22; // xmm0
  int v23; // edx
  DWORD v24; // edx
  int v25; // eax
  __int64 v26; // r8
  int v27; // edx
  BOOL v28; // eax
  int v29; // edx
  __int64 v30; // rax
  FILETIME v32[2]; // [rsp+30h] [rbp-79h] BYREF
  FILETIME FileTime; // [rsp+40h] [rbp-69h] BYREF
  __int128 v34; // [rsp+48h] [rbp-61h] BYREF
  __int64 v35; // [rsp+58h] [rbp-51h]
  _OWORD v36[2]; // [rsp+60h] [rbp-49h] BYREF
  __int128 Buf1; // [rsp+80h] [rbp-29h] BYREF
  __int128 Buf2; // [rsp+90h] [rbp-19h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-9h]

  NoDstStart = 0;
  v11 = *(_QWORD *)(a2 + 32) - *(_QWORD *)(a2 + 48);
  if ( !v11 )
  {
    v11 = *(_QWORD *)(a2 + 40) - *(_QWORD *)(a2 + 56);
  }
  if ( !v11 )
  {
    *a5 = *(_DWORD *)(a2 + 20);
    if ( !a6 )
    {
      return NoDstStart;
    }
    v32[0].dwLowDateTime = 0;
    *(_DWORD *)(a6 + 4) = 0;
    NoDstStart = GetNoDstStart((__int128 *)a2, 1, a6 + 8, v32);
    if ( (NoDstStart & 0x80000000) != 0 )
    {
      return NoDstStart;
    }
    *(_DWORD *)a6 = 0;
    if ( *(_WORD *)(a6 + 266) )
    {
      *(_DWORD *)a6 = *a5 - v32[0].dwLowDateTime;
    }
LABEL_46:
    v16 = 0;
    return (unsigned int)GetObservanceEnd((__int128 *)a2, a3, a4, v16, (_SYSTEMTIME *)(a6 + 284));
  }
  v12 = a4[2];
  v13 = *(_QWORD *)(a3 + 8) + 600000000LL * v12;
  v14 = *(_QWORD *)a3 + 600000000LL * a4[3];
  if ( v13 > *a1 )
  {
    if ( v14 > *a1 )
    {
      goto LABEL_16;
    }
    goto LABEL_11;
  }
  if ( *(_DWORD *)(a3 + 16) && v14 <= *a1 )
  {
LABEL_11:
    if ( *(_DWORD *)(a3 + 16) || v13 > *a1 )
    {
      *a5 = *a4;
      if ( !a6 )
      {
        return NoDstStart;
      }
      *(_DWORD *)(a6 + 4) = 0;
      NoDstStart = -2147467259;
      v17 = *a4 - a4[3];
      *(_DWORD *)a6 = v17;
      FileTime = (FILETIME)(*(_QWORD *)a3 + -600000000LL * v17);
      *(_DWORD *)(a6 + 280) = *a5;
      if ( !FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a6 + 264)) )
      {
        return NoDstStart;
      }
      goto LABEL_46;
    }
LABEL_16:
    if ( *(_DWORD *)(a3 + 16) )
    {
      if ( v13 <= *a1 )
      {
        return (unsigned int)-2147467259;
      }
    }
    else
    {
      if ( v14 <= *a1 )
      {
        return (unsigned int)-2147467259;
      }
      v12 = a4[3];
    }
    *a5 = v12;
    if ( !a6 )
    {
      return NoDstStart;
    }
    *(_DWORD *)((char *)v36 + 2) = 0;
    WORD3(v36[0]) = 0;
    memset_0(v36, 0, 0x42uLL);
    if ( (unsigned int)CanCheckPreviousEntry(a2) )
    {
      NoDstStart = GetDstDataForPreviousYear(v18, (__int64)v36);
    }
    else
    {
      v19 = *(_OWORD *)a2;
      v20 = *(_OWORD *)(a2 + 32);
      v21 = _mm_cvtsi128_si32(*(__m128i *)a2);
      v36[1] = *(_OWORD *)(a2 + 16);
      v22 = *(_OWORD *)(a2 + 48);
      Buf1 = v20;
      *(_QWORD *)&v20 = *(_QWORD *)(a2 + 64);
      v36[0] = v19;
      LOWORD(v36[0]) = v21 - 1;
      Buf2 = v22;
      v39 = v20;
    }
    if ( (NoDstStart & 0x80000000) != 0 )
    {
      return NoDstStart;
    }
    v35 = 0LL;
    v34 = 0LL;
    *(_OWORD *)&v32[0].dwLowDateTime = 0LL;
    NoDstStart = GetTransitionInfo((__int64)v36, (_FILETIME *)&v34, (int *)v32);
    if ( (NoDstStart & 0x80000000) != 0 )
    {
      return NoDstStart;
    }
    if ( !memcmp_0(&Buf1, &Buf2, 0x10uLL) )
    {
      v27 = v35;
      v28 = *(_DWORD *)(a3 + 16) == 0;
      v32[0].dwLowDateTime = 0;
      *(_DWORD *)(a6 + 4) = v28;
      NoDstStart = GetNoDstStart((__int128 *)a2, v27, a6 + 8, v32);
      if ( (NoDstStart & 0x80000000) != 0 )
      {
        return NoDstStart;
      }
      *(_DWORD *)a6 = *a5 - v32[0].dwLowDateTime;
    }
    else
    {
      v23 = *a5;
      if ( (_DWORD)v35 )
      {
        v24 = v23 - v32[0].dwHighDateTime;
        v25 = 0;
        v26 = v34 + 10000000LL * (int)(-60 * v24);
      }
      else
      {
        v24 = v23 - v32[0].dwLowDateTime;
        v25 = 1;
        v26 = *((_QWORD *)&v34 + 1) + 10000000LL * (int)(-60 * v24);
      }
      *(_DWORD *)a6 = v24;
      *(_DWORD *)(a6 + 4) = v25;
      *(_DWORD *)(a6 + 280) = *a5;
      v32[0] = (FILETIME)v26;
      if ( !FileTimeToSystemTime(v32, (LPSYSTEMTIME)(a6 + 264)) )
      {
        NoDstStart = -2147467259;
      }
      if ( (NoDstStart & 0x80000000) != 0 )
      {
        return NoDstStart;
      }
    }
    if ( *(_DWORD *)(a3 + 16) )
    {
      v29 = a4[1];
      v30 = *(_QWORD *)(a3 + 8) + 600000000LL * (a4[2] - v29);
    }
    else
    {
      v29 = *a4;
      v30 = *(_QWORD *)a3 + 600000000LL * (a4[3] - *a4);
    }
    v32[0] = (FILETIME)v30;
    *(_DWORD *)(a6 + 556) = v29;
    if ( !FileTimeToSystemTime(v32, (LPSYSTEMTIME)(a6 + 540)) )
    {
      return (unsigned int)-2147467259;
    }
    return NoDstStart;
  }
  *a5 = a4[1];
  if ( a6 )
  {
    v15 = a4[1] - a4[2];
    *(_DWORD *)a6 = v15;
    NoDstStart = -2147467259;
    *(_DWORD *)(a6 + 4) = 1;
    FileTime = (FILETIME)(*(_QWORD *)(a3 + 8) + -600000000LL * v15);
    if ( FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a6 + 264)) )
    {
      v16 = 1;
      *(_DWORD *)(a6 + 280) = *a5;
      return (unsigned int)GetObservanceEnd((__int128 *)a2, a3, a4, v16, (_SYSTEMTIME *)(a6 + 284));
    }
  }
  return NoDstStart;
}
