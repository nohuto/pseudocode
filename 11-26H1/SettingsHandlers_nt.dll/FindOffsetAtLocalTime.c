/*
 * XREFs of FindOffsetAtLocalTime
 * Callers:
 *     GetOffsetAtLocalTime
 * Callees:
 *     __security_check_cookie
 *     CanCheckPreviousEntry
 *     CheckRuleRange
 *     GetDstDataForPreviousYear
 *     GetLastRuleOffset
 *     GetTransitionInfo
 *     memset_0
 */

__int64 __fastcall FindOffsetAtLocalTime(
        __int64 a1,
        const SYSTEMTIME *a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v9; // rax
  int TransitionInfo; // r15d
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rdi
  int v15; // ecx
  int v16; // edx
  _DWORD *v17; // rax
  _FILETIME FileTime; // [rsp+30h] [rbp-99h] BYREF
  __int64 v20; // [rsp+38h] [rbp-91h]
  __int128 v21; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int64 v22; // [rsp+50h] [rbp-79h] BYREF
  unsigned __int64 v23; // [rsp+58h] [rbp-71h] BYREF
  _DWORD *v24; // [rsp+60h] [rbp-69h]
  __int128 v25; // [rsp+68h] [rbp-61h] BYREF
  __int64 v26; // [rsp+78h] [rbp-51h]
  _BYTE v27[2]; // [rsp+80h] [rbp-49h] BYREF
  int v28; // [rsp+82h] [rbp-47h]
  __int16 v29; // [rsp+86h] [rbp-43h]

  v24 = a6;
  v9 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 48);
  if ( !v9 )
  {
    v9 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 56);
  }
  if ( !v9 )
  {
    *a4 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
    return 0;
  }
  v25 = 0LL;
  v26 = 0LL;
  v21 = 0LL;
  TransitionInfo = GetTransitionInfo(a1, (_FILETIME *)&v25, (int *)&v21);
  if ( TransitionInfo < 0 )
  {
    return (unsigned int)TransitionInfo;
  }
  FileTime = 0LL;
  SystemTimeToFileTime(a2, &FileTime);
  v11 = *((_QWORD *)&v25 + 1);
  v12 = v25;
  v20 = *(_QWORD *)((char *)&v21 + 4);
  v13 = v25 + 600000000LL * (HIDWORD(v21) - (int)v21);
  v23 = v13;
  v14 = *((_QWORD *)&v25 + 1) + 600000000LL * (DWORD2(v21) - DWORD1(v21));
  v22 = v14;
  if ( (unsigned int)CheckRuleRange(
                       (unsigned __int64 *)&FileTime,
                       (unsigned __int64 *)&v25 + 1,
                       &v22,
                       v26,
                       (unsigned __int64 *)&v25,
                       &v23) )
  {
    v15 = v20;
    v16 = HIDWORD(v20);
  }
  else
  {
    if ( !(unsigned int)CheckRuleRange(
                          (unsigned __int64 *)&FileTime,
                          (unsigned __int64 *)&v25,
                          &v23,
                          v26 == 0,
                          (unsigned __int64 *)&v25 + 1,
                          &v22) )
    {
      if ( (unsigned int)CanCheckPreviousEntry(a1) )
      {
        v28 = 0;
        v29 = 0;
        memset_0(v27, 0, 0x42uLL);
        TransitionInfo = GetDstDataForPreviousYear(a1, (__int64)v27);
        if ( TransitionInfo >= 0 )
        {
          return (unsigned int)GetLastRuleOffset((__int64)v27, a4);
        }
      }
      else
      {
        *a4 = HIDWORD(v26);
      }
      return (unsigned int)TransitionInfo;
    }
    v15 = v21;
    v11 = v12;
    v16 = HIDWORD(v21);
    v14 = v13;
  }
  TransitionInfo = 0;
  if ( v14 > *(_QWORD *)&FileTime )
  {
    if ( *(_QWORD *)&FileTime >= v11 )
    {
      *a4 = v16;
      return 262657;
    }
LABEL_17:
    *a4 = v15;
    return (unsigned int)TransitionInfo;
  }
  if ( v11 <= *(_QWORD *)&FileTime )
  {
    goto LABEL_17;
  }
  v17 = v24;
  *a4 = v16;
  if ( v17 )
  {
    *v17 = v15;
  }
  return 262656;
}
