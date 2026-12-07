/*
 * XREFs of RtlpFcReferenceFeatureConfigurationBuffers
 * Callers:
 *     RtlNotifyFeatureUsage
 *     RtlQueryAllFeatureConfigurations
 *     RtlQueryAllInternalFeatureConfigurations
 *     RtlQueryAllInternalRuntimeFeatureConfigurations
 *     RtlQueryFeatureConfiguration
 *     RtlQueryFeatureUsageNotificationSubscriptions
 *     RtlQueryInternalFeatureConfiguration
 * Callees:
 *     RtlBackoff
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcUpdateLocalConfiguration
 */

__int64 __fastcall RtlpFcReferenceFeatureConfigurationBuffers(__int64 a1, char a2, unsigned __int64 *a3, _QWORD *a4)
{
  unsigned __int64 v7; // rcx
  __int64 v8; // rtt
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r8
  char *v11; // rax
  __int64 result; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // rtt
  unsigned __int64 v15; // rcx
  unsigned int v16[10]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int i; // [rsp+50h] [rbp+8h] BYREF
  int v18; // [rsp+54h] [rbp+Ch]

  v18 = HIDWORD(a1);
  for ( i = 0; ; RtlBackoff(&i) )
  {
    _m_prefetchw(&xmmword_1801D8CA8);
    v7 = xmmword_1801D8CA8 & 1 | ((xmmword_1801D8CA8 & 0xFFFFFFFFFFFFFFFEuLL) + 2);
    if ( v7 < 2 )
    {
LABEL_13:
      __fastfail(0xEu);
    }
    v8 = xmmword_1801D8CA8;
    if ( v8 == _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801D8CA8, v7, xmmword_1801D8CA8) )
    {
      break;
    }
  }
  v9 = v7 & 1;
  v10 = *((_QWORD *)&RtlpFcProcessManager + v9 + 28);
  v11 = (char *)&unk_1801D8CC0 + 96 * v9;
  if ( v10 >= *(_QWORD *)&SharedUserData.FeatureConfigurationChangeStamp.LowPart )
  {
    goto LABEL_5;
  }
  RtlpFcBufferManagerDereferenceBuffers((unsigned __int64 *)&xmmword_1801D8CA8, (__int64)&unk_1801D8CC0 + 96 * v9);
  result = RtlpFcUpdateLocalConfiguration(
             &RtlpFcProcessManager,
             *(unsigned __int64 *)&SharedUserData.FeatureConfigurationChangeStamp.LowPart,
             a2);
  if ( (int)result >= 0 )
  {
    v16[0] = 0;
    while ( 1 )
    {
      _m_prefetchw(&xmmword_1801D8CA8);
      v13 = xmmword_1801D8CA8 & 1 | ((xmmword_1801D8CA8 & 0xFFFFFFFFFFFFFFFEuLL) + 2);
      if ( v13 < 2 )
      {
        goto LABEL_13;
      }
      v14 = xmmword_1801D8CA8;
      if ( v14 == _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801D8CA8, v13, xmmword_1801D8CA8) )
      {
        break;
      }
      RtlBackoff(v16);
    }
    v15 = v13 & 1;
    v10 = *((_QWORD *)&RtlpFcProcessManager + v15 + 28);
    v11 = (char *)&unk_1801D8CC0 + 96 * v15;
LABEL_5:
    *a4 = v11;
    result = 0LL;
    *a3 = v10;
  }
  return result;
}
