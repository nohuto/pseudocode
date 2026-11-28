/*
 * XREFs of ?IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801855BC
 * Callers:
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1800C6DF0 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C7B34 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800C8ABC (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801E38CC (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x180229244 (-RegisterEndpoint@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??R_lambda_1_@?1??IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ@QEBA@XZ @ 0x180185608 (--R_lambda_1_@-1--IsProcessorSettingsRecieved@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ@QEB.c)
 *     ?IsSettingsStillValid@EnterpriseData@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180185674 (-IsSettingsStillValid@EnterpriseData@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  bool IsSettingsStillValid; // di
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  char v5; // [rsp+30h] [rbp-18h]
  bool v6; // [rsp+50h] [rbp+8h] BYREF

  IsSettingsStillValid = Microsoft::Diagnostics::EnterpriseData::IsSettingsStillValid(this);
  v6 = IsSettingsStillValid;
  v4[0] = this;
  v4[1] = &v6;
  v5 = 0;
  `Microsoft::Diagnostics::EnterpriseData::IsProcessorSettingsRecieved'::`2'::_lambda_1_::operator()(v4);
  return IsSettingsStillValid;
}
