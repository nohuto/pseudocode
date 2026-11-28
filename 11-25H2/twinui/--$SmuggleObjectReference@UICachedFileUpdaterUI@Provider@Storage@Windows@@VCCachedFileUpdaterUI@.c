/*
 * XREFs of ??$SmuggleObjectReference@UICachedFileUpdaterUI@Provider@Storage@Windows@@VCCachedFileUpdaterUI@@@@YA?AV?$CSmuggledObject@VCCachedFileUpdaterUI@@@@PEAVCCachedFileUpdaterUI@@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@@Z @ 0x1802A4D2C
 * Callers:
 *     ??$TypedEventInvoker@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@4@@@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1802A4D78 (--$TypedEventInvoker@VCCachedFileUpdaterUI@@U-$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provid.c)
 *     ??$TypedEventInvoker@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@@@YA?AV?$CInvoker@PEAUICachedFileUpdaterUI@Provider@Storage@Windows@@PEAUIFileUpdateRequestedEventArgs@234@VCCachedFileUpdaterUI@@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@4@@@PEAVCCachedFileUpdaterUI@@PEQ1@V?$GitEventSource@U?$ITypedEventHandler@PEAVCachedFileUpdaterUI@Provider@Storage@Windows@@PEAVFileUpdateRequestedEventArgs@234@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@@Z @ 0x1802A4E14 (--$TypedEventInvoker@VCCachedFileUpdaterUI@@U-$ITypedEventHandler@PEAVCachedFileUpd_ea_1802A4E14.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C4F4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 */

__int64 *__fastcall SmuggleObjectReference<Windows::Storage::Provider::ICachedFileUpdaterUI,CCachedFileUpdaterUI>(
        __int64 *a1,
        __int64 a2,
        struct IUnknown *a3)
{
  *a1 = 0LL;
  CMarshaledInterface::Marshal(a1, &GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd, a3, 2);
  a1[1] = 0LL;
  if ( *a1 )
    a1[1] = a2;
  return a1;
}
