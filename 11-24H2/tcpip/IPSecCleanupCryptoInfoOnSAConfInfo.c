/*
 * XREFs of IPSecCleanupCryptoInfoOnSAConfInfo @ 0x14026CE60
 * Callers:
 *     IPSecCleanupSaSecurityOperationCryptoInfo @ 0x14027F268 (IPSecCleanupSaSecurityOperationCryptoInfo.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400E6320 (WfpNamedPoolFree.c)
 */

int __fastcall IPSecCleanupCryptoInfoOnSAConfInfo(__int64 a1)
{
  void *v1; // rdi
  void *v3; // rcx
  int result; // eax
  PVOID v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(void **)(a1 + 32);
  v3 = *(void **)(a1 + 40);
  v5 = v1;
  if ( v3 )
  {
    result = BCryptDestroyKey(v3);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  if ( v1 )
  {
    result = WfpNamedPoolFree(0x4F654B49u, &v5);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return result;
}
