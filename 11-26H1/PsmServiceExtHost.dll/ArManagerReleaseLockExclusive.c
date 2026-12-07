/*
 * XREFs of ?ArManagerReleaseLockExclusive@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 * Callers:
 *     ?ArCsStateChangeCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 *     ?ArHostClearChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?ArHostWaitForAndSetChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?ArManagerRundown@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArManagerUpdateCsState@@YAXPEAT_HAM_PDC_STATE_UPDATE@@@Z
 * Callees:
 *     <none>
 */

void __fastcall ArManagerReleaseLockExclusive(struct _ACTIVITY_RESTARTER *a1)
{
  char *v1; // rcx
  __int64 *Value; // rax
  __int64 v3; // rdx

  v1 = (char *)a1 + 48;
  *((_DWORD *)v1 + 2) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v1);
  if ( ArLockTrackerId != -1 )
  {
    Value = (__int64 *)TlsGetValue(ArLockTrackerId);
    v3 = *Value;
    if ( (*Value & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( Value[2]-- == 1 )
    {
      *Value = v3 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
}
