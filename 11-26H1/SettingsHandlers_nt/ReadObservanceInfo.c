/*
 * XREFs of ReadObservanceInfo @ 0x18023ACE4
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x18023979C (FindObservanceInfoAtUtcTime.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     memcmp_0 @ 0x180011662 (memcmp_0.c)
 *     CanCheckPreviousEntry @ 0x180239618 (CanCheckPreviousEntry.c)
 *     GetDstDataForPreviousYear @ 0x180239D04 (GetDstDataForPreviousYear.c)
 *     GetNoDstStart @ 0x18023A14C (GetNoDstStart.c)
 *     GetObservanceEnd @ 0x18023A368 (GetObservanceEnd.c)
 *     GetTransitionInfo @ 0x18023A8E0 (GetTransitionInfo.c)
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
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int128 v21; // xmm2
  __int128 v22; // xmm1
  __int16 v23; // ax
  __int128 v24; // xmm0
  int v25; // edx
  DWORD v26; // edx
  int v27; // eax
  __int64 v28; // r8
  int v29; // edx
  BOOL v30; // eax
  int v31; // edx
  __int64 v32; // rax
  FILETIME v34[2]; // [rsp+30h] [rbp-79h] BYREF
  FILETIME FileTime; // [rsp+40h] [rbp-69h] BYREF
  __int128 v36; // [rsp+48h] [rbp-61h] BYREF
  __int64 v37; // [rsp+58h] [rbp-51h]
  _OWORD v38[2]; // [rsp+60h] [rbp-49h] BYREF
  __int128 Buf1; // [rsp+80h] [rbp-29h] BYREF
  __int128 Buf2; // [rsp+90h] [rbp-19h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-9h]

  NoDstStart = 0;
  v11 = *(_QWORD *)(a2 + 32) - *(_QWORD *)(a2 + 48);
  if ( !v11 )
    v11 = *(_QWORD *)(a2 + 40) - *(_QWORD *)(a2 + 56);
  if ( !v11 )
  {
    *a5 = *(_DWORD *)(a2 + 20);
    if ( !a6 )
      return NoDstStart;
    v34[0].dwLowDateTime = 0;
    *(_DWORD *)(a6 + 4) = 0;
    NoDstStart = GetNoDstStart((__int128 *)a2, 1, a6 + 8, v34);
    if ( (NoDstStart & 0x80000000) != 0 )
      return NoDstStart;
    *(_DWORD *)a6 = 0;
    if ( *(_WORD *)(a6 + 266) )
      *(_DWORD *)a6 = *a5 - v34[0].dwLowDateTime;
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
      goto LABEL_16;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(a3 + 16) && v14 <= *a1 )
  {
LABEL_11:
    if ( *(_DWORD *)(a3 + 16) || v13 > *a1 )
    {
      *a5 = *a4;
      if ( !a6 )
        return NoDstStart;
      *(_DWORD *)(a6 + 4) = 0;
      NoDstStart = -2147467259;
      v17 = *a4 - a4[3];
      *(_DWORD *)a6 = v17;
      FileTime = (FILETIME)(*(_QWORD *)a3 + -600000000LL * v17);
      *(_DWORD *)(a6 + 280) = *a5;
      if ( !FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a6 + 264)) )
        return NoDstStart;
      goto LABEL_46;
    }
LABEL_16:
    if ( *(_DWORD *)(a3 + 16) )
    {
      if ( v13 <= *a1 )
        return (unsigned int)-2147467259;
    }
    else
    {
      if ( v14 <= *a1 )
        return (unsigned int)-2147467259;
      v12 = a4[3];
    }
    *a5 = v12;
    if ( !a6 )
      return NoDstStart;
    *(_DWORD *)((char *)v38 + 2) = 0;
    WORD3(v38[0]) = 0;
    memset_0(v38, 0, 0x42uLL);
    if ( (unsigned int)CanCheckPreviousEntry(a2, v18, v19) )
    {
      NoDstStart = GetDstDataForPreviousYear(v20, (__int64)v38);
    }
    else
    {
      v21 = *(_OWORD *)a2;
      v22 = *(_OWORD *)(a2 + 32);
      v23 = _mm_cvtsi128_si32(*(__m128i *)a2);
      v38[1] = *(_OWORD *)(a2 + 16);
      v24 = *(_OWORD *)(a2 + 48);
      Buf1 = v22;
      *(_QWORD *)&v22 = *(_QWORD *)(a2 + 64);
      v38[0] = v21;
      LOWORD(v38[0]) = v23 - 1;
      Buf2 = v24;
      v41 = v22;
    }
    if ( (NoDstStart & 0x80000000) != 0 )
      return NoDstStart;
    v37 = 0LL;
    v36 = 0LL;
    *(_OWORD *)&v34[0].dwLowDateTime = 0LL;
    NoDstStart = GetTransitionInfo((__int64)v38, (_FILETIME *)&v36, v34);
    if ( (NoDstStart & 0x80000000) != 0 )
      return NoDstStart;
    if ( !memcmp_0(&Buf1, &Buf2, 0x10uLL) )
    {
      v29 = v37;
      v30 = *(_DWORD *)(a3 + 16) == 0;
      v34[0].dwLowDateTime = 0;
      *(_DWORD *)(a6 + 4) = v30;
      NoDstStart = GetNoDstStart((__int128 *)a2, v29, a6 + 8, v34);
      if ( (NoDstStart & 0x80000000) != 0 )
        return NoDstStart;
      *(_DWORD *)a6 = *a5 - v34[0].dwLowDateTime;
    }
    else
    {
      v25 = *a5;
      if ( (_DWORD)v37 )
      {
        v26 = v25 - v34[0].dwHighDateTime;
        v27 = 0;
        v28 = v36 + 10000000LL * (int)(-60 * v26);
      }
      else
      {
        v26 = v25 - v34[0].dwLowDateTime;
        v27 = 1;
        v28 = *((_QWORD *)&v36 + 1) + 10000000LL * (int)(-60 * v26);
      }
      *(_DWORD *)a6 = v26;
      *(_DWORD *)(a6 + 4) = v27;
      *(_DWORD *)(a6 + 280) = *a5;
      v34[0] = (FILETIME)v28;
      if ( !FileTimeToSystemTime(v34, (LPSYSTEMTIME)(a6 + 264)) )
        NoDstStart = -2147467259;
      if ( (NoDstStart & 0x80000000) != 0 )
        return NoDstStart;
    }
    if ( *(_DWORD *)(a3 + 16) )
    {
      v31 = a4[1];
      v32 = *(_QWORD *)(a3 + 8) + 600000000LL * (a4[2] - v31);
    }
    else
    {
      v31 = *a4;
      v32 = *(_QWORD *)a3 + 600000000LL * (a4[3] - *a4);
    }
    v34[0] = (FILETIME)v32;
    *(_DWORD *)(a6 + 556) = v31;
    if ( !FileTimeToSystemTime(v34, (LPSYSTEMTIME)(a6 + 540)) )
      return (unsigned int)-2147467259;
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
