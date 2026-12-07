/*
 * XREFs of ?HampClientCompleteConnect@@YAJPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callers:
 *     ?HamSrvCompleteConnect@@YAJPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callees:
 *     ?HampActIssueInvalidatedCallback@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_TERMINATE_REASON@@K@Z
 *     ?HampActIssueStopRequestCallback@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampClientAcquireLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampClientGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 *     ?HampClientReleaseLockExclusive@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 */

__int64 __fastcall HampClientCompleteConnect(_RTL_SRWLOCK *a1)
{
  unsigned int v2; // esi
  struct _HAM_ACTIVITY *FirstActivity; // rbx
  __int64 v5; // r8
  __int64 v6; // rdx

  HampClientAcquireLockExclusive(a1);
  if ( LODWORD(a1[25].Ptr) == 1 )
  {
    v2 = 0;
    FirstActivity = HampClientGetFirstActivity((struct _HAM_CLIENT_CONTEXT *)a1);
    if ( !FirstActivity )
    {
LABEL_11:
      LODWORD(a1[25].Ptr) = 2;
      goto LABEL_3;
    }
    while ( 1 )
    {
      if ( *((_BYTE *)FirstActivity + 562) == 1 )
      {
        goto LABEL_6;
      }
      if ( *((_BYTE *)FirstActivity + 562) == 3 )
      {
        break;
      }
LABEL_8:
      v5 = *((_QWORD *)FirstActivity + 6);
      v6 = *((_QWORD *)FirstActivity + 8);
      FirstActivity = 0LL;
      if ( v5 != v6 + 56 )
      {
        FirstActivity = (struct _HAM_ACTIVITY *)(v5 - 48);
      }
      if ( !FirstActivity )
      {
        goto LABEL_11;
      }
    }
    if ( (*((_DWORD *)FirstActivity + 138) & 0x3C00) != 0 )
    {
      HampActIssueStopRequestCallback(FirstActivity, 1);
    }
LABEL_6:
    if ( (*((_BYTE *)FirstActivity + 552) & 8) != 0 )
    {
      HampActIssueInvalidatedCallback((__int64)FirstActivity, *((unsigned __int16 *)FirstActivity + 280), 1);
    }
    goto LABEL_8;
  }
  v2 = -1073700861;
LABEL_3:
  HampClientReleaseLockExclusive((struct _HAM_CLIENT_CONTEXT *)a1);
  return v2;
}
