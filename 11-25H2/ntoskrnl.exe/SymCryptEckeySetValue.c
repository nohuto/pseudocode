/*
 * XREFs of SymCryptEckeySetValue
 * Callers:
 *     HashpVerifyEcdsaSignature
 *     SymCryptEcDhSecretAgreementSelftest
 *     SymCryptEcDsaSelftest
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptDivisorFromModulus
 *     SymCryptEcDhSecretAgreementSelftest
 *     SymCryptEcDsaSelftest
 *     SymCryptEckeyPerformPublicKeyValidation
 *     SymCryptEcpointCreate
 *     SymCryptEcpointIsEqual
 *     SymCryptEcpointScalarMul
 *     SymCryptEcpointSetValue
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptEcurveSizeofFieldElement
 *     SymCryptFdefIntGetValueLsbits32
 *     SymCryptIntCopy
 *     SymCryptIntCreate
 *     SymCryptIntDivMod
 *     SymCryptIntDivPow2
 *     SymCryptIntFromModulus
 *     SymCryptIntGetBits
 *     SymCryptIntIsEqualUint32
 *     SymCryptIntIsLessThan
 *     SymCryptIntSetValue
 *     SymCryptIntToModElement
 *     SymCryptModDivPow2
 *     SymCryptModElementCreate
 *     SymCryptModElementToInt
 *     SymCryptSizeofEcpointFromCurve
 *     SymCryptSizeofIntFromDigits
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptEckeySetValue(
        unsigned __int8 *a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned __int64 a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  unsigned __int64 v9; // rbx
  unsigned __int8 *v10; // r12
  __int64 v12; // rsi
  unsigned int v14; // ebx
  unsigned int v16; // edi
  _DWORD *v17; // r15
  unsigned __int64 v18; // rdi
  _DWORD *v19; // r12
  __int64 v20; // rax
  int v21; // r8d
  int v22; // r8d
  unsigned int v23; // eax
  _DWORD *v24; // rdi
  _DWORD *v25; // rax
  __int64 v26; // r12
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdi
  int v30; // [rsp+50h] [rbp-58h]
  _DWORD *v31; // [rsp+50h] [rbp-58h]
  _DWORD *v32; // [rsp+58h] [rbp-50h]
  __int64 v33; // [rsp+58h] [rbp-50h]
  unsigned int v38; // [rsp+E0h] [rbp+38h]
  unsigned int v39; // [rsp+E8h] [rbp+40h]
  unsigned int v40; // [rsp+E8h] [rbp+40h]
  __int64 v41; // [rsp+E8h] [rbp+40h]

  v9 = a4;
  v10 = a3;
  v12 = *(_QWORD *)(a8 + 8);
  v39 = *(_DWORD *)(v12 + 36);
  v30 = SymCryptEcurveDigitsofScalarMultiplier(v12);
  if ( (a7 & 0xFFFFCCFF) != 0 || (a7 & 0x3000) == 0 || (a7 & 0x300) == 0x200 )
  {
    return 32782;
  }
  if ( a2 )
  {
    if ( a2 != (unsigned int)SymCryptFdefIntGetValueLsbits32(*(_QWORD *)(a8 + 8)) )
    {
      return 32782;
    }
    if ( !v9 )
    {
LABEL_11:
      v16 = *(_DWORD *)(v12 + 60);
      v38 = v16;
      v17 = (_DWORD *)SymCryptCallbackAlloc(v16);
      if ( !v17 )
      {
        return 32783;
      }
      if ( a1 )
      {
        v18 = (unsigned int)SymCryptSizeofIntFromDigits(v30);
        v19 = SymCryptIntCreate(v17, v18, v30);
        v31 = (_DWORD *)((char *)v17 + v18 + v39);
        v32 = (_DWORD *)SymCryptModElementCreate((__int64)v17 + v18, v39, *(_QWORD *)(v12 + 624));
        v40 = v38 - v39 - v18;
        v14 = SymCryptIntSetValue(a1, a2, a5, (__int64)v19);
        if ( v14 )
        {
LABEL_54:
          SymCryptWipe((__int64)v17, v38);
          SymCryptCallbackFree((__int64)v17);
          return v14;
        }
        if ( (a7 & 0x200) == 0 )
        {
          if ( *(_DWORD *)(v12 + 68) == 1 )
          {
            v20 = SymCryptIntFromModulus(*(_QWORD *)(v12 + 624));
            if ( !(unsigned int)SymCryptIntIsLessThan((__int64)v19, v20) )
            {
              goto LABEL_18;
            }
          }
          v21 = *(_DWORD *)(v12 + 64);
          if ( v21 )
          {
            if ( *(_DWORD *)(v12 + 68) == 3 && (unsigned int)SymCryptIntGetBits((__int64)v19, 0, v21) )
            {
              goto LABEL_18;
            }
          }
          v22 = *(_DWORD *)(v12 + 72);
          if ( v22 )
          {
            if ( (unsigned int)SymCryptIntGetBits((__int64)v19, *(_DWORD *)(v12 + 76), v22) != *(_DWORD *)(v12 + 80) )
            {
              goto LABEL_18;
            }
          }
        }
        v23 = *(_DWORD *)(v12 + 64);
        if ( v23 )
        {
          if ( *(_DWORD *)(v12 + 68) == 3 )
          {
            SymCryptIntDivPow2((__int64)v19, v23, (__int64)v19);
          }
          v24 = v31;
          if ( *(_DWORD *)(v12 + 68) == 1 )
          {
            SymCryptIntToModElement((__int64)v19, *(_QWORD *)(v12 + 624), v32, v31, v40);
            SymCryptModDivPow2(*(_QWORD *)(v12 + 624), v32, *(_DWORD *)(v12 + 64), v32, (__int64)v31, v40);
            SymCryptModElementToInt(*(_DWORD **)(v12 + 624), (__int64)v32, (__int64)v19, (__int64)v31, v40);
          }
        }
        else
        {
          v24 = v31;
        }
        v25 = (_DWORD *)SymCryptDivisorFromModulus(*(_QWORD *)(v12 + 624));
        SymCryptIntDivMod((__int64)v19, v25, 0LL, (__int64)v19, v24, v40);
        if ( (unsigned int)SymCryptIntIsEqualUint32((__int64)v19, 0) )
        {
LABEL_18:
          v14 = 32782;
          goto LABEL_54;
        }
        SymCryptIntCopy((__int64)v19, *(_QWORD *)(a8 + 24));
        v16 = v38;
        v9 = a4;
        v10 = a3;
        *(_BYTE *)(a8 + 4) = 1;
      }
      if ( !v10 )
      {
        goto LABEL_38;
      }
      v14 = SymCryptEcpointSetValue(v12, v10, v9, a5, a6, *(_BYTE **)(a8 + 16), 1u, v17, v16);
      if ( v14 )
      {
        goto LABEL_54;
      }
      if ( (a7 & 0x200) == 0 )
      {
        v14 = SymCryptEckeyPerformPublicKeyValidation(a8, (a7 & 0x100) == 0, (__int64)v17, v16);
        if ( v14 )
        {
          goto LABEL_54;
        }
      }
      if ( (a7 & 0x100) == 0 && a1 )
      {
LABEL_38:
        v26 = (__int64)v17;
        v27 = *(_QWORD *)(a8 + 16);
        v41 = v27;
        v28 = v16;
        if ( a3 )
        {
          v29 = (unsigned int)SymCryptSizeofEcpointFromCurve(v12);
          v27 = SymCryptEcpointCreate((__int64)v17, v29, v12);
          v41 = v27;
          v26 = (__int64)v17 + v29;
          v28 = v38 - (unsigned int)v29;
          v16 = v38;
        }
        v33 = v28;
        v14 = SymCryptEcpointScalarMul(v12, *(_QWORD *)(a8 + 24), 0LL, 0x20u, v27, v26, v28);
        if ( v14 )
        {
          goto LABEL_54;
        }
        if ( a3 )
        {
          if ( !(unsigned int)SymCryptEcpointIsEqual(v12, v41, *(_QWORD *)(a8 + 16), 0LL, v26, v33) )
          {
            goto LABEL_18;
          }
        }
        else if ( (a7 & 0x200) == 0 )
        {
          v14 = SymCryptEckeyPerformPublicKeyValidation(a8, (a7 & 0x100) == 0, (__int64)v17, v16);
          if ( v14 )
          {
            goto LABEL_54;
          }
        }
      }
      *(_DWORD *)a8 = a7;
      if ( (a7 & 0x100) == 0 )
      {
        if ( (a7 & 0x1000) != 0 )
        {
          if ( (g_SymCryptFipsSelftestsPerformed & 4) == 0 )
          {
            SymCryptEcDsaSelftest();
            _InterlockedOr(&g_SymCryptFipsSelftestsPerformed, 4u);
          }
          *(_DWORD *)a8 |= 1u;
        }
        if ( (a7 & 0x2000) != 0 && (g_SymCryptFipsSelftestsPerformed & 0x20) == 0 )
        {
          SymCryptEcDhSecretAgreementSelftest();
          _InterlockedOr(&g_SymCryptFipsSelftestsPerformed, 0x20u);
        }
      }
      goto LABEL_54;
    }
LABEL_10:
    if ( v9 != *((_DWORD *)SymCryptEcpointFormatNumberofElements + a6)
             * (unsigned int)SymCryptEcurveSizeofFieldElement(*(_QWORD *)(a8 + 8)) )
    {
      return 32782;
    }
    goto LABEL_11;
  }
  if ( v9 )
  {
    goto LABEL_10;
  }
  return 32782;
}
