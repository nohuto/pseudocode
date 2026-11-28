/*
 * XREFs of FindOffsetAtLocalTime @ 0x18023999C
 * Callers:
 *     GetOffsetAtLocalTime @ 0x180237F10 (GetOffsetAtLocalTime.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     CanCheckPreviousEntry @ 0x180239618 (CanCheckPreviousEntry.c)
 *     CheckRuleRange @ 0x180239670 (CheckRuleRange.c)
 *     GetDstDataForPreviousYear @ 0x180239D04 (GetDstDataForPreviousYear.c)
 *     GetLastRuleOffset @ 0x180239EE8 (GetLastRuleOffset.c)
 *     GetTransitionInfo @ 0x18023A8E0 (GetTransitionInfo.c)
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
  __int64 v17; // rdx
  __int64 v18; // r8
  _DWORD *v19; // rax
  _FILETIME FileTime; // [rsp+30h] [rbp-99h] BYREF
  __int64 v22; // [rsp+38h] [rbp-91h]
  __int128 v23; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int64 v24; // [rsp+50h] [rbp-79h] BYREF
  unsigned __int64 v25; // [rsp+58h] [rbp-71h] BYREF
  _DWORD *v26; // [rsp+60h] [rbp-69h]
  __int128 v27; // [rsp+68h] [rbp-61h] BYREF
  __int64 v28; // [rsp+78h] [rbp-51h]
  _BYTE v29[2]; // [rsp+80h] [rbp-49h] BYREF
  int v30; // [rsp+82h] [rbp-47h]
  __int16 v31; // [rsp+86h] [rbp-43h]

  v26 = a6;
  v9 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 48);
  if ( !v9 )
    v9 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 56);
  if ( !v9 )
  {
    *a4 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
    return 0;
  }
  v27 = 0LL;
  v28 = 0LL;
  v23 = 0LL;
  TransitionInfo = GetTransitionInfo(a1, &v27, &v23);
  if ( TransitionInfo < 0 )
    return (unsigned int)TransitionInfo;
  FileTime = 0LL;
  SystemTimeToFileTime(a2, &FileTime);
  v11 = *((_QWORD *)&v27 + 1);
  v12 = v27;
  v22 = *(_QWORD *)((char *)&v23 + 4);
  v13 = v27 + 600000000LL * (HIDWORD(v23) - (int)v23);
  v25 = v13;
  v14 = *((_QWORD *)&v27 + 1) + 600000000LL * (DWORD2(v23) - DWORD1(v23));
  v24 = v14;
  if ( (unsigned int)CheckRuleRange(
                       (unsigned __int64 *)&FileTime,
                       (unsigned __int64 *)&v27 + 1,
                       &v24,
                       v28,
                       (unsigned __int64 *)&v27,
                       &v25) )
  {
    v15 = v22;
    v16 = HIDWORD(v22);
  }
  else
  {
    if ( !(unsigned int)CheckRuleRange(
                          (unsigned __int64 *)&FileTime,
                          (unsigned __int64 *)&v27,
                          &v25,
                          v28 == 0,
                          (unsigned __int64 *)&v27 + 1,
                          &v24) )
    {
      if ( (unsigned int)CanCheckPreviousEntry(a1, v17, v18) )
      {
        v30 = 0;
        v31 = 0;
        memset_0(v29, 0, 0x42uLL);
        TransitionInfo = GetDstDataForPreviousYear(a1, v29);
        if ( TransitionInfo >= 0 )
          return (unsigned int)GetLastRuleOffset(v29, a4);
      }
      else
      {
        *a4 = HIDWORD(v28);
      }
      return (unsigned int)TransitionInfo;
    }
    v15 = v23;
    v11 = v12;
    v16 = HIDWORD(v23);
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
    goto LABEL_17;
  v19 = v26;
  *a4 = v16;
  if ( v19 )
    *v19 = v15;
  return 262656;
}
