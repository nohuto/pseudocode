/*
 * XREFs of ?RmpActivityHostRemoveFromRemediationGroup@@YAXPEAU_RM_ACTIVITY_HOST@@E@Z
 * Callers:
 *     ?RmpActivityHostDelete@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpActivityHostZeroProcessNotification@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?RmpObjectRelease@@YAXPEAU_RM_OBJECT_HEADER@@@Z
 */

void __fastcall RmpActivityHostRemoveFromRemediationGroup(char *P, char a2)
{
  __int64 v3; // rcx
  _QWORD **v4; // r9
  PVOID *v5; // rax

  v3 = *((_QWORD *)P + 176);
  v4 = (_QWORD **)*((_QWORD *)P + 177);
  if ( v4[1] != (_QWORD *)(P + 1416) || (v5 = (PVOID *)*((_QWORD *)P + 178), *v5 != P + 1416) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  v4[1] = v5;
  *((_QWORD *)P + 176) = 0LL;
  if ( *(_QWORD *)v3 == v3 && a2 )
  {
    SetEvent(*(HANDLE *)(v3 + 16));
  }
  RmpObjectRelease(P);
}
