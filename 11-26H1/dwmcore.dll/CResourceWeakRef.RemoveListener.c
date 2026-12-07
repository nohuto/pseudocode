/*
 * XREFs of ?RemoveListener@CResourceWeakRef@@QEAAXPEBVCResource@@@Z
 * Callers:
 *     ??$UnRegisterNotifier@VCVisual@@@CResource@@QEAAXAEAPEAV?$CWeakReference@VCVisual@@@@@Z
 * Callees:
 *     ??$_Copy_memmove@PEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@@std@@YAPEAPEAUProcessAttributionRecord@CProcessAttributionManager@@PEAPEAU12@00@Z
 *     __std_find_trivial_8
 */

void __fastcall CResourceWeakRef::RemoveListener(CResourceWeakRef *this, const struct CResource *a2)
{
  __m128i *trivial_8; // rax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  trivial_8 = (__m128i *)_std_find_trivial_8(
                           *((const __m128i **)this + 9),
                           *((const __m128i **)this + 10),
                           (unsigned __int64)a2);
  std::_Copy_memmove<CProcessAttributionManager::ProcessAttributionRecord * *,CProcessAttributionManager::ProcessAttributionRecord * *>(
    &trivial_8->m128i_u64[1],
    *((_QWORD *)this + 10),
    trivial_8);
  *((_QWORD *)this + 10) -= 8LL;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
