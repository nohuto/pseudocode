/*
 * XREFs of GetObservanceEnd @ 0x18023A368
 * Callers:
 *     ReadObservanceInfo @ 0x18023ACE4 (ReadObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     memcmp_0 @ 0x180011662 (memcmp_0.c)
 *     CanCheckNextEntry @ 0x1802395F4 (CanCheckNextEntry.c)
 *     GetDstDataForNextYear @ 0x180239CB0 (GetDstDataForNextYear.c)
 *     GetTransitionInfo @ 0x18023A8E0 (GetTransitionInfo.c)
 */

__int64 __fastcall GetObservanceEnd(__int128 *a1, __int64 a2, int *a3, int a4, _SYSTEMTIME *a5)
{
  int TransitionInfo; // edi
  __int64 v10; // rax
  int v11; // eax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  int v15; // ebx
  int DstDataForNextYear; // r9d
  __int64 v17; // rcx
  int v18; // ebx
  FILETIME v19; // rax
  __int128 v21; // [rsp+20h] [rbp-E0h] BYREF
  FILETIME FileTime; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+50h] [rbp-B0h]
  __int128 Buf1; // [rsp+60h] [rbp-A0h] BYREF
  __int128 Buf2; // [rsp+70h] [rbp-90h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h]
  __int128 v28; // [rsp+90h] [rbp-70h] BYREF
  __int64 v29; // [rsp+A0h] [rbp-60h]
  _OWORD v30[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v31; // [rsp+D0h] [rbp-30h]
  __int128 v32; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+F0h] [rbp-10h]

  TransitionInfo = 0;
  memset_0(a5, 0, 0x114uLL);
  v10 = *((_QWORD *)a1 + 4) - *((_QWORD *)a1 + 6);
  if ( !v10 )
    v10 = *((_QWORD *)a1 + 5) - *((_QWORD *)a1 + 7);
  if ( !v10 )
    goto LABEL_6;
  v11 = *(_DWORD *)(a2 + 16);
  if ( !v11 )
  {
    if ( a4 )
      goto LABEL_6;
LABEL_19:
    if ( v11 )
    {
      v18 = *a3;
      v19 = (FILETIME)(*(_QWORD *)a2 + 600000000LL * (a3[1] - *a3));
    }
    else
    {
      v18 = a3[1];
      v19 = (FILETIME)(*(_QWORD *)(a2 + 8) + 600000000LL * (*a3 - v18));
    }
LABEL_30:
    FileTime = v19;
    TransitionInfo = -2147467259;
    if ( !*(_QWORD *)&v19 || FileTimeToSystemTime(&FileTime, a5 + 16) )
    {
      *(_DWORD *)&a5[17].wYear = v18;
      return 0;
    }
    return (unsigned int)TransitionInfo;
  }
  if ( a4 == 1 )
    goto LABEL_19;
LABEL_6:
  v12 = a1[1];
  v23 = *a1;
  v13 = a1[2];
  v24 = v12;
  v14 = a1[3];
  Buf1 = v13;
  v27 = *((_QWORD *)a1 + 8);
  Buf2 = v14;
  while ( 1 )
  {
    v15 = 0;
    if ( !(unsigned int)CanCheckNextEntry((__int64)&v23) )
      break;
    *(_DWORD *)((char *)v30 + 2) = 0;
    WORD3(v30[0]) = 0;
    memset_0(v30, 0, 0x42uLL);
    DstDataForNextYear = GetDstDataForNextYear((__int64)&v23, (__int64)v30);
    if ( DstDataForNextYear >= 0 && !a4 )
    {
      v17 = v31 - v32;
      if ( (_QWORD)v31 == (_QWORD)v32 )
        v17 = *((_QWORD *)&v31 + 1) - *((_QWORD *)&v32 + 1);
      if ( !v17 && (unsigned int)CanCheckNextEntry((__int64)v30) )
        v15 = 1;
    }
    TransitionInfo = DstDataForNextYear;
    v23 = v30[0];
    Buf1 = v31;
    v24 = v30[1];
    v27 = v33;
    Buf2 = v32;
    if ( !v15 || DstDataForNextYear < 0 )
      goto LABEL_23;
  }
  LOWORD(v23) = v23 + 1;
LABEL_23:
  if ( TransitionInfo >= 0 )
  {
    if ( !memcmp_0(&Buf1, &Buf2, 0x10uLL) )
    {
      v18 = 0;
      v19 = 0LL;
    }
    else
    {
      v29 = 0LL;
      v28 = 0LL;
      v21 = 0LL;
      TransitionInfo = GetTransitionInfo(&v23, &v28, &v21);
      if ( TransitionInfo < 0 )
        return (unsigned int)TransitionInfo;
      if ( a4 )
      {
        v18 = v21;
        v19 = (FILETIME)(v28 + 600000000LL * (HIDWORD(v21) - (int)v21));
      }
      else
      {
        v18 = DWORD1(v21);
        v19 = (FILETIME)(*((_QWORD *)&v28 + 1) + 600000000LL * (DWORD2(v21) - DWORD1(v21)));
      }
    }
    goto LABEL_30;
  }
  return (unsigned int)TransitionInfo;
}
