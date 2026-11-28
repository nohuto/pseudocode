/*
 * XREFs of _lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56_::__lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56_ @ 0x18006ACC4
 * Callers:
 *     _SystemSettings::DataModel::CCursor::GetNamedValue_::_1_::dtor$4 @ 0x18027AA11 (_SystemSettings--DataModel--CCursor--GetNamedValue_--_1_--dtor$4.c)
 *     _SystemSettings::DataModel::CCursor::LoadCustomCursor_::_1_::dtor$6 @ 0x18027AA98 (_SystemSettings--DataModel--CCursor--LoadCustomCursor_--_1_--dtor$6.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180022850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@Data.c)
 */

__int64 __fastcall lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56_::__lambda_cdd6df7cce7c4e1bcd6266cb18e5fe56_(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}
