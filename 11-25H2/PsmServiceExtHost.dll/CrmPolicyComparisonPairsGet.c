/*
 * XREFs of CrmPolicyComparisonPairsGet
 * Callers:
 *     CrmActivityStart
 * Callees:
 *     Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline
 *     memcpy_0
 */

__int64 __fastcall CrmPolicyComparisonPairsGet(int *a1, __int64 a2)
{
  unsigned int v2; // esi
  unsigned int i; // ebx
  __int64 v6; // r14
  char *v7; // rdi
  const void *v8; // rdx
  __int64 v9; // rdi

  v2 = 0;
  for ( i = 0; i < 8; ++i )
  {
    v6 = 88LL * *a1;
    v7 = (char *)&unk_1800AA898 + 272 * i + v6;
    if ( (unsigned int)Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline() && i == 3 )
    {
      v7 = (char *)&unk_1800AA788 + v6;
    }
    if ( *((_DWORD *)v7 + 1) )
    {
      v8 = v7 + 8;
      v9 = *((unsigned int *)v7 + 1);
      memcpy_0((void *)(a2 + 16LL * v2), v8, 16LL * (unsigned int)v9);
      do
      {
        ++v2;
        --v9;
      }
      while ( v9 );
    }
    ++a1;
  }
  return v2;
}
