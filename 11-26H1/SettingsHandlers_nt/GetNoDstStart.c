/*
 * XREFs of GetNoDstStart @ 0x18023A14C
 * Callers:
 *     ReadObservanceInfo @ 0x18023ACE4 (ReadObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     memcmp_0 @ 0x180011662 (memcmp_0.c)
 *     CanMoveToPreviousEntry @ 0x18023964C (CanMoveToPreviousEntry.c)
 *     GetDstDataForPreviousYear @ 0x180239D04 (GetDstDataForPreviousYear.c)
 *     GetTransitionInfo @ 0x18023A8E0 (GetTransitionInfo.c)
 */

__int64 __fastcall GetNoDstStart(__int128 *a1, int a2, __int64 a3, _DWORD *a4)
{
  int TransitionInfo; // edi
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  int v12; // ebx
  int DstDataForPreviousYear; // r9d
  __int64 v14; // rcx
  int v15; // eax
  int v16; // ebx
  FILETIME v17; // rax
  int v18; // eax
  __int128 v20; // [rsp+20h] [rbp-A9h] BYREF
  FILETIME FileTime; // [rsp+38h] [rbp-91h] BYREF
  __int128 v22; // [rsp+40h] [rbp-89h] BYREF
  __int128 v23; // [rsp+50h] [rbp-79h]
  __int128 Buf1; // [rsp+60h] [rbp-69h] BYREF
  __int128 Buf2; // [rsp+70h] [rbp-59h] BYREF
  __int64 v26; // [rsp+80h] [rbp-49h]
  __int128 v27; // [rsp+90h] [rbp-39h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-29h]
  __int128 v29; // [rsp+B0h] [rbp-19h]
  __int128 v30; // [rsp+C0h] [rbp-9h]
  __int64 v31; // [rsp+D0h] [rbp+7h]
  __int128 v32; // [rsp+E0h] [rbp+17h] BYREF
  __int64 v33; // [rsp+F0h] [rbp+27h]

  TransitionInfo = 0;
  memset_0((void *)a3, 0, 0x114uLL);
  v9 = a1[1];
  v22 = *a1;
  v10 = a1[2];
  v23 = v9;
  v11 = a1[3];
  Buf1 = v10;
  v26 = *((_QWORD *)a1 + 8);
  Buf2 = v11;
  while ( 1 )
  {
    v12 = 0;
    if ( !(unsigned int)CanMoveToPreviousEntry((__int64)&v22) )
      break;
    *(_DWORD *)((char *)&v27 + 2) = 0;
    WORD3(v27) = 0;
    memset_0(&v27, 0, 0x42uLL);
    DstDataForPreviousYear = GetDstDataForPreviousYear((__int64)&v22, (__int64)&v27);
    if ( DstDataForPreviousYear >= 0 )
    {
      v14 = v29 - v30;
      if ( (_QWORD)v29 == (_QWORD)v30 )
        v14 = *((_QWORD *)&v29 + 1) - *((_QWORD *)&v30 + 1);
      if ( v14 || !(unsigned int)CanMoveToPreviousEntry((__int64)&v27) )
        LOWORD(v27) = v28;
      else
        v12 = 1;
    }
    TransitionInfo = DstDataForPreviousYear;
    v22 = v27;
    Buf1 = v29;
    v23 = v28;
    v26 = v31;
    Buf2 = v30;
    if ( !v12 || DstDataForPreviousYear < 0 )
      goto LABEL_14;
  }
  LOWORD(v22) = v22 - 1;
LABEL_14:
  if ( TransitionInfo >= 0 )
  {
    if ( !memcmp_0(&Buf1, &Buf2, 0x10uLL) )
    {
      v16 = 0;
      *a4 = 0;
      v17 = 0LL;
    }
    else
    {
      v33 = 0LL;
      v32 = 0LL;
      v20 = 0LL;
      TransitionInfo = GetTransitionInfo(&v22, &v32, &v20);
      if ( TransitionInfo < 0 )
        return (unsigned int)TransitionInfo;
      if ( a2 )
      {
        v15 = HIDWORD(v20);
        v16 = v20;
        *a4 = HIDWORD(v20);
        v17 = (FILETIME)(v32 + 600000000LL * (v15 - v16));
      }
      else
      {
        v18 = DWORD2(v20);
        v16 = DWORD1(v20);
        *a4 = DWORD2(v20);
        v17 = (FILETIME)(*((_QWORD *)&v32 + 1) + 600000000LL * (v18 - v16));
      }
    }
    FileTime = v17;
    TransitionInfo = -2147467259;
    if ( !*(_QWORD *)&v17 || FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a3 + 256)) )
    {
      *(_DWORD *)(a3 + 272) = v16;
      return 0;
    }
  }
  return (unsigned int)TransitionInfo;
}
