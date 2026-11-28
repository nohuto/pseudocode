/*
 * XREFs of ?RuntimeClassInitialize@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1803A8D80
 * Callers:
 *     ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z @ 0x1801A8E10 (--$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContacts.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPEAUHKEY__@@@Z @ 0x1803A9220 (-_OpenRootRegistryKey@ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAPE.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::RuntimeClassInitialize(
        HKEY *this,
        HSTRING a2,
        __int64 a3)
{
  HKEY *v5; // rdi
  signed int v6; // ebx
  __int64 v7; // r8
  const WCHAR *StringRawBuffer; // rax
  HKEY *phkResult; // rsi
  LSTATUS v10; // eax
  PCWSTR v11; // rax
  HKEY v12; // rdi
  const WCHAR *v13; // rbx
  LSTATUS KeyW; // eax
  _BYTE v16[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ActionsFramework_Contacts_MRU_Initialize_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v5 = this + 4;
  v6 = Windows::ApplicationModel::Contacts::Internal::ContactsListManager::_OpenRootRegistryKey(
         (Windows::ApplicationModel::Contacts::Internal::ContactsListManager *)this,
         this + 4);
  if ( v6 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    phkResult = this + 5;
    v10 = RegOpenKeyExW(*v5, StringRawBuffer, 0, 0xF003Fu, phkResult);
    v6 = v10;
    if ( v10 > 0 )
      v6 = (unsigned __int16)v10 | 0x80070000;
    if ( v6 == -2147024894 )
    {
      v11 = WindowsGetStringRawBuffer(a2, 0LL);
      v12 = *v5;
      v13 = v11;
      RegDeleteTreeW(v12, 0LL);
      KeyW = RegCreateKeyW(v12, v13, phkResult);
      v6 = KeyW;
      if ( KeyW > 0 )
        v6 = (unsigned __int16)KeyW | 0x80070000;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ActionsFramework_Contacts_MRU_Initialize_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  return (unsigned int)v6;
}
