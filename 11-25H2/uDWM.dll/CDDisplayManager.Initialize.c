/*
 * XREFs of ?Initialize@CDDisplayManager@@AEAAJXZ
 * Callers:
 *     ?Create@CDDisplayManager@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??$GetActivationFactory@UIDisplayManagerStatics@Core@Display@Devices@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIDisplayManagerStatics@Core@Display@Devices@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDDisplayManager::Initialize(CDDisplayManager *this)
{
  HRESULT v2; // eax
  __int64 v3; // r8
  unsigned __int32 v4; // ebx
  signed __int32 v5; // eax
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, char *); // rsi
  __int64 v8; // rcx
  signed __int32 v9; // eax
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-20h] BYREF

  v11 = 0LL;
  string = 0LL;
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v2 = WindowsCreateStringReference(L"Windows.Devices.Display.Core.DisplayManager", 0x2Bu, &hstringHeader, &string);
  v4 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x24u, 0LL);
  }
  else
  {
    v11 = 0LL;
    v5 = Windows::Foundation::GetActivationFactory<Windows::Devices::Display::Core::IDisplayManagerStatics>(
           (__int64)string,
           (__int64)&v11,
           v3);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x25u, 0LL);
    }
    else
    {
      v6 = v11;
      v7 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v11 + 48LL);
      v8 = *((_QWORD *)this + 2);
      *((_QWORD *)this + 2) = 0LL;
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      v9 = v7(v6, 2LL, (char *)this + 16);
      v4 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x28u, 0LL);
      }
    }
  }
  if ( string )
  {
    WindowsDeleteString(string);
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v4;
}
