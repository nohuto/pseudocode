/*
 * XREFs of ?HampActSetPendState@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_PEND_STATE@@@Z
 * Callers:
 *     ?HampActBeginStateChange@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STATE@@@Z
 *     ?HampActEndStateChange@@YAXPEAU_HAM_ACTIVITY@@K@Z
 * Callees:
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

void __fastcall HampActSetPendState(__int64 a1, unsigned __int8 a2)
{
  int v2; // ebx
  LARGE_INTEGER *v4; // rdx
  struct _RM_HAM_ACTIVITY_HOST *v5; // rcx

  v2 = a2;
  v4 = *(LARGE_INTEGER **)(a1 + 528);
  if ( (_BYTE)v2 == 6 )
  {
    if ( v4 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
      *(_QWORD *)(a1 + 528) = 0LL;
    }
  }
  else if ( (_BYTE)v2 )
  {
    RtlQueryPerformanceCounter(&v4[(unsigned int)(v2 - 1) + 1]);
  }
  v5 = *(struct _RM_HAM_ACTIVITY_HOST **)(a1 + 80);
  *(_BYTE *)(a1 + 563) = v2;
  HampHostUpdateActivityState(v5);
}
