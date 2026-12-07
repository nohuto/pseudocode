/*
 * XREFs of ?GetThreadCurrentUMPDObj@UMPDOBJ@@SAPEAV1@PEAU_GRETHREAD@@@Z
 * Callers:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     NtGdiSetPUMPDOBJ
 *     UMPDThreadCleanup
 * Callees:
 *     <none>
 */

struct UMPDOBJ *__fastcall UMPDOBJ::GetThreadCurrentUMPDObj(struct _GRETHREAD *a1)
{
  char *v1; // rax
  char *v2; // rcx

  if ( !a1 )
  {
    return 0LL;
  }
  v1 = (char *)a1 + 72;
  v2 = (char *)*((_QWORD *)a1 + 9);
  if ( v2 == v1 )
  {
    return 0LL;
  }
  else
  {
    return (struct UMPDOBJ *)(v2 - 56);
  }
}
