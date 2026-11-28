/*
 * XREFs of ?SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z @ 0x1801A3500
 * Callers:
 *     ?SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x18018C3D0 (-SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800C1C64 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ @ 0x1801A366C (-_DeleteSettingsCharmStrings@CSettingsManager@@AEAAXXZ.c)
 *     McTemplateU0qq_EventWriteTransfer @ 0x1801A393C (McTemplateU0qq_EventWriteTransfer.c)
 */

__int64 __fastcall CSettingsManager::SetUseConnectedSearch(RTL_SRWLOCK *this, unsigned __int8 a2, __int64 a3)
{
  unsigned int v4; // edi
  CSettingsManager *v5; // rcx
  unsigned int v6; // ebx
  RTL_SRWLOCK *v8[2]; // [rsp+30h] [rbp-28h] BYREF

  v4 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_UseConnectedSearchSettingEntry,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  wil::AcquireSRWLockExclusive(v8, this + 3);
  LOBYTE(this[11].Ptr) = v4;
  BYTE5(this[12].Ptr) = 0;
  v6 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"ConnectedSearchUseWeb",
         v4);
  if ( !(_BYTE)v4 )
    CSettingsManager::_DeleteSettingsCharmStrings(v5);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qq_EventWriteTransfer(v5, &ConnectedSearch_UseConnectedSearchSettingExit, v4, v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v8);
  return v6;
}
