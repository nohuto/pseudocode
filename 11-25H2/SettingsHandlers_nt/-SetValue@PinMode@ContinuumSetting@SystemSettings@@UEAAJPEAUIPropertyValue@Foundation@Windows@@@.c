/*
 * XREFs of ?SetValue@PinMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180249210
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18000281C (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     _tlgKeywordOn @ 0x18004359C (_tlgKeywordOn.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A0AA4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18010007C (-Provider@SettingsHandlersLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x1802481F4 (-InitPossibleValues@PinMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::PinMode::SetValue(
        SystemSettings::ContinuumSetting::PinMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // ebx
  __int64 (__fastcall *v5)(struct Windows::Foundation::IPropertyValue *, HSTRING *); // rbx
  unsigned int v6; // ebp
  const WCHAR *StringRawBuffer; // rax
  int v8; // eax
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
      v6 = 0;
      while ( 1 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v6 + 30), -1, StringRawBuffer, -1, 0) == 2 )
          break;
        if ( ++v6 >= 3 )
        {
          inited = -2147467259;
          goto LABEL_22;
        }
      }
      if ( v6 )
      {
        if ( v6 == 1 )
          v9 = 2;
        else
          v9 = 3;
        inited = SHRegSetDWORD(
                   HKEY_LOCAL_MACHINE,
                   L"Software\\Microsoft\\MiracastReceiver",
                   (const WCHAR *)L"Primary Authorization Method",
                   v9);
        if ( inited >= 0 )
        {
          v8 = RegDeleteKeyValueW(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\MiracastReceiver",
                 L"Secondary Authorization Method");
          goto LABEL_16;
        }
      }
      else
      {
        inited = SHRegSetDWORD(
                   HKEY_LOCAL_MACHINE,
                   L"Software\\Microsoft\\MiracastReceiver",
                   (const WCHAR *)L"Primary Authorization Method",
                   1);
        if ( inited >= 0 )
        {
          v8 = SHRegSetDWORD(
                 HKEY_LOCAL_MACHINE,
                 L"Software\\Microsoft\\MiracastReceiver",
                 L"Secondary Authorization Method",
                 2);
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
                v15 = v6;
                v16 = *((_DWORD *)this + 80);
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                  v12,
                  byte_1803CB3A0,
                  0LL,
                  v12,
                  (__int64)&v16,
                  (__int64)&v15);
              }
              *((_DWORD *)this + 80) = v6;
            }
          }
        }
      }
    }
LABEL_22:
    WindowsDeleteString(string[0]);
  }
  return (unsigned int)inited;
}
