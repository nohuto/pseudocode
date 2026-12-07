/*
 * XREFs of ?GetCreativeMetadata@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUCreativeMetadata@2345@PEBG@Z
 * Callers:
 *     ?ReportBusyInteractionForV2@@YAXAEAUWnfCreativeIdData@udk@@AEAUIrisCreative@Iris@Services@WindowsUdk@winrt@@@Z
 * Callees:
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ?GetCreativeMetadataAndItemsObject@WindowsTip@UI@Internal@Windows@@YAXPEBGAEAUCreativeMetadata@1234@AEAUJsonObject@Json@Data@4winrt@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::GetCreativeMetadata(
        __int64 a1,
        Windows::Internal::UI::WindowsTip *a2)
{
  struct winrt::Windows::Data::Json::JsonObject *v4; // r9
  struct IUnknown v6; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  winrt::Windows::Data::Json::JsonObject::JsonObject(&v6);
  Windows::Internal::UI::WindowsTip::GetCreativeMetadataAndItemsObject(
    a2,
    (volatile signed __int32 **)a1,
    (struct Windows::Internal::UI::WindowsTip::CreativeMetadata *)&v6,
    v4);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v6);
  return a1;
}
