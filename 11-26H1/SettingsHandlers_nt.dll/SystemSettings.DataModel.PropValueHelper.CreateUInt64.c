/*
 * XREFs of ?CreateUInt64@PropValueHelper@DataModel@SystemSettings@@SAJ_KPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetNamedValue@CCursor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@CTrayAppInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::PropValueHelper::CreateUInt64(__int64 a1, struct IInspectable **a2)
{
  __int64 result; // rax

  result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( (int)result < 0
    || (result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 104LL))(
                   SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                   a1,
                   a2),
        (int)result < 0) )
  {
    *a2 = 0LL;
  }
  return result;
}
