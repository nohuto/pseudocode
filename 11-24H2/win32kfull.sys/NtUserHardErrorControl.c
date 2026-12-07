/*
 * XREFs of NtUserHardErrorControl
 * Callers:
 *     <none>
 * Callees:
 *     xxxHardErrorControl
 */

__int64 __fastcall NtUserHardErrorControl(unsigned int a1, __int64 a2, ULONG64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _BYTE *v11; // rdx
  ULONG64 v12; // rcx
  unsigned int v13; // ebx
  __int128 v15; // [rsp+30h] [rbp-18h] BYREF

  v15 = 0LL;
  EnterCrit(0LL, 0LL);
  v6 = *(_QWORD *)(W32GetUserGdiSessionState(v5, v4) + 40);
  if ( PsGetCurrentProcess(v8, v7, v9, v10) == v6 )
  {
    if ( a3 )
    {
      v11 = (_BYTE *)a3;
      if ( (a3 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( a3 >= MmUserProbeAddress )
      {
        v11 = (_BYTE *)MmUserProbeAddress;
      }
      *v11 = *v11;
      v11[15] = v11[15];
      v15 = *(_OWORD *)a3;
    }
    v13 = xxxHardErrorControl(a1, (__int64)v11, (PVOID *)((unsigned __int64)&v15 & -(__int64)(a3 != 0)));
    v12 = a3;
    if ( a3 )
    {
      v12 = a3;
      *(_OWORD *)a3 = v15;
    }
  }
  else
  {
    v13 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v13;
}
