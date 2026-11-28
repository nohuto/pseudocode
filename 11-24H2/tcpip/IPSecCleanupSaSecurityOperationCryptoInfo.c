/*
 * XREFs of IPSecCleanupSaSecurityOperationCryptoInfo @ 0x14027F268
 * Callers:
 *     IPSecDestroySa @ 0x140274624 (IPSecDestroySa.c)
 * Callees:
 *     IPSecGetCurrentSecurityInfo @ 0x1401057F0 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecGetOperationInfoDetails @ 0x1402662F0 (IPSecGetOperationInfoDetails.c)
 *     IPSecCleanupCryptoInfoOnSAConfInfo @ 0x14026CE60 (IPSecCleanupCryptoInfoOnSAConfInfo.c)
 */

void __fastcall IPSecCleanupSaSecurityOperationCryptoInfo(__int64 a1)
{
  unsigned int i; // ebx
  int *CurrentSecurityInfo; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  for ( i = 0; i < *(_DWORD *)(a1 + 184); ++i )
  {
    v4 = 0LL;
    CurrentSecurityInfo = (int *)IPSecGetCurrentSecurityInfo(a1, i);
    IPSecGetOperationInfoDetails(CurrentSecurityInfo, &v5, &v5, &v4);
    if ( v4 )
      IPSecCleanupCryptoInfoOnSAConfInfo(v4);
  }
}
