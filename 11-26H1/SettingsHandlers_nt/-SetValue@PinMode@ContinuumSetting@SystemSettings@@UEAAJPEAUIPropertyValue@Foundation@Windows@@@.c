/*
 * XREFs of ?SetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801F0EC0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180002860 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18004FC98 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800A4E58 (-Provider@SettingsHandlersLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1801EFE54 (-InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::PinMode::SetValue(
        SystemSettings::ContinuumSetting::PinMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int inited; // ebx
  __int64 (__fastcall *v5)(struct Windows::Foundation::IPropertyValue *, HSTRING *); // rbx
  unsigned int i; // ebp
  const WCHAR *StringRawBuffer; // rax
  signed int v8; // eax
  int v9; // r9d
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r9
  HSTRING string[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+70h] [rbp+18h] BYREF
  int v16; // [rsp+78h] [rbp+20h] BYREF

  inited = SystemSettings::ContinuumSetting::PinMode::InitPossibleValues(this);
  if ( inited >= 0 && *((_BYTE *)this + 312) )
  {
    string[0] = 0LL;
    v5 = *(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL);
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    inited = v5(a2, string);
    if ( inited >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= 3 )
        {
          inited = -2147467259;
          goto LABEL_23;
        }
        StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * i + 30), -1, StringRawBuffer, -1, 0) == 2 )
          break;
      }
      if ( !i )
      {
        inited = SHRegSetDWORD(
                   HKEY_LOCAL_MACHINE,
                   L"Software\\Microsoft\\MiracastReceiver",
                   L"Primary Authorization Method",
                   1);
        if ( inited < 0 )
          goto LABEL_23;
        v8 = SHRegSetDWORD(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\MiracastReceiver",
               L"Secondary Authorization Method",
               2);
        goto LABEL_16;
      }
      if ( i == 1 )
        v9 = 2;
      else
        v9 = 3;
      inited = SHRegSetDWORD(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\MiracastReceiver",
                 L"Primary Authorization Method",
                 v9);
      if ( inited >= 0 )
      {
        v8 = RegDeleteKeyValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\MiracastReceiver",
               L"Secondary Authorization Method");
LABEL_16:
        inited = v8;
        if ( v8 >= 0 )
        {
          inited = RegDeleteKeyValueW(
                     HKEY_LOCAL_MACHINE,
                     L"Software\\Microsoft\\MiracastReceiver",
                     L"Tertiary Authorization Method");
          if ( inited >= 0 )
          {
            v11 = SettingsHandlersLogging::Provider(v10);
            if ( *(_DWORD *)v11 > 5u && tlgKeywordOn((__int64)v11, 0x400000000000LL) )
            {
              v15 = i;
              v16 = *((_DWORD *)this + 80);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v12,
                byte_1803577A2,
                0LL,
                v12,
                (__int64)&v16,
                (__int64)&v15);
            }
            *((_DWORD *)this + 80) = i;
          }
        }
      }
    }
LABEL_23:
    WindowsDeleteString(string[0]);
  }
  return (unsigned int)inited;
}
