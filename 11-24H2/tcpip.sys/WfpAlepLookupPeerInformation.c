/*
 * XREFs of WfpAlepLookupPeerInformation
 * Callers:
 *     WfpAleAcquirePeerInformation
 *     WfpAleInsertPeerInformation
 *     WfpAleLookupPeerInformation
 * Callees:
 *     Feature_4117992762__private_IsEnabledDeviceUsageNoInline
 *     memcmp
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAlepLookupPeerInformation(
        _LIST_ENTRY *a1,
        __int16 a2,
        const void *a3,
        __int16 a4,
        ULONG_PTR *a5,
        const void ***a6)
{
  int IsEnabledDeviceUsageNoInline; // eax
  ULONG_PTR v11; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rax
  const void **p_Signature; // rbx
  size_t v14; // r8
  __int64 v16; // [rsp+20h] [rbp-48h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF

  memset(&Context, 0, sizeof(Context));
  if ( (Feature_4117992762__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_4117992762__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_4117992762__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    *a6 = 0LL;
  }
  v11 = *a5;
  if ( !*a5 )
  {
    v11 = -1LL;
  }
  NextEntryHashTable = RtlLookupEntryHashTable(&gAleMasterHashTable, v11, &Context);
  if ( NextEntryHashTable )
  {
    while ( 1 )
    {
      p_Signature = (const void **)&NextEntryHashTable[-4].Signature;
      if ( NextEntryHashTable[-2].Linkage.Flink == a1
        && *((_WORD *)p_Signature + 20) == a2
        && *((_WORD *)p_Signature + 28) == a4 )
      {
        v14 = 16LL;
        if ( a2 != 23 )
        {
          v14 = 4LL;
        }
        if ( !memcmp(a3, p_Signature[6], v14) )
        {
          break;
        }
      }
      NextEntryHashTable = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context);
      if ( !NextEntryHashTable )
      {
        goto LABEL_16;
      }
    }
    *a6 = p_Signature;
    return 0LL;
  }
  else
  {
LABEL_16:
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "WfpAlepLookupPeerInformation",
        -1073741275);
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      LODWORD(v16) = -1073741275;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "WfpAlepLookupPeerInformation",
        v16);
    }
    return -1073741275LL;
  }
}
