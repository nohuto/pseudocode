/*
 * XREFs of ?HampClientCleanup@@YAXPEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callers:
 *     ?HampClientDestroy@@YAXPEAU_CEM_RC_OBJECT@@@Z
 * Callees:
 *     CemRcObjectCleanup
 */

void __fastcall HampClientCleanup(struct _HAM_CLIENT_CONTEXT *a1)
{
  _TP_TIMER *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  CemRcObjectCleanup((PRTL_BALANCED_NODE)a1);
  v2 = (_TP_TIMER *)*((_QWORD *)a1 + 26);
  if ( v2 )
  {
    TpReleaseTimer(v2);
  }
  v3 = (void *)*((_QWORD *)a1 + 23);
  if ( v3 )
  {
    NtClose(v3);
  }
  v4 = (void *)*((_QWORD *)a1 + 24);
  if ( v4 )
  {
    NtClose(v4);
  }
  if ( (*((_BYTE *)a1 + 144) & 1) == 0 && (*((_DWORD *)a1 + 30) || *((_DWORD *)a1 + 31)) )
  {
    NtDeleteWnfStateName((PCWNF_STATE_NAME)a1 + 15);
  }
}
