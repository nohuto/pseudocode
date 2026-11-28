/*
 * XREFs of WfpSignalIPsecDecryptCompleteInternal @ 0x1400FAF04
 * Callers:
 *     WfpSignalIPsecDecryptCompleteIkeV2 @ 0x1400FAEE0 (WfpSignalIPsecDecryptCompleteIkeV2.c)
 *     WfpSignalIPsecDecryptComplete @ 0x14015CE94 (WfpSignalIPsecDecryptComplete.c)
 * Callees:
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 *     WfpCompleteOrderEntry @ 0x14015C43C (WfpCompleteOrderEntry.c)
 */

__int64 __fastcall WfpSignalIPsecDecryptCompleteInternal(NET_BUFFER_LIST *a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  int v9; // ebp
  NTSTATUS Context0; // eax
  __int64 v11; // rsi
  UINT64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-38h]
  UINT64 v15[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0LL;
  v15[0] = 0LL;
  v9 = (int)a1;
  Context0 = FwpsNetBufferListRetrieveContext0(a1, 7uLL, 0, 0, v15);
  v11 = Context0;
  if ( Context0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xCu) )
    {
      LODWORD(v14) = Context0;
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
        "FwpsNetBufferListRetrieveContext0",
        v14);
    }
    v5 = v11;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xCu) )
    {
      LODWORD(v14) = v11;
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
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
    WfpCompleteOrderEntry(v13, v9, 0, a2, a3);
  }
  return v5;
}
