/*
 * XREFs of ?CoalescableDueTime@@YAKPEBUtagTIMER@@@Z
 * Callers:
 *     InternalSetTimer
 *     xxxTimersProc
 *     xxxTimersProc_Old
 * Callees:
 *     <none>
 */

__int64 __fastcall CoalescableDueTime(const struct tagTIMER *a1)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // edx
  int v8; // eax
  unsigned int v10; // ecx

  if ( (*((_DWORD *)a1 + 12) & 0x200) == 0 )
  {
    return *((unsigned int *)a1 + 13);
  }
  UserSessionState = W32GetUserSessionState(a1);
  v3 = *((unsigned int *)a1 + 11);
  if ( (unsigned int)v3 <= *(_DWORD *)(UserSessionState + 50252) )
  {
    LODWORD(v3) = *(_DWORD *)(W32GetUserSessionState(v3) + 50252);
  }
  v4 = (unsigned int)(*((_DWORD *)a1 + 13) + v3);
  if ( (unsigned int)v4 >= 0x7FFFFFFF )
  {
    v7 = 0x7FFFFFFF;
  }
  else
  {
    v5 = W32GetUserSessionState(v4);
    v6 = *((unsigned int *)a1 + 11);
    if ( (unsigned int)v6 <= *(_DWORD *)(v5 + 50252) )
    {
      LODWORD(v6) = *(_DWORD *)(W32GetUserSessionState(v6) + 50252);
    }
    v7 = v6 + *((_DWORD *)a1 + 13);
  }
  v8 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 464LL) + 1032LL);
  if ( v8 )
  {
    v10 = v8 + v7;
    v7 = 0x7FFFFFFF;
    if ( v10 < 0x7FFFFFFF )
    {
      return v10;
    }
  }
  return v7;
}
