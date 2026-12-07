/*
 * XREFs of DPA_Destroy
 * Callers:
 *     ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ
 *     DPA_DestroyCallback
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z
 */

BOOL __stdcall DPA_Destroy(HDPA hdpa)
{
  void *v3; // rdx

  if ( !hdpa )
  {
    return 1;
  }
  v3 = (void *)*((_QWORD *)hdpa + 1);
  return (!v3 || (int)CCv6s_HeapFree(*((void **)hdpa + 2), v3) >= 0)
      && (int)CCv6s_HeapFree(*((void **)hdpa + 2), hdpa) >= 0;
}
