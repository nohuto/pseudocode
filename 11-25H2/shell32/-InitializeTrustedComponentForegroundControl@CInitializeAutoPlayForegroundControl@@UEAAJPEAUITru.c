/*
 * XREFs of ?InitializeTrustedComponentForegroundControl@CInitializeAutoPlayForegroundControl@@UEAAJPEAUITrustedComponentForegroundControl@@@Z @ 0x180301900
 * Callers:
 *     <none>
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInitializeAutoPlayForegroundControl::InitializeTrustedComponentForegroundControl(
        CInitializeAutoPlayForegroundControl *this,
        struct ITrustedComponentForegroundControl *a2)
{
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoPlayForegroundControl);
  if ( g_pAutoPlayForegroundControl )
    (*(void (__fastcall **)(struct ITrustedComponentForegroundControl *))(*(_QWORD *)g_pAutoPlayForegroundControl + 16LL))(g_pAutoPlayForegroundControl);
  g_pAutoPlayForegroundControl = a2;
  (*(void (__fastcall **)(struct ITrustedComponentForegroundControl *))(*(_QWORD *)a2 + 8LL))(a2);
  LeaveCriticalSection(&g_csAutoPlayForegroundControl);
  return 0LL;
}
