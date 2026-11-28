/*
 * XREFs of IPSecShutDownCryptoService @ 0x14026D310
 * Callers:
 *     IPSecUnInitAllModules @ 0x1402655F8 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1401741A0 (WfpDestroyNPagedLookasideList.c)
 */

void IPSecShutDownCryptoService()
{
  __int64 v0; // rbx
  BCRYPT_ALG_HANDLE *v1; // rdi
  BCRYPT_ALG_HANDLE *v2; // rbx
  __int64 v3; // rdi

  v0 = 0LL;
  v1 = (BCRYPT_ALG_HANDLE *)&qword_140229810;
  do
  {
    if ( *v1 )
    {
      BCryptCloseAlgorithmProvider(*v1, 0);
      *v1 = 0LL;
      WfpDestroyNPagedLookasideList((struct _NPAGED_LOOKASIDE_LIST *)((char *)&unk_140229840 + 192 * v0));
    }
    v0 = (unsigned int)(v0 + 1);
    v1 += 24;
  }
  while ( (unsigned int)v0 < 6 );
  v2 = (BCRYPT_ALG_HANDLE *)&unk_140229690;
  v3 = 8LL;
  do
  {
    if ( *v2 )
    {
      BCryptCloseAlgorithmProvider(*v2, 0);
      *v2 = 0LL;
    }
    v2 += 6;
    --v3;
  }
  while ( v3 );
  if ( gIPsecRngAlgHandle )
  {
    BCryptCloseAlgorithmProvider(gIPsecRngAlgHandle, 0);
    gIPsecRngAlgHandle = 0LL;
  }
}
