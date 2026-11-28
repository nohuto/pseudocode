/*
 * XREFs of ?SetValue@DiscoveryMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180249020
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x18000281C (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x180022444 (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     _tlgKeywordOn @ 0x18004359C (_tlgKeywordOn.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800A0AA4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?Provider@SettingsHandlersLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18010007C (-Provider@SettingsHandlersLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x180248170 (-InitPossibleValues@DiscoveryMode@ContinuumSetting@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ContinuumSetting::DiscoveryMode::SetValue(
        SystemSettings::ContinuumSetting::DiscoveryMode *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // ebx
  __int64 (__fastcall *v5)(struct Windows::Foundation::IPropertyValue *, HSTRING *); // rbx
  unsigned int v6; // edi
  const WCHAR *StringRawBuffer; // rax
  int v8; // r9d
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r9
  int v13; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+38h] [rbp-18h] BYREF
  unsigned int *v15; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+30h] BYREF
  int v17; // [rsp+88h] [rbp+38h] BYREF

  inited = SystemSettings::ContinuumSetting::DiscoveryMode::InitPossibleValues(this);
  if ( inited >= 0 )
  {
    string = 0LL;
    v5 = *(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    inited = v5(a2, &string);
    if ( inited >= 0 )
    {
      v6 = 0;
      while ( 1 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(*((LPCWCH *)this + 3 * v6 + 30), -1, StringRawBuffer, -1, 0) == 2 )
          break;
        if ( ++v6 >= 3 )
        {
          inited = -2147467259;
          goto LABEL_17;
        }
      }
      if ( v6 )
      {
        inited = SHRegSetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", v6 == 1);
        if ( inited >= 0 )
        {
          v8 = 0;
LABEL_12:
          inited = SHRegSetDWORD(
                     HKEY_LOCAL_MACHINE,
                     L"Software\\Microsoft\\MiracastReceiver",
                     L"NetworkQualificationEnabled",
                     v8);
          if ( inited >= 0 )
          {
            v10 = SettingsHandlersLogging::Provider(v9);
            if ( *(_DWORD *)v10 > 5u && tlgKeywordOn((__int64)v10, 0x400000000000LL) )
            {
              v16 = v6;
              v17 = *((_DWORD *)this + 79);
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                v11,
                byte_1803CB3DB,
                0LL,
                v11,
                (__int64)&v17,
                (__int64)&v16);
            }
            *((_DWORD *)this + 79) = v6;
            v13 = 0;
            v15 = (unsigned int *)&v13;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
              (_RTL_CRITICAL_SECTION *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton,
              &v15);
          }
        }
      }
      else
      {
        inited = SHRegSetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", 1);
        if ( inited >= 0 )
        {
          v8 = 1;
          goto LABEL_12;
        }
      }
    }
LABEL_17:
    WindowsDeleteString(string);
  }
  return (unsigned int)inited;
}
