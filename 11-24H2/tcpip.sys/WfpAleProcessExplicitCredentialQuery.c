/*
 * XREFs of WfpAleProcessExplicitCredentialQuery
 * Callers:
 *     WfpAleDispatchIo
 * Callees:
 *     memmove
 *     memset
 *     WfpAleAcquireCredentialInformation
 *     WfpAleReleaseCredentialInformation
 */

__int64 __fastcall WfpAleProcessExplicitCredentialQuery(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = WfpAleAcquireCredentialInformation(a1, &v7);
  v4 = v7;
  v5 = v3;
  if ( !v3 )
  {
    memset((void *)a2, 0, 0x107FEuLL);
    memmove((void *)a2, *(const void **)(v4 + 16), *(unsigned __int16 *)(v4 + 8));
    memmove((void *)(a2 + 1026), *(const void **)(v4 + 32), *(unsigned __int16 *)(v4 + 24));
    memmove((void *)(a2 + 2052), *(const void **)(v4 + 48), *(unsigned __int16 *)(v4 + 40));
  }
  if ( v4 )
  {
    WfpAleReleaseCredentialInformation(v4);
  }
  return v5;
}
