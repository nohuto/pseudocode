/*
 * XREFs of ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x1801A2A04
 * Callers:
 *     ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x18018B9C0 (-SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800C1C74 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x180195CE8 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 *     McTemplateU0qq_EventWriteTransfer @ 0x1801A2FAC (McTemplateU0qq_EventWriteTransfer.c)
 */

__int64 __fastcall CSettingsManager::SetShareHistory(RTL_SRWLOCK *this, unsigned __int8 a2, __int64 a3)
{
  unsigned int v4; // esi
  int v5; // ebx
  __int64 v6; // rcx
  CConnectedSearchTransport *v7; // rcx
  char v8; // al
  RTL_SRWLOCK *v10[2]; // [rsp+30h] [rbp-38h] BYREF

  v4 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_ShareHistorySettingEntry,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  wil::AcquireSRWLockExclusive(v10, this + 7);
  BYTE4(this[11].Ptr) = v4;
  BYTE1(this[13].Ptr) = 0;
  v5 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
         (const WCHAR *)L"ConnectedSearchShareHistory",
         v4);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v10);
  if ( v5 >= 0 )
  {
    wil::AcquireSRWLockExclusive(v10, this + 9);
    v8 = BYTE4(this[12].Ptr);
    if ( (_BYTE)v4 )
    {
      if ( v8 )
      {
        v5 = CConnectedSearchTransport::ClearAllCookies(v7);
        if ( v5 >= 0 )
        {
          v5 = SHRegSetBOOL(
                 HKEY_CURRENT_USER,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                 (const WCHAR *)L"ConnectedSearchAnonymousMode",
                 0);
          if ( v5 >= 0 )
            BYTE4(this[12].Ptr) = 0;
        }
      }
    }
    else if ( !v8 )
    {
      v5 = CConnectedSearchTransport::ClearAllCookies(v7);
      if ( v5 >= 0 )
      {
        v5 = SHRegSetBOOL(
               HKEY_CURRENT_USER,
               L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
               (const WCHAR *)L"ConnectedSearchAnonymousMode",
               1);
        if ( v5 >= 0 )
          BYTE4(this[12].Ptr) = 1;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v10);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0qq_EventWriteTransfer(v6, &ConnectedSearch_ShareHistorySettingExit, v4, (unsigned int)v5);
  return (unsigned int)v5;
}
