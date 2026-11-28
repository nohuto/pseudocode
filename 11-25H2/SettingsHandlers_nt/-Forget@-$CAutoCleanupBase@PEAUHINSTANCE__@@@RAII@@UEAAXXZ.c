/*
 * XREFs of ?Forget@?$CAutoCleanupBase@PEAUHINSTANCE__@@@RAII@@UEAAXXZ @ 0x1801627F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall RAII::CAutoCleanupBase<HINSTANCE__ *>::Forget(__int64 a1)
{
  *(_QWORD *)(a1 + 8) = 0LL;
}
