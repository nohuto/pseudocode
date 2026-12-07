/*
 * XREFs of ?HampActNotifyResourcesAcquired@@YA?AW4_HAM_ACT_START_RESULT@@PEAU_HAM_ACTIVITY@@@Z
 * Callers:
 *     ?OnAcquired@HAM_ACTIVITY_RM_CONTEXT@@UEAAJPEAX@Z
 * Callees:
 *     ?HampActTryStart@@YA?AW4_HAM_ACT_START_RESULT@@PEAU_HAM_ACTIVITY@@@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

__int64 __fastcall HampActNotifyResourcesAcquired(__int64 a1)
{
  struct _RM_HAM_ACTIVITY_HOST *v2; // rcx
  unsigned int v3; // eax
  unsigned int v4; // ebx

  if ( *(_BYTE *)(a1 + 562) == 2 )
  {
    RtlQueryPerformanceCounter((PLARGE_INTEGER)(*(_QWORD *)(a1 + 528) + 8LL));
    v2 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80);
    *(_BYTE *)(a1 + 563) = 1;
    HampHostUpdateActivityState(v2);
    v3 = HampActTryStart(a1);
    v4 = v3;
    if ( v3 && v3 - 9 <= 6 )
    {
      HampHostCheckQueueStateWorker(*(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80), 0);
    }
  }
  else
  {
    return 4;
  }
  return v4;
}
