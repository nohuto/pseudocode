/*
 * XREFs of SepConstructMandatoryAccessControlList
 * Callers:
 *     SepGetMandatoryAccessControlList
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAddMandatoryAccessAllowedAce
 *     RtlAddMandatoryAppAccessAllowedAce
 *     RtlCreateAcl
 *     SepResolveAntiTamperEntrySids
 */

__int64 __fastcall SepConstructMandatoryAccessControlList(__int64 a1, __int64 a2, ACL **a3)
{
  unsigned int Acl; // edi
  unsigned __int64 v6; // r9
  __int64 v7; // r14
  int v8; // r15d
  ULONG v9; // esi
  __int64 v10; // rbx
  __int64 v11; // rdx
  ACL *Pool2; // rax
  ACL *v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // r15
  int v16; // eax
  int v17; // eax
  PSID Sid[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+78h] [rbp+38h] BYREF

  v20 = 0;
  *a3 = 0LL;
  Acl = 0;
  v6 = (unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(a2 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(a2 - 48) >> 8);
  *(_OWORD *)Sid = 0LL;
  v7 = SepBaselineObjectTypePolicies[v6];
  if ( v7 )
  {
    v8 = 0;
    v9 = 8;
    v10 = 0LL;
    if ( *(_DWORD *)(v7 + 4) )
    {
      do
      {
        v11 = *(_QWORD *)(v7 + 8 * v10 + 8);
        if ( v11 && SepResolveAntiTamperEntrySids(a1, v11, (__int64)Sid, &v20) )
        {
          if ( v20 == 1 )
          {
            v9 += 4 * *((unsigned __int8 *)Sid[0] + 1) + 16;
          }
          else
          {
            v9 += 4 * (*((unsigned __int8 *)Sid[0] + 1) + *((unsigned __int8 *)Sid[1] + 1)) + 24;
          }
          ++v8;
        }
        v10 = (unsigned int)(v10 + 1);
      }
      while ( (unsigned int)v10 < *(_DWORD *)(v7 + 4) );
      if ( v8 )
      {
        Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v9, 'cAeS');
        v13 = Pool2;
        if ( Pool2 )
        {
          Acl = RtlCreateAcl(Pool2, v9, 2u);
          if ( (Acl & 0x80000000) == 0 )
          {
            v14 = 0LL;
            if ( !*(_DWORD *)(v7 + 4) )
            {
LABEL_22:
              *a3 = v13;
              return Acl;
            }
            while ( 1 )
            {
              v15 = *(_QWORD *)(v7 + 8 * v14 + 8);
              if ( v15 && SepResolveAntiTamperEntrySids(a1, *(_QWORD *)(v7 + 8 * v14 + 8), (__int64)Sid, &v20) )
              {
                v16 = *(_DWORD *)(v15 + 4);
                v17 = v20 == 1
                    ? RtlAddMandatoryAccessAllowedAce(v13, 2u, 0, (unsigned __int8 *)Sid[0], v16)
                    : RtlAddMandatoryAppAccessAllowedAce(
                        v13,
                        2u,
                        0,
                        (unsigned __int8 *)Sid[0],
                        (unsigned __int8 *)Sid[1],
                        v16);
                Acl = v17;
                if ( v17 < 0 )
                {
                  break;
                }
              }
              v14 = (unsigned int)(v14 + 1);
              if ( (unsigned int)v14 >= *(_DWORD *)(v7 + 4) )
              {
                goto LABEL_22;
              }
            }
          }
          ExFreePoolWithTag(v13, 0);
          return Acl;
        }
        return (unsigned int)-1073741801;
      }
    }
  }
  return Acl;
}
