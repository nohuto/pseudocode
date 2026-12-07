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
  __int64 v7; // rcx
  __int64 v10; // rcx
  int TransitionInfo; // r14d
  int v12; // r13d
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rdi
  int v16; // ecx
  _DWORD *v17; // rax
  _FILETIME FileTime; // [rsp+30h] [rbp-99h] BYREF
  int v20; // [rsp+38h] [rbp-91h]
  unsigned __int64 v21; // [rsp+40h] [rbp-89h] BYREF
  __int128 v22; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int64 v23; // [rsp+58h] [rbp-71h] BYREF
  _DWORD *v24; // [rsp+60h] [rbp-69h]
  __int128 v25; // [rsp+68h] [rbp-61h] BYREF
  __int64 v26; // [rsp+78h] [rbp-51h]
  _BYTE v27[2]; // [rsp+80h] [rbp-49h] BYREF
  int v28; // [rsp+82h] [rbp-47h]
  __int16 v29; // [rsp+86h] [rbp-43h]

  v7 = *(_QWORD *)(a1 + 32);
  v24 = a6;
  v10 = v7 - *(_QWORD *)(a1 + 48);
  if ( !v10 )
  {
    v10 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 56);
  }
  if ( !v10 )
  {
    *a4 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
    return 0;
  }
  v26 = 0LL;
  v25 = 0LL;
  v22 = 0LL;
  TransitionInfo = GetTransitionInfo(a1, (_FILETIME *)&v25, (int *)&v22);
  if ( TransitionInfo >= 0 )
  {
    FileTime = 0LL;
    SystemTimeToFileTime(a2, &FileTime);
    v12 = DWORD1(v22);
    v13 = *((_QWORD *)&v25 + 1);
    v14 = v25;
    v20 = DWORD2(v22);
    v21 = v25 + 600000000LL * (HIDWORD(v22) - (int)v22);
    v15 = *((_QWORD *)&v25 + 1) + 600000000LL * (DWORD2(v22) - DWORD1(v22));
    v23 = v15;
    if ( (unsigned int)CheckRuleRange(
                         (unsigned __int64 *)&FileTime,
                         (unsigned __int64 *)&v25 + 1,
                         &v23,
                         v26,
                         (unsigned __int64 *)&v25,
                         &v21) )
    {
      v16 = v20;
    }
    else
    {
      if ( !(unsigned int)CheckRuleRange(
                            (unsigned __int64 *)&FileTime,
                            (unsigned __int64 *)&v25,
                            &v21,
                            v26 == 0,
                            (unsigned __int64 *)&v25 + 1,
                            &v23) )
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
      v12 = v22;
      v13 = v14;
      v16 = HIDWORD(v22);
      v15 = v21;
    }
    TransitionInfo = 0;
    if ( v15 > *(_QWORD *)&FileTime )
    {
      if ( *(_QWORD *)&FileTime >= v13 )
      {
        *a4 = v16;
        return 262657;
      }
LABEL_16:
      *a4 = v12;
      return (unsigned int)TransitionInfo;
    }
    if ( v13 <= *(_QWORD *)&FileTime )
    {
      goto LABEL_16;
    }
    v17 = v24;
    *a4 = v16;
    if ( v17 )
    {
      *v17 = v12;
    }
    return 262656;
  }
  return (unsigned int)TransitionInfo;
}
