/*
 * XREFs of PspSetProcessObjectTypePolicy
 * Callers:
 *     PspInitPhase0
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     SeInitializeObjectTypeEnumPolicyEntry
 *     SeInitializeObjectTypePolicyEntry
 *     SeInitializeObjectTypeUserAppInstancePolicyEntry
 *     SeSetObjectTypePolicy
 */

__int64 __fastcall PspSetProcessObjectTypePolicy(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  PVOID *v5; // rdi
  __int64 v6; // rsi
  __int128 v8; // [rsp+20h] [rbp-40h] BYREF
  __int128 v9; // [rsp+30h] [rbp-30h] BYREF
  __int128 v10; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF

  v8 = 0LL;
  v11 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v1 = SeInitializeObjectTypeUserAppInstancePolicyEntry(a1, &v8);
  if ( v1 >= 0 )
  {
    v1 = SeInitializeObjectTypePolicyEntry(SeProcTrustLiteAntimalwareSid, 1842193, (_QWORD *)&v8 + 1);
    if ( v1 >= 0 )
    {
      v1 = SeInitializeObjectTypePolicyEntry(SeProcTrustLiteWinTcbSid, 1064249, &v9);
      if ( v1 >= 0 )
      {
        v1 = SeInitializeObjectTypePolicyEntry((__int64)SeAliasAdminsSid, 1055745, (_QWORD *)&v9 + 1);
        if ( v1 >= 0 )
        {
          v1 = SeInitializeObjectTypePolicyEntry((__int64)SeLocalSystemSid, 1056081, &v10);
          if ( v1 >= 0 )
          {
            v1 = SeInitializeObjectTypeEnumPolicyEntry(v2, 1055745, (_QWORD *)&v10 + 1);
            if ( v1 >= 0 )
            {
              v1 = SeInitializeObjectTypePolicyEntry((__int64)SeWorldSid, 1052672, &v11);
              if ( v1 >= 0 )
              {
                v1 = SeSetObjectTypePolicy((__int64)PsProcessType, v3, v4, (char *)&v8);
                if ( v1 >= 0 )
                {
                  v8 = 0LL;
                  v11 = 0LL;
                  v9 = 0LL;
                  v10 = 0LL;
                }
              }
            }
          }
        }
      }
    }
  }
  v5 = (PVOID *)&v8;
  v6 = 7LL;
  do
  {
    if ( *v5 )
    {
      ExFreePoolWithTag(*v5, 0);
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  return (unsigned int)v1;
}
