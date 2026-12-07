/*
 * XREFs of ??R_lambda_712b0f2f9fa774d9b54f88f4633a7b7e_@@QEBAJXZ
 * Callers:
 *     ??$Do@V_lambda_712b0f2f9fa774d9b54f88f4633a7b7e_@@V_lambda_990521e561bc13f238039e7a89bd70b9_@@@?$InvalidationChecker@V?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@AEBV_lambda_712b0f2f9fa774d9b54f88f4633a7b7e_@@AEBV_lambda_990521e561bc13f238039e7a89bd70b9_@@@Z
 * Callees:
 *     ??R_lambda_990521e561bc13f238039e7a89bd70b9_@@QEBA@XZ
 *     ??R_lambda_e1676b1ff0ce0ce1b3773cb9e38e9ed0_@@QEBAJIPEAI@Z
 */

__int64 __fastcall _lambda_712b0f2f9fa774d9b54f88f4633a7b7e_::operator()(__int64 *a1)
{
  __int64 v1; // r8
  unsigned int ***v2; // rsi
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
  v2 = (unsigned int ***)a1[4];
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
      v6 = _lambda_e1676b1ff0ce0ce1b3773cb9e38e9ed0_::operator()((__int64)v10, v7, &v11);
      if ( v6 < 0 )
      {
        break;
      }
      v8 = _InterlockedCompareExchange(v3, v11, v7);
      v5 = v7 == v8;
      v7 = v8;
      if ( v5 )
      {
        break;
      }
      _lambda_990521e561bc13f238039e7a89bd70b9_::operator()(v2);
    }
  }
  else
  {
    return (unsigned int)_lambda_e1676b1ff0ce0ce1b3773cb9e38e9ed0_::operator()(
                           (__int64)v10,
                           *(unsigned int *)v3,
                           (_DWORD *)(v1 + 40));
  }
  return (unsigned int)v6;
}
