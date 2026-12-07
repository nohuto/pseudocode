/*
 * XREFs of WfpSignalIPsecDecryptCompleteInternal
 * Callers:
 *     WfpSignalIPsecDecryptComplete
 *     WfpSignalIPsecDecryptCompleteIkeV2
 * Callees:
 *     WfpCompleteOrderEntry
 *     WPP_SF_sd
 */

__int64 __fastcall WfpSignalIPsecDecryptCompleteInternal(NET_BUFFER_LIST *a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  NTSTATUS Context0; // eax
  __int64 v11; // rsi
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-38h]
  UINT64 v15[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0LL;
  v15[0] = 0LL;
  Context0 = FwpsNetBufferListRetrieveContext0(a1, 7uLL, 0, 0, v15);
  v11 = Context0;
  if ( Context0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu) )
    {
      LODWORD(v14) = Context0;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "FwpsNetBufferListRetrieveContext0",
        v14);
    }
    v5 = v11;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xCu) )
    {
      LODWORD(v14) = v11;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "WfpSignalIPsecDecryptCompleteInternal",
        v14);
    }
  }
  else
  {
    v13 = v15[0];
    if ( a4 )
    {
      *(_QWORD *)(v15[0] + 56) = a5;
      *(_QWORD *)(v13 + 48) = a4;
    }
    WfpCompleteOrderEntry(v13, (__int64)a1, 0, a2, a3);
  }
  return v5;
}
