/*
 * XREFs of CmFcpReleaseUsageProviderSubscription
 * Callers:
 *     CmFcManagerUnregisterFeatureUsageProvider
 *     CmFcpUsageProviderWorkItemWrapper
 * Callees:
 *     CmFcpManagerFreeUsageProviderSubscription
 */

void __fastcall CmFcpReleaseUsageProviderSubscription(__int64 a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  signed __int64 v3; // rax

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 152), 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  v3 = v1 - 1;
  if ( v2 )
  {
    if ( v3 )
    {
      __fastfail(0xEu);
    }
    CmFcpManagerFreeUsageProviderSubscription(*(_QWORD *)(a1 + 88), (void *)a1);
  }
}
