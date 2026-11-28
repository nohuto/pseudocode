/*
 * XREFs of CUserAssist_CreateInstance @ 0x1801409D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z @ 0x180140A68 (-CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z.c)
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x180140B00 (-Release@CUserAssist@@UEAAKXZ.c)
 */

__int64 __fastcall CUserAssist_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  void *v3; // rcx
  int v6; // ebx
  CUserAssist *v8; // [rsp+48h] [rbp+20h] BYREF

  v3 = g_uempUaSingleton;
  if ( g_uempUaSingleton )
    return (unsigned int)QISearch(v3, &stru_180620710, a2, a3);
  v8 = 0LL;
  v6 = CUserAssist_CI2(&v8);
  if ( v6 >= 0 && _InterlockedCompareExchange64((volatile signed __int64 *)&g_uempUaSingleton, (signed __int64)v8, 0LL) )
    CUserAssist::Release(v8);
  v3 = g_uempUaSingleton;
  if ( g_uempUaSingleton )
    return (unsigned int)QISearch(v3, &stru_180620710, a2, a3);
  else
    *a3 = 0LL;
  return (unsigned int)v6;
}
