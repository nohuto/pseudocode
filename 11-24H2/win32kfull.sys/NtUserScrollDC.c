/*
 * XREFs of NtUserScrollDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     __security_check_cookie
 *     _ScrollDC
 *     SetLastNtError
 */

_BOOL8 __fastcall NtUserScrollDC(
        Gre::Base *a1,
        unsigned int a2,
        unsigned int a3,
        struct tagRECT *a4,
        ULONG64 a5,
        HRGN a6,
        ULONG64 a7)
{
  struct tagRECT *v11; // rdi
  _OWORD *v12; // rsi
  BOOL v13; // ebx
  __int64 v15[3]; // [rsp+68h] [rbp-90h] BYREF
  struct tagRECT v16; // [rsp+80h] [rbp-78h] BYREF
  struct tagRECT v17; // [rsp+90h] [rbp-68h] BYREF
  __int128 v18; // [rsp+A0h] [rbp-58h] BYREF

  v11 = (struct tagRECT *)a5;
  v12 = (_OWORD *)a7;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  EnterLeaveCritShared::EnterLeaveCritShared(v15, 1LL);
  if ( a4 )
  {
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      a4 = (struct tagRECT *)MmUserProbeAddress;
    }
    v16 = *a4;
    a4 = &v16;
  }
  if ( a5 )
  {
    if ( a5 >= MmUserProbeAddress )
    {
      v11 = (struct tagRECT *)MmUserProbeAddress;
    }
    v17 = *v11;
    v11 = &v17;
  }
  v13 = ScrollDC(a1, a2, a3, a4, v11, a6, (struct tagRECT *)((unsigned __int64)&v18 & -(__int64)(a7 != 0)));
  if ( a7 )
  {
    if ( a7 >= MmUserProbeAddress )
    {
      v12 = (_OWORD *)MmUserProbeAddress;
    }
    *v12 = v18;
  }
  UserSessionSwitchLeaveCrit();
  return v13;
}
