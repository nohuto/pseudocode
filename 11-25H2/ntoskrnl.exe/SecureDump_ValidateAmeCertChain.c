/*
 * XREFs of SecureDump_ValidateAmeCertChain
 * Callers:
 *     SecureDump_LoadCertAndProvisionKey
 * Callees:
 *     MinCrypK_HashMemory
 *     MincrypK_ParseCertificateChainWithPolicy
 *     MincryptFreePolicyInfo
 *     MincryptGetLeafKeyFromPolicy
 *     MincryptGetRootKeyFromPolicy
 *     RtlCompareMemory
 *     SecureDump_ConvertToRsaBlob
 */

__int64 __fastcall SecureDump_ValidateAmeCertChain(_BYTE *a1, unsigned int a2, _QWORD *a3, __int64 a4)
{
  int v6; // ebx
  __int64 LeafKeyFromPolicy; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _DWORD v16[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h]
  __int128 v18; // [rsp+40h] [rbp-30h] BYREF
  __int128 v19; // [rsp+50h] [rbp-20h]
  __int128 v20; // [rsp+60h] [rbp-10h]
  int v21; // [rsp+90h] [rbp+20h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          v6 = MincrypK_ParseCertificateChainWithPolicy(a1, a2, (LARGE_INTEGER *)&v18, a4);
          if ( v6 >= 0 )
          {
            if ( !(_DWORD)v18 )
            {
              goto LABEL_26;
            }
            if ( !(_QWORD)v19 )
            {
              goto LABEL_26;
            }
            if ( (DWORD2(v18) & 0xFFFF0000) != 0 )
            {
              goto LABEL_26;
            }
            MincryptGetRootKeyFromPolicy((__int64)&v18);
            LeafKeyFromPolicy = MincryptGetLeafKeyFromPolicy((__int64)&v18);
            v10 = LeafKeyFromPolicy;
            if ( !v9 || !LeafKeyFromPolicy || *(_DWORD *)(v8 + 48) != 3 || *(_DWORD *)(v8 + 16) != 3 )
            {
              goto LABEL_26;
            }
            if ( *(__int64 *)&SharedUserData.SystemTime.LowPart < (__int64)v20
              || *(__int64 *)&SharedUserData.SystemTime.LowPart > *((__int64 *)&v20 + 1) )
            {
              v6 = -1073740283;
              goto LABEL_27;
            }
            if ( *(_DWORD *)v9 != 8
              || RtlCompareMemory(*(const void **)(v9 + 8), "deadbeef", 8uLL) != 8
              || (v11 = v19, v12 = *(_QWORD *)(v19 + 40), *(_WORD *)(v12 + 80) != 8)
              || RtlCompareMemory(*(const void **)(v12 + 72), "deadbeef", 8uLL) != 8 )
            {
LABEL_26:
              v6 = -1073740760;
              goto LABEL_27;
            }
            v14 = *(_QWORD *)(v11 + 40);
            v21 = 0;
            v16[1] = 0;
            v17 = *(_QWORD *)(v14 + 112);
            v16[0] = *(_DWORD *)(v14 + 104);
            v6 = MinCrypK_HashMemory(v14, v13, (__int64)v16, (_OWORD *)(a4 + 5), &v21);
            if ( v6 >= 0 )
            {
              *(_BYTE *)(a4 + 4) = v21;
              *(_DWORD *)a4 = 32772;
              v6 = SecureDump_ConvertToRsaBlob(v10, a3);
            }
          }
        }
        else
        {
          v6 = -1073741582;
        }
      }
      else
      {
        v6 = -1073741583;
      }
    }
    else
    {
      v6 = -1073741584;
    }
  }
  else
  {
    v6 = -1073741585;
  }
LABEL_27:
  MincryptFreePolicyInfo((__int64)&v18);
  return (unsigned int)v6;
}
