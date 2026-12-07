/*
 * XREFs of ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z
 * Callers:
 *     ?HandleNotification@CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z
 * Callees:
 *     ?OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@Z
 *     ?OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z
 *     ?OnInstanceRemove@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::HandleNotification(__int64 a1, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  __int64 result; // rax

  v2 = (_RTL_CRITICAL_SECTION *)(a1 - 208);
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 208) + 264LL))(a1 - 208);
  if ( (int)result >= 0 )
  {
    if ( *(_DWORD *)a2 )
    {
      if ( *(_DWORD *)a2 == 1 )
      {
        return SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRemove(
                 v2,
                 *(const unsigned __int16 **)(a2 + 8));
      }
      else if ( *(_DWORD *)a2 == 2 )
      {
        return SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRadioChange(
                 v2,
                 *(const unsigned __int16 **)(a2 + 8),
                 *(_DWORD *)(a2 + 24),
                 *(_DWORD *)(a2 + 28));
      }
    }
    else
    {
      return SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceAdd(
               v2,
               *(struct IUIRadioInstance **)(a2 + 16),
               *(const unsigned __int16 **)(a2 + 8));
    }
  }
  return result;
}
