/*
 * XREFs of AVrfpChainDuplicateVerificationLayers
 * Callers:
 *     AVrfInitializeVerifier
 * Callees:
 *     AVrfpFindClosestThunkDuplicate
 *     DbgPrint
 */

__int64 *AVrfpChainDuplicateVerificationLayers()
{
  __int64 *v0; // rbx
  __int64 v1; // r13
  unsigned int v2; // r15d
  _QWORD *v3; // rbp
  __int64 v4; // r12
  const wchar_t **v5; // rdi
  const wchar_t *v6; // rsi
  const wchar_t *v7; // rcx
  __int64 v8; // r14
  __int64 v9; // r14
  __int64 ClosestThunkDuplicate; // rax
  __int64 v11; // rdx
  __int64 *result; // rax
  int v13; // [rsp+60h] [rbp+8h]
  __int64 v14; // [rsp+68h] [rbp+10h]

  v0 = (__int64 *)AVrfpVerifierProvidersList;
LABEL_14:
  result = &AVrfpVerifierProvidersList;
  while ( v0 != &AVrfpVerifierProvidersList )
  {
    v1 = (__int64)v0;
    v2 = 0;
    v0 = (__int64 *)*v0;
    v3 = *(_QWORD **)(v1 + 40);
    if ( *v3 )
    {
      v4 = 0LL;
      v5 = *(const wchar_t ***)(v1 + 40);
      do
      {
        v6 = v5[3];
        v13 = 0;
        if ( *(_QWORD *)v6 )
        {
          v7 = v5[3];
          v8 = 0LL;
          do
          {
            if ( (AVrfpDebug & 0x20) != 0 )
            {
              v5 = (const wchar_t **)&v3[4 * v4];
              DbgPrint("AVRF: Checking %ws for duplicate (%ws: %s) \n", *(_QWORD *)(v1 + 24), *v5, *(_QWORD *)v7);
            }
            v9 = 3 * v8;
            ClosestThunkDuplicate = AVrfpFindClosestThunkDuplicate(v1, *v5, *(const char **)&v6[4 * v9]);
            v14 = ClosestThunkDuplicate;
            if ( ClosestThunkDuplicate )
            {
              if ( (AVrfpDebug & 0x10) != 0 )
              {
                DbgPrint("AVRF: Chaining (%ws: %s) to %ws\n", *v5, *(_QWORD *)&v6[4 * v9], *(_QWORD *)(v1 + 24));
                ClosestThunkDuplicate = v14;
              }
              *(_QWORD *)&v6[4 * v9 + 4] = ClosestThunkDuplicate;
            }
            v11 = (unsigned int)(v13 + 1);
            v13 = v11;
            v8 = (unsigned int)v11;
            v7 = &v6[12 * v11];
          }
          while ( *(_QWORD *)v7 );
        }
        v5 = (const wchar_t **)&v3[4 * ++v2];
        v4 = v2;
      }
      while ( *v5 );
      goto LABEL_14;
    }
  }
  return result;
}
