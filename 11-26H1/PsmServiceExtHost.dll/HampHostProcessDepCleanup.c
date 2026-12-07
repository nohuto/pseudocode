/*
 * XREFs of ?HampHostProcessDepCleanup@@YAXPEAU_HAM_HOST_PROCESS_DEPENDENCY@@@Z
 * Callers:
 *     ?HampHostDepCleanup@@YAXPEAU_HAM_HOST_DEPENDENCY@@@Z
 * Callees:
 *     ?RmHamHostDereference@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

void __fastcall HampHostProcessDepCleanup(struct _HAM_HOST_PROCESS_DEPENDENCY *a1)
{
  _TP_WAIT *v2; // rcx
  _TP_WAIT *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  struct _RM_HAM_ACTIVITY_HOST *v6; // rcx
  struct _RM_HAM_ACTIVITY_HOST *v7; // rcx

  v2 = (_TP_WAIT *)*((_QWORD *)a1 + 10);
  if ( v2 )
  {
    TpReleaseWait(v2);
  }
  v3 = (_TP_WAIT *)*((_QWORD *)a1 + 11);
  if ( v3 )
  {
    TpReleaseWait(v3);
  }
  v4 = (void *)*((_QWORD *)a1 + 8);
  if ( v4 )
  {
    NtClose(v4);
  }
  v5 = (void *)*((_QWORD *)a1 + 9);
  if ( v5 )
  {
    NtClose(v5);
  }
  v6 = (struct _RM_HAM_ACTIVITY_HOST *)*((_QWORD *)a1 + 6);
  if ( v6 )
  {
    RmHamHostDereference(v6);
  }
  v7 = (struct _RM_HAM_ACTIVITY_HOST *)*((_QWORD *)a1 + 7);
  if ( v7 )
  {
    RmHamHostDereference(v7);
  }
}
