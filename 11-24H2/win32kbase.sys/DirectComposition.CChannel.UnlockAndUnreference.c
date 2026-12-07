/*
 * XREFs of ?UnlockAndUnreference@CChannel@DirectComposition@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CChannel@DirectComposition@@QEAAKXZ
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 */

void __fastcall DirectComposition::CChannel::UnlockAndUnreference(PERESOURCE *this)
{
  DirectComposition::CChannel::Unlock(this);
  DirectComposition::CChannel::Release((DirectComposition::CChannel *)this);
}
