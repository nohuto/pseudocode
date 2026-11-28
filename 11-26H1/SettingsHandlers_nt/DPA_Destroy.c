/*
 * XREFs of DPA_Destroy @ 0x180237060
 * Callers:
 *     ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x18022C5A0 (--1-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ.c)
 *     DPA_DestroyCallback @ 0x1802370C0 (DPA_DestroyCallback.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180236FC0 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

BOOL __stdcall DPA_Destroy(HDPA hdpa)
{
  void *v3; // rdx

  if ( !hdpa )
    return 1;
  v3 = (void *)*((_QWORD *)hdpa + 1);
  return (!v3 || (int)CCv6s_HeapFree(*((void **)hdpa + 2), v3) >= 0)
      && (int)CCv6s_HeapFree(*((void **)hdpa + 2), hdpa) >= 0;
}
