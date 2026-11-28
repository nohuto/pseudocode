/*
 * XREFs of IppStartPrefixPolicyModule @ 0x1401872B0
 * Callers:
 *     <none>
 * Callees:
 *     IppResetPrefixPolicy @ 0x140187050 (IppResetPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1401870D8 (IppSetAllPrefixPolicyParametersHelper.c)
 */

__int64 __fastcall IppStartPrefixPolicyModule(__int64 a1)
{
  void *v1; // rax
  int v3; // edi
  __int64 v4; // rbx
  unsigned int v6; // [rsp+90h] [rbp+20h] BYREF
  __int64 v7; // [rsp+98h] [rbp+28h] BYREF
  __int64 v8; // [rsp+A0h] [rbp+30h] BYREF

  DefaultPrefixPoliciesCount = 9;
  v6 = 0;
  v1 = &DefaultPrefixPoliciesPreferIpv4;
  v8 = 0LL;
  v7 = 0LL;
  if ( (byte_1402222B4 & 0x20) == 0 )
    v1 = &DefaultPrefixPoliciesPreferIpv6;
  DefaultPrefixPolicies = v1;
  KeInitializeSpinLock(&PrefixPolicyTable);
  dword_14022FBA8 = 0;
  NsiAllocateAndGetTable(0LL, *(_QWORD *)(a1 + 32), 14LL, &v8, 20, &v7, 8, 0LL, 0, 0LL, 0, &v6, 0);
  if ( v6 )
  {
    v4 = 0LL;
    do
    {
      v3 = IppSetAllPrefixPolicyParametersHelper(v8 + 20 * v4, v7 + 8 * v4, 2);
      if ( v3 < 0 )
        break;
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < v6 );
  }
  else
  {
    v3 = -1073741275;
  }
  NsiFreeTable(v8, v7, 0LL, 0LL);
  if ( v3 < 0 )
    IppResetPrefixPolicy();
  _InterlockedIncrement(&IpngpReferenceCount);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 19860), 0x40u);
  return 0LL;
}
