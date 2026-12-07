/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveMonitorManager@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveMonitorManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ
 *     DPA_Create
 */

__int64 __fastcall CImmersiveMonitorManager::RuntimeClassInitialize(CImmersiveMonitorManager *this)
{
  HDPA v2; // rax

  v2 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 29) = v2;
  if ( v2 )
  {
    return CObjectWithThreadUseDetection::InitApartmentId((CImmersiveMonitorManager *)((char *)this + 168));
  }
  else
  {
    return 2147942414LL;
  }
}
