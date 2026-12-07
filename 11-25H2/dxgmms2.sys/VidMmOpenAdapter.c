/*
 * XREFs of VidMmOpenAdapter
 * Callers:
 *     <none>
 * Callees:
 *     ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 */

__int64 __fastcall VidMmOpenAdapter(struct VIDMM_GLOBAL *a1, __int64 a2)
{
  __int64 v2; // rax
  struct _KTHREAD **v4; // rcx

  v2 = *(_QWORD *)(a2 + 64);
  v4 = 0LL;
  if ( v2 )
  {
    v4 = *(struct _KTHREAD ***)(v2 + 8);
  }
  return VIDMM_PROCESS::OpenAdapter(v4, a1);
}
