/*
 * XREFs of ??R_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@QEBAJXZ @ 0x180352F58
 * Callers:
 *     ??$Do@V_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@V_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@?$InvalidationChecker@V?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@AEBV_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@AEBV_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@Z @ 0x18035094C (--$Do@V_lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_@@V_lambda_655e3ab7961e6f425311d36bf1b4d043_@@@-.c)
 * Callees:
 *     ??R_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@QEBA@XZ @ 0x1801ACDB0 (--R_lambda_a48c5e3dfac3d77b8cb80be38d1ed481_@@QEBA@XZ.c)
 *     ??R_lambda_b464e41bacdb517a554de19f00ada5ed_@@QEBAJIPEAI@Z @ 0x1803531D0 (--R_lambda_b464e41bacdb517a554de19f00ada5ed_@@QEBAJIPEAI@Z.c)
 */

__int64 __fastcall _lambda_33bbb68a4c9a0fd8c5597beb0d660f8f_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  _QWORD **v2; // rsi
  volatile signed __int32 *v3; // rbx
  __int64 v4; // rax
  bool v5; // zf
  int v6; // edx
  unsigned __int32 v7; // edi
  signed __int32 v8; // eax
  _QWORD v10[4]; // [rsp+20h] [rbp-20h] BYREF
  signed __int32 v11; // [rsp+60h] [rbp+20h] BYREF
  __int64 v12; // [rsp+68h] [rbp+28h] BYREF

  v1 = *a1;
  v2 = (_QWORD **)a1[4];
  v10[0] = &v12;
  v10[1] = a1[1];
  v3 = (volatile signed __int32 *)(v1 + 40);
  v10[2] = a1[2];
  v4 = a1[3];
  v12 = v1;
  v5 = *(_BYTE *)(v1 + 56) == 0;
  v10[3] = v4;
  if ( v5 )
  {
    v7 = *v3;
    while ( 1 )
    {
      v11 = 0;
      v6 = _lambda_b464e41bacdb517a554de19f00ada5ed_::operator()(v10, v7, &v11);
      if ( v6 < 0 )
        break;
      v8 = _InterlockedCompareExchange(v3, v11, v7);
      v5 = v7 == v8;
      v7 = v8;
      if ( v5 )
        break;
      _lambda_a48c5e3dfac3d77b8cb80be38d1ed481_::operator()(v2);
    }
  }
  else
  {
    return (unsigned int)_lambda_b464e41bacdb517a554de19f00ada5ed_::operator()(v10, *(unsigned int *)v3, v1 + 40);
  }
  return (unsigned int)v6;
}
