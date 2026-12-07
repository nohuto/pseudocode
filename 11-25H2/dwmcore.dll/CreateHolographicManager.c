/*
 * XREFs of ?CreateHolographicManager@@YAJPEAVCComposition@@PEAPEAUIHolographicManager@@@Z
 * Callers:
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ?Create@CHolographicManager@@SAJPEAVCComposition@@PEAPEAV1@@Z
 */

__int64 __fastcall CreateHolographicManager(struct CComposition *a1, struct IHolographicManager **a2)
{
  __int64 result; // rax
  struct CHolographicManager *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  result = CHolographicManager::Create(a1, &v4);
  *a2 = v4;
  return result;
}
