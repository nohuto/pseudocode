/*
 * XREFs of ?UpdateLastUsedItem@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAUHSTRING__@@PEAUIContactActionControlItem@2345@@Z @ 0x1803A9740
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000BF30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180020544 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x180196AB8 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEAUIContactActionControlItem@2345@PEA_K@Z @ 0x1803A9028 (-GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SAJPEA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::UpdateLastUsedItem(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this,
        HSTRING a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *a3)
{
  HKEY *v6; // rsi
  HKEY v7; // rcx
  LSTATUS KeyW; // eax
  __int64 v9; // r8
  int HashOfControlItem; // ebx
  const WCHAR *StringRawBuffer; // rax
  LSTATUS v12; // eax
  BYTE *v13; // rax
  _BYTE v15[8]; // [rsp+30h] [rbp-50h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-48h] BYREF
  WCHAR SubKey[20]; // [rsp+48h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ActionsFramework_Contacts_MRU_Update_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)Data);
  v6 = (HKEY *)((char *)this + 40);
  if ( *((_QWORD *)this + 5) )
  {
    HashOfControlItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 64LL))(
                          *((_QWORD *)this + 6),
                          *((_QWORD *)this + 7));
    if ( HashOfControlItem < 0 )
      goto LABEL_18;
    goto LABEL_13;
  }
  v7 = (HKEY)*((_QWORD *)this + 4);
  *(_QWORD *)Data = 0LL;
  v15[0] = 0;
  KeyW = RegCreateKeyW(v7, (LPCWSTR)this + 32, (PHKEY)this + 5);
  HashOfControlItem = KeyW;
  if ( KeyW > 0 )
    HashOfControlItem = (unsigned __int16)KeyW | 0x80070000;
  if ( HashOfControlItem >= 0 )
  {
    HashOfControlItem = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *, BYTE *))(**((_QWORD **)this + 6) + 56LL))(
                          *((_QWORD *)this + 6),
                          *((_QWORD *)this + 7),
                          v15,
                          Data);
    if ( HashOfControlItem < 0 )
    {
      CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 5);
      RegDeleteTreeW(*((HKEY *)this + 4), (LPCWSTR)this + 32);
      goto LABEL_18;
    }
    if ( v15[0] && (int)StringCchPrintfW((unsigned __int16 *)SubKey, 17LL, L"%016I64X", *(_QWORD *)Data) >= 0 )
      RegDeleteTreeW(*((HKEY *)this + 4), SubKey);
LABEL_13:
    *(_QWORD *)Data = 0LL;
    HashOfControlItem = Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetHashOfControlItem(
                          a3,
                          (unsigned __int64 *)Data);
    if ( HashOfControlItem >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
      v12 = RegSetValueExW(*v6, StringRawBuffer, 0, 0xBu, Data, 8u);
      HashOfControlItem = v12;
      if ( v12 > 0 )
        HashOfControlItem = (unsigned __int16)v12 | 0x80070000;
      if ( HashOfControlItem >= 0 )
      {
        v13 = (BYTE *)WindowsGetStringRawBuffer(a2, 0LL);
        HashOfControlItem = SHRegSetString(*v6, 0LL, (const WCHAR *)L"LastAction", v13);
      }
    }
  }
LABEL_18:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ActionsFramework_Contacts_MRU_Update_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)Data);
  return (unsigned int)HashOfControlItem;
}
