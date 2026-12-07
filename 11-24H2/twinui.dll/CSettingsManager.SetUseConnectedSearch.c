/*
 * XREFs of ?SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z
 * Callers:
 *     ?SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z
 * Callees:
 *     ?_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0qq_EventWriteTransfer
 */

__int64 __fastcall CSettingsManager::SetUseConnectedSearch(RTL_SRWLOCK *this, unsigned __int8 a2, __int64 a3)
{
  unsigned int v4; // edi
  CSettingsManager *v5; // rcx
  unsigned int v6; // ebx
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF

  v4 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_UseConnectedSearchSettingEntry,
      a3,
      1u,
      &v8);
  }
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v8, this + 3);
  LOBYTE(this[11].Ptr) = v4;
  BYTE5(this[12].Ptr) = 0;
  v6 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         L"ConnectedSearchUseWeb",
         v4);
  if ( !(_BYTE)v4 )
  {
    CSettingsManager::_DeleteSettingsCharmStrings(v5);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0qq_EventWriteTransfer((__int64)v5, &ConnectedSearch_UseConnectedSearchSettingExit, v4, v6);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v8);
  return v6;
}
