/*
 * XREFs of SeQuerySigningPolicyWorker
 * Callers:
 *     SeQuerySigningPolicy
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AppModelPolicy_GetPolicy_Internal
 *     Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline
 *     SepIsLockedDown
 *     SepIsNgenImage
 *     SepSetTrustedLaunchSigningLevel
 *     SeQueryInformationToken
 */

__int64 __fastcall SeQuerySigningPolicyWorker(
        PACCESS_TOKEN Token,
        unsigned __int16 *a2,
        char a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        char *a6,
        char *a7,
        unsigned __int8 *a8)
{
  int Policy_Internal; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  int v14; // ebx
  unsigned __int8 v15; // si
  int v16; // r14d
  int v17; // r14d
  bool v18; // zf
  unsigned __int8 v19; // cl
  char IsNgenImage; // al
  unsigned __int8 v21; // cl
  unsigned __int8 v22; // al
  int v23; // eax
  char v25; // [rsp+30h] [rbp-20h] BYREF
  char v26; // [rsp+31h] [rbp-1Fh] BYREF
  _BYTE v27[2]; // [rsp+32h] [rbp-1Eh] BYREF
  PVOID TokenInformation; // [rsp+34h] [rbp-1Ch] BYREF
  __int64 v29; // [rsp+40h] [rbp-10h] BYREF
  __int64 v30; // [rsp+48h] [rbp-8h] BYREF

  v27[0] = 0;
  v26 = 0;
  v25 = 0;
  v29 = 0LL;
  HIDWORD(TokenInformation) = 0;
  v30 = 0LL;
  Policy_Internal = AppModelPolicy_GetPolicy_Internal((__int64)Token, 46, (_DWORD *)&TokenInformation + 1, &v29, &v30);
  if ( Policy_Internal >= 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline();
    v14 = v29;
    if ( IsEnabledDeviceUsageNoInline
      && (v29 & 0x200000) != 0
      && (!qword_140F05160 || (int)guard_dispatch_icall_no_overrides((__int64)Token, &v25) < 0) )
    {
      v25 = 0;
    }
    v15 = 1;
    if ( (unsigned int)(HIDWORD(TokenInformation) - 3014657) > 1
      || HIDWORD(TokenInformation) == 3014658 && (unsigned int)BYTE4(v29) - 4 > 1 )
    {
      v16 = a3 & 1;
      goto LABEL_51;
    }
    v16 = a3 & 1;
    if ( v16 )
    {
      if ( !a4 )
      {
        Policy_Internal = 0;
        *a6 = 4;
        *a7 = 4;
        *a8 = 18;
        return (unsigned int)Policy_Internal;
      }
LABEL_51:
      if ( a2 )
      {
        IsNgenImage = SepIsNgenImage(a2);
        LODWORD(a2) = 0;
        if ( IsNgenImage )
        {
          LODWORD(TokenInformation) = 0;
          Policy_Internal = SeQueryInformationToken(Token, TokenIsAppContainer, &TokenInformation);
          if ( Policy_Internal < 0 )
          {
            return (unsigned int)Policy_Internal;
          }
          *a6 = 11;
          if ( v16 )
          {
            if ( !a4 )
            {
              *a7 = (_DWORD)TokenInformation != 0 ? 6 : 8;
              *a8 = 33;
              return (unsigned int)a2;
            }
LABEL_64:
            v22 = a4;
            if ( !a4 )
            {
              v22 = 18;
            }
            *a8 = v22;
            *a6 = SeProtectedMapping[2 * ((unsigned __int64)v22 >> 4)];
            *a7 = SeProtectedMapping[2 * ((unsigned __int64)*a8 >> 4) + 1];
            if ( a5 > (unsigned __int8)*a6 )
            {
              *a6 = a5;
            }
            if ( a5 > (unsigned __int8)*a7 )
            {
              *a7 = a5;
            }
            return (unsigned int)a2;
          }
          if ( !(_DWORD)TokenInformation )
          {
            *a7 = a5;
            *a8 = a5 >= 2u ? 0x21 : 0;
            return (unsigned int)a2;
          }
          Policy_Internal = SepIsLockedDown(a5, v27);
          if ( Policy_Internal < 0 )
          {
            return (unsigned int)Policy_Internal;
          }
          if ( v27[0] )
          {
            v21 = 6;
          }
          else
          {
            v21 = a5 != 2 ? 0 : 2;
          }
          goto LABEL_77;
        }
      }
      if ( v16 )
      {
        goto LABEL_64;
      }
      v23 = Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline();
      v21 = a5;
      if ( v23 )
      {
        if ( (v14 & 0x200000) != 0 )
        {
          SepSetTrustedLaunchSigningLevel(a5, v25, a6, a7);
LABEL_78:
          *a8 = (unsigned __int8)a2;
          return (unsigned int)a2;
        }
      }
      else if ( (v14 & 0x200000) != 0 && !a5 )
      {
        *a6 = 1;
        *a7 = (char)a2;
        goto LABEL_78;
      }
      *a6 = a5;
LABEL_77:
      *a7 = v21;
      goto LABEL_78;
    }
    v17 = BYTE4(v29);
    if ( !BYTE4(v29) || BYTE4(v29) == 1 )
    {
      if ( (v14 & 0x200000) != 0 )
      {
        return (unsigned int)-1073741790;
      }
      v19 = a5;
    }
    else
    {
      if ( BYTE4(v29) == 2 )
      {
        *a6 = 8;
        *a7 = a5;
        goto LABEL_48;
      }
      if ( BYTE4(v29) != 3 )
      {
        if ( BYTE4(v29) != 4 && BYTE4(v29) != 5 )
        {
          if ( BYTE4(v29) != 6 )
          {
            return 0;
          }
          if ( (v14 & 0x200000) != 0 )
          {
            v18 = a5 == 2;
            if ( a5 != 2 )
            {
              return (unsigned int)-1073741790;
            }
          }
          else
          {
            v18 = a5 == 2;
          }
          v19 = !v18 ? 0 : 2;
          goto LABEL_47;
        }
        if ( a5 && qword_140F05150 && (int)guard_dispatch_icall_no_overrides((__int64)&v26) >= 0 && v26 )
        {
          *a6 = 3;
          *a7 = 3;
LABEL_48:
          *a8 = 0;
          return 0;
        }
        if ( (unsigned int)Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( (v14 & 0x200000) != 0 )
          {
            if ( v17 != 4 )
            {
              SepSetTrustedLaunchSigningLevel(a5, v25, a6, a7);
              goto LABEL_48;
            }
            return (unsigned int)-1073741790;
          }
          *a6 = a5;
        }
        else
        {
          if ( (v14 & 0x200000) == 0 || a5 )
          {
            v15 = a5;
          }
          else if ( v17 == 4 )
          {
            return (unsigned int)-1073741790;
          }
          *a6 = v15;
        }
        *a7 = a5;
        goto LABEL_48;
      }
      v19 = 6;
    }
LABEL_47:
    *a6 = v19;
    *a7 = v19;
    goto LABEL_48;
  }
  return (unsigned int)Policy_Internal;
}
