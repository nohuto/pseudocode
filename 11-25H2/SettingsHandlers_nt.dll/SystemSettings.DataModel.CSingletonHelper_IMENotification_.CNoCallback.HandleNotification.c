/*
 * XREFs of ?HandleNotification@CNoCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@EEAAXUIMENotification@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<IMENotification>::CNoCallback::HandleNotification(
        __int64 a1,
        __int64 a2)
{
  std::wstring::_Tidy_deallocate((void **)(a2 + 16));
}
