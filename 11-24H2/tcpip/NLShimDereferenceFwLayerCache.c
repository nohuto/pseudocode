/*
 * XREFs of NLShimDereferenceFwLayerCache @ 0x14015DCDC
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x14005B170 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x14015E7F4 (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall NLShimDereferenceFwLayerCache(void **a1)
{
  void **v1; // rdi
  unsigned __int64 result; // rax

  v1 = (void **)*a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)*a1 + 23, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
  {
    KfdReleaseCachedFilters(v1);
    WfpPoolFree(v1 + 2);
    result = WfpPoolFree(a1);
  }
  *a1 = 0LL;
  return result;
}
