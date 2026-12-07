/*
 * XREFs of ?ArActClose@@YAJPEAU_AR_ACTIVITY@@@Z
 * Callers:
 *     ?ArHamCallback@@YAXPEAU_HAM_ACTIVITY_CALLBACK_PAYLOAD@@@Z
 *     ?ArHostRundownActivities@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?ArSrvCheckCreateActivityForHost@@YAJPEA_KPEAU_RM_PSM_HOST_INFO@@PEAXPEAU_HAM_ACTIVITY_PROPERTIES@@PEAT_HAM_RESTART_PROPERTIES@@KK@Z
 *     ?ArSrvCloseActivity@@YAJ_K0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ArActClose(struct _AR_ACTIVITY *a1)
{
  __int64 v1; // rax
  __int64 result; // rax

  v1 = *((_QWORD *)a1 + 2);
  if ( *(struct _AR_ACTIVITY **)(v1 + 600) == a1 )
  {
    *(_QWORD *)(v1 + 600) = 0LL;
  }
  result = HamCloseActivity(
             *(_QWORD *)((*(_QWORD *)(*((_QWORD *)a1 + 2) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL) + 80),
             *((_QWORD *)a1 + 1));
  if ( (int)result >= 0 )
  {
    *((_BYTE *)a1 + 32) = 3;
    return 0LL;
  }
  return result;
}
