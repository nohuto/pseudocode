/*
 * XREFs of AuthzBasepInitializeResourceClaimsFromSacl
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SeExamineSacl
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 *     SepExamineSaclEx
 *     SepFilterCheck
 *     SepMaximumAccessCheck
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheck
 *     SepNormalAccessCheckEx
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepConvertRelativeToAbsoluteTokenAttribute
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepMemAlloc
 *     AuthzBasepQuerySecurityAttributesToken
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall AuthzBasepInitializeResourceClaimsFromSacl(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  unsigned int *v3; // rdi
  __int64 v4; // r13
  _DWORD *Pool2; // rax
  _DWORD *v6; // rsi
  __int64 v7; // r14
  _QWORD *v8; // rax
  unsigned int v9; // r15d
  int v11; // eax
  int v12; // r12d
  __int64 v13; // rdx
  int SecurityAttributesToken; // eax
  size_t v15; // [rsp+20h] [rbp-E0h]
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h]
  __int128 v19; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v20; // [rsp+58h] [rbp-A8h]
  unsigned int P[64]; // [rsp+60h] [rbp-A0h] BYREF

  v2 = 0;
  v20 = a2;
  v3 = P;
  v18 = a1;
  v19 = 0LL;
  v4 = a1;
  v17 = 2;
  NumberOfBytes = 256LL;
  Pool2 = ExAllocatePool2(
            (POOL_FLAGS)(KeGetCurrentIrql() < 2u ? POOL_FLAG_PAGED : POOL_FLAG_NON_PAGED),
            0x30uLL,
            'tAeS');
  v6 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 0;
    v7 = v4 + 8;
    v8 = Pool2 + 2;
    v8[1] = v8;
    *v8 = v8;
    v6[6] = 0;
    *((_QWORD *)v6 + 5) = v6 + 8;
    v9 = 0;
    *((_QWORD *)v6 + 4) = v6 + 8;
    while ( v9 < *(unsigned __int16 *)(v4 + 4) )
    {
      if ( v3 && v3 != P )
      {
        ExFreePoolWithTag(v3, 0);
      }
      LODWORD(NumberOfBytes) = 256;
      v3 = P;
      if ( *(_BYTE *)v7 == 18 && (*(_BYTE *)(v7 + 1) & 8) == 0 )
      {
        v11 = 4 * *(unsigned __int8 *)(v7 + 9);
        v12 = *(unsigned __int16 *)(v7 + 2) - v11;
        v2 = AuthzBasepConvertRelativeToAbsoluteTokenAttribute(
               (unsigned int *)(v7 + 8 + (unsigned int)(v11 + 8)),
               v12 - 16,
               P,
               (unsigned int *)&NumberOfBytes);
        if ( v2 == -1073741789 )
        {
          v3 = (unsigned int *)AuthzBasepMemAlloc((unsigned int)NumberOfBytes, v13, 0x74416553u);
          if ( !v3 )
          {
            v2 = -1073741801;
            goto LABEL_16;
          }
          v2 = AuthzBasepConvertRelativeToAbsoluteTokenAttribute(
                 (unsigned int *)(v7 + 8 + 4LL * *(unsigned __int8 *)(v7 + 9) + 8),
                 v12 - 16,
                 v3,
                 (unsigned int *)&NumberOfBytes);
        }
        if ( v2 < 0 )
        {
          break;
        }
        *((_QWORD *)&v19 + 1) = v3;
        LOWORD(v19) = 1;
        DWORD1(v19) = 1;
        LODWORD(v15) = 0;
        SecurityAttributesToken = AuthzBasepQuerySecurityAttributesToken(
                                    v6,
                                    (__int64)v3,
                                    1u,
                                    0LL,
                                    v15,
                                    (_DWORD *)&NumberOfBytes + 1);
        v2 = SecurityAttributesToken;
        if ( SecurityAttributesToken == -1073741789 || SecurityAttributesToken == -1073741275 )
        {
          v2 = 0;
        }
        else if ( SecurityAttributesToken < 0 )
        {
          break;
        }
        if ( HIDWORD(NumberOfBytes) <= 0x10 )
        {
          v2 = AuthzBasepSetSecurityAttributesToken(v6, &v17, (__int64)&v19);
          if ( v2 < 0 )
          {
            break;
          }
        }
        v4 = v18;
      }
      ++v9;
      v7 += *(unsigned __int16 *)(v7 + 2);
    }
    if ( v3 && v3 != P )
    {
      ExFreePoolWithTag(v3, 0);
    }
    if ( v2 >= 0 )
    {
      *v20 = v6;
      return (unsigned int)v2;
    }
LABEL_16:
    AuthzBasepFreeSecurityAttributesList(v6);
    ExFreePoolWithTag(v6, 0);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v2;
}
