/*
 * XREFs of ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140077A68
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A300 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140009870 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14000ABB8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@_E$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@PEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140077200 (--1-$unique_storage@U-$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@_E$1-Close@123@SAX0.c)
 *     ?GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z @ 0x140077DFC (-GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z.c)
 *     ?ScrambleString@SystemManagedAccountUtil@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x140078EA8 (-ScrambleString@SystemManagedAccountUtil@@YAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Wi.c)
 *     ?ValidatePassword@SystemManagedAccountUtil@@YAJPEBG@Z @ 0x140079154 (-ValidatePassword@SystemManagedAccountUtil@@YAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14007AD38 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x14007ADA8 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14007ADD8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     GenerateRandomChars @ 0x1400A58F4 (GenerateRandomChars.c)
 *     memmove_0 @ 0x1400AC3F0 (memmove_0.c)
 */

__int64 __fastcall SystemManagedAccountUtil::GenerateComplexPassword(
        SystemManagedAccountUtil *this,
        unsigned __int16 **a2)
{
  int RandomChars; // eax
  unsigned int v4; // edi
  __int64 v5; // rax
  int v6; // eax
  const unsigned __int16 *v7; // rdx
  char v8; // r14
  unsigned int i; // edi
  int v10; // eax
  unsigned int v11; // ebx
  unsigned __int16 **v12; // rdx
  int ComplexSuffix; // esi
  __int64 v14; // r8
  unsigned __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  SystemManagedAccountUtil *v21; // [rsp+28h] [rbp-39h] BYREF
  unsigned __int64 v22; // [rsp+30h] [rbp-31h]
  __int64 v23; // [rsp+38h] [rbp-29h]
  _WORD v24[4]; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int128 v25; // [rsp+48h] [rbp-19h] BYREF
  __int64 v26; // [rsp+58h] [rbp-9h]
  _QWORD v27[2]; // [rsp+60h] [rbp-1h] BYREF
  _WORD v28[16]; // [rsp+70h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  *(_QWORD *)this = 0LL;
  RandomChars = GenerateRandomChars(v28, 15LL);
  v4 = RandomChars;
  if ( RandomChars >= 0 )
  {
    v27[0] = v28;
    v5 = -1LL;
    do
      ++v5;
    while ( v28[v5] );
    v21 = 0LL;
    v27[1] = 2 * v5;
    v22 = 0LL;
    v23 = 0LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &v21,
           v28,
           -1LL);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v8 = 0;
      for ( i = 0; ; i = v11 )
      {
        v10 = SystemManagedAccountUtil::ValidatePassword(v21, v7);
        v11 = v10;
        if ( v10 >= 0 )
          break;
        switch ( v10 )
        {
          case -2147022651:
            if ( i == -2147022193 )
            {
              v18 = 101LL;
              goto LABEL_44;
            }
            ComplexSuffix = GenerateRandomChars(v24, 2LL);
            if ( ComplexSuffix < 0 )
            {
              v19 = 105LL;
LABEL_41:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v19,
                (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
                (const char *)(unsigned int)ComplexSuffix);
LABEL_42:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v21);
              memset(v21, 0, v22);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
              v4 = ComplexSuffix;
              goto LABEL_46;
            }
            v16 = -1LL;
            do
              ++v16;
            while ( v24[v16] );
            ComplexSuffix = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                              &v21,
                              v24);
            if ( ComplexSuffix < 0 )
            {
              v19 = 106LL;
              goto LABEL_41;
            }
            break;
          case -2147022193:
            if ( i == -2147022651 )
            {
              v18 = 114LL;
              goto LABEL_44;
            }
            v15 = 1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v21);
            if ( !v22 )
            {
              v11 = -2147418113;
              v18 = 117LL;
              goto LABEL_44;
            }
            if ( v22 <= 1 )
              v15 = v22;
            memmove_0(v21, (char *)v21 + 2 * v15, 2 * (v22 - v15));
            v22 -= v15;
            *((_WORD *)v21 + v22) = 0;
            break;
          case -2147022192:
            if ( v8 )
            {
              v18 = 124LL;
              goto LABEL_44;
            }
            v25 = 0uLL;
            v26 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
            *((_QWORD *)&v25 + 1) = -1LL;
            v26 = -1LL;
            ComplexSuffix = SystemManagedAccountUtil::GenerateComplexSuffix((SystemManagedAccountUtil *)&v25, v12);
            if ( ComplexSuffix < 0 )
            {
              v17 = 127LL;
              goto LABEL_34;
            }
            ComplexSuffix = SystemManagedAccountUtil::ScrambleString(&v25);
            if ( ComplexSuffix < 0 )
            {
              v17 = 128LL;
LABEL_34:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v17,
                (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
                (const char *)(unsigned int)ComplexSuffix);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
              goto LABEL_42;
            }
            if ( v25 > __PAIR128__(-1LL, 0LL) )
            {
              v14 = -1LL;
              do
                ++v14;
              while ( *(_WORD *)(v25 + 2 * v14) );
            }
            ComplexSuffix = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                              &v21,
                              v25);
            if ( ComplexSuffix < 0 )
            {
              v17 = 129LL;
              goto LABEL_34;
            }
            v8 = 1;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
            break;
          default:
            v18 = 136LL;
LABEL_44:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v18,
              (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
              (const char *)v11);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v21);
            memset(v21, 0, v22);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
            v4 = v11;
            goto LABEL_46;
        }
      }
      *(_QWORD *)this = v21;
      v21 = 0LL;
      v23 = 0LL;
      v22 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v21);
      memset(v21, 0, v22);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
        (const char *)(unsigned int)v6);
    }
LABEL_46:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    __1__unique_storage_U__resource_policy_PEAXP6AXUSecureZeroData_details_wil____E_1_Close_123_SAX0_ZU__integral_constant__K_0A__wistd__U123_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v27);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50,
      (int)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)(unsigned int)RandomChars);
  }
  return v4;
}
