/*
 * XREFs of ?HampHostCheckSetCacheTimer@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampActClose@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampHostCheckNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callees:
 *     ?HampHostIsCached@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

void __fastcall HampHostCheckSetCacheTimer(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rax
  _TP_TIMER *v3; // rcx
  LARGE_INTEGER DueTime; // [rsp+38h] [rbp+10h] BYREF

  if ( HampHostIsCached(a1) )
  {
    v2 = *(unsigned int *)(v1 + 840);
    if ( (_DWORD)v2 != -1 )
    {
      v3 = *(_TP_TIMER **)(v1 + 832);
      DueTime.QuadPart = -10000 * v2;
      TpSetTimer(v3, &DueTime, 0, 0x1388u);
    }
  }
}
