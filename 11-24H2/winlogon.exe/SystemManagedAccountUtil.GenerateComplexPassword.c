/*
 * XREFs of ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXUSecureZeroData@details@wil@@@_E$1?Close@123@SAX0@ZU?$integral_constant@_K$0A@@wistd@@U123@PEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScrambleString@SystemManagedAccountUtil@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?ValidatePassword@SystemManagedAccountUtil@@YAJPEBG@Z
 *     __security_check_cookie
 *     GenerateRandomChars
 *     memmove_0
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
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  SystemManagedAccountUtil *v21; // [rsp+28h] [rbp-39h] BYREF
  unsigned __int64 v22; // [rsp+30h] [rbp-31h]
  __int64 v23; // [rsp+38h] [rbp-29h]
  _WORD v24[4]; // [rsp+40h] [rbp-21h] BYREF
  char *v25; // [rsp+48h] [rbp-19h] BYREF
  __int64 v26; // [rsp+50h] [rbp-11h]
  __int64 v27; // [rsp+58h] [rbp-9h]
  _QWORD v28[2]; // [rsp+60h] [rbp-1h] BYREF
  _WORD v29[16]; // [rsp+70h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  *(_QWORD *)this = 0LL;
  RandomChars = GenerateRandomChars(v29, 0xFu);
  v4 = RandomChars;
  if ( RandomChars >= 0 )
  {
    v28[0] = v29;
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( v29[v5] );
    v21 = 0LL;
    v28[1] = 2 * v5;
    v22 = 0LL;
    v23 = 0LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v21,
           (char *)v29,
           0xFFFFFFFFFFFFFFFFuLL);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v8 = 0;
      for ( i = 0; ; i = v11 )
      {
        v10 = SystemManagedAccountUtil::ValidatePassword(v21, v7);
        v11 = v10;
        if ( v10 >= 0 )
        {
          break;
        }
        switch ( v10 )
        {
          case -2147022651:
            if ( i == -2147022193 )
            {
              v18 = 101LL;
              goto LABEL_48;
            }
            ComplexSuffix = GenerateRandomChars(v24, 2u);
            if ( ComplexSuffix < 0 )
            {
              v19 = 105LL;
LABEL_45:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v19,
                (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
                (const char *)(unsigned int)ComplexSuffix);
LABEL_46:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v21);
              memset(v21, 0, v22);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
              v4 = ComplexSuffix;
              goto LABEL_50;
            }
            v16 = -1LL;
            do
            {
              ++v16;
            }
            while ( v24[v16] );
            ComplexSuffix = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                              &v21,
                              (char *)v24,
                              v16);
            if ( ComplexSuffix < 0 )
            {
              v19 = 106LL;
              goto LABEL_45;
            }
            break;
          case -2147022193:
            if ( i == -2147022651 )
            {
              v18 = 114LL;
              goto LABEL_48;
            }
            v15 = 1LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v21);
            if ( !v22 )
            {
              v11 = -2147418113;
              v18 = 117LL;
              goto LABEL_48;
            }
            if ( v22 <= 1 )
            {
              v15 = v22;
            }
            memmove_0(v21, (char *)v21 + 2 * v15, 2 * (v22 - v15));
            v22 -= v15;
            *((_WORD *)v21 + v22) = 0;
            break;
          case -2147022192:
            if ( v8 )
            {
              v18 = 124LL;
              goto LABEL_48;
            }
            v25 = 0LL;
            v26 = 0LL;
            v27 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
            v26 = -1LL;
            v27 = -1LL;
            ComplexSuffix = SystemManagedAccountUtil::GenerateComplexSuffix((SystemManagedAccountUtil *)&v25, v12);
            if ( ComplexSuffix < 0 )
            {
              v17 = 127LL;
              goto LABEL_38;
            }
            ComplexSuffix = SystemManagedAccountUtil::ScrambleString(&v25);
            if ( ComplexSuffix < 0 )
            {
              v17 = 128LL;
LABEL_38:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v17,
                (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
                (const char *)(unsigned int)ComplexSuffix);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
              goto LABEL_46;
            }
            v14 = v26;
            if ( v26 == -1 )
            {
              if ( v25 )
              {
                v14 = -1LL;
                do
                {
                  ++v14;
                }
                while ( *(_WORD *)&v25[2 * v14] );
              }
              else
              {
                v14 = 0LL;
              }
            }
            ComplexSuffix = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                              &v21,
                              v25,
                              v14);
            if ( ComplexSuffix < 0 )
            {
              v17 = 129LL;
              goto LABEL_38;
            }
            v8 = 1;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
            break;
          default:
            v18 = 136LL;
LABEL_48:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v18,
              (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
              (const char *)v11);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v21);
            memset(v21, 0, v22);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
            v4 = v11;
            goto LABEL_50;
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
        84LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
        (const char *)(unsigned int)v6);
    }
LABEL_50:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    __1__unique_storage_U__resource_policy_PEAXP6AXUSecureZeroData_details_wil____E_1_Close_123_SAX0_ZU__integral_constant__K_0A__wistd__U123_PEAX_0A___T_details_wil___details_wil__QEAA_XZ((__int64)v28);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      80LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SystemManagedAccountUtil.h",
      (const char *)(unsigned int)RandomChars);
  }
  return v4;
}
