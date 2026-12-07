/*
 * XREFs of SepVerifyDesktopAppxPackageName
 * Callers:
 *     SepVerifyDesktopAppxImage
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepAllocateSecurityAttributesList
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     SeQuerySecurityAttributesToken
 *     SeSecurityAttributePresent
 *     wcslen
 */

__int64 __fastcall SepVerifyDesktopAppxPackageName(__int64 a1, __int64 a2, _BYTE *a3)
{
  unsigned int v5; // r15d
  int SecurityAttributesToken; // ebx
  size_t v7; // rax
  __int16 v9; // ax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdi
  unsigned int i; // ecx
  unsigned int v14; // r15d
  _BYTE *Pool2; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  _DWORD *SecurityAttributesList; // rax
  _DWORD *v19; // r14
  int v20; // ebx
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING v23; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v24; // [rsp+80h] [rbp-80h]
  _BYTE v25[512]; // [rsp+90h] [rbp-70h] BYREF

  v24 = a3;
  NumberOfBytes = 0LL;
  *a3 = 0;
  *(_DWORD *)(&v23.MaximumLength + 1) = 0;
  v22 = 2;
  v5 = 0;
  SecurityAttributesToken = 0;
  v23.Buffer = (wchar_t *)L"WIN://SYSAPPID";
  v7 = 2 * wcslen(L"WIN://SYSAPPID");
  if ( v7 >= 0xFFFE )
  {
    LOWORD(v7) = -4;
  }
  v23.Length = v7;
  v23.MaximumLength = v7 + 2;
  if ( (unsigned __int8)SeSecurityAttributePresent(a1, &v23) )
  {
    Pool2 = v25;
    SecurityAttributesToken = SeQuerySecurityAttributesToken(a1, (__int64)&v23, 1u, v25, 512, (__int64)&NumberOfBytes);
    if ( SecurityAttributesToken == -1073741789 )
    {
      v20 = NumberOfBytes;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, '  eS');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      SecurityAttributesToken = SeQuerySecurityAttributesToken(
                                  a1,
                                  (__int64)&v23,
                                  1u,
                                  Pool2,
                                  v20,
                                  (__int64)&NumberOfBytes);
    }
    if ( SecurityAttributesToken < 0 )
    {
      if ( !Pool2 )
      {
        return (unsigned int)SecurityAttributesToken;
      }
      goto LABEL_26;
    }
    if ( !Pool2 )
    {
      return (unsigned int)-1073739509;
    }
    SecurityAttributesList = AuthzBasepAllocateSecurityAttributesList(v17, v16);
    v19 = SecurityAttributesList;
    if ( !SecurityAttributesList )
    {
      SecurityAttributesToken = -1073741670;
LABEL_26:
      if ( Pool2 != v25 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      return (unsigned int)SecurityAttributesToken;
    }
    SecurityAttributesToken = AuthzBasepSetSecurityAttributesToken(SecurityAttributesList, &v22, (__int64)Pool2);
    if ( SecurityAttributesToken < 0 )
    {
LABEL_24:
      AuthzBasepFreeSecurityAttributesList(v19);
      ExFreePoolWithTag(v19, 0);
      goto LABEL_26;
    }
LABEL_5:
    v9 = *(_WORD *)(a2 + 2);
    if ( (v9 & 4) != 0 )
    {
      if ( v9 >= 0 )
      {
        v11 = *(_QWORD *)(a2 + 32);
LABEL_9:
        if ( v11 )
        {
          v12 = v11 + 8;
          for ( i = 0; i < *(unsigned __int16 *)(v11 + 4); ++i )
          {
            if ( i >= v5 && *(_BYTE *)v12 == 9 )
            {
              v14 = i;
              if ( !v12 )
              {
                goto LABEL_16;
              }
              SecurityAttributesToken = AuthzBasepEvaluateAceCondition(
                                          a1,
                                          (__int64)v19,
                                          0LL,
                                          0LL,
                                          0LL,
                                          0LL,
                                          0LL,
                                          (_DWORD *)(v12 + 4 * (unsigned int)*(unsigned __int8 *)(v12 + 9) + 8 + 8LL),
                                          *(unsigned __int16 *)(v12 + 2)
                                        - (4 * (unsigned int)*(unsigned __int8 *)(v12 + 9)
                                         + 8)
                                        - 8,
                                          0,
                                          0,
                                          (_DWORD *)&NumberOfBytes + 1);
              if ( SecurityAttributesToken < 0 )
              {
                goto LABEL_17;
              }
              if ( HIDWORD(NumberOfBytes) != 1 )
              {
LABEL_16:
                v5 = v14 + 1;
                if ( v12 )
                {
                  goto LABEL_5;
                }
                goto LABEL_17;
              }
              goto LABEL_18;
            }
            v12 += *(unsigned __int16 *)(v12 + 2);
          }
        }
        goto LABEL_17;
      }
      v10 = *(unsigned int *)(a2 + 16);
      if ( (_DWORD)v10 )
      {
        v11 = a2 + v10;
        goto LABEL_9;
      }
    }
LABEL_17:
    if ( HIDWORD(NumberOfBytes) == 1 )
    {
LABEL_18:
      *v24 = 1;
    }
    goto LABEL_24;
  }
  return (unsigned int)SecurityAttributesToken;
}
