/*
 * XREFs of ?UpdateDeviceConsent@CDeviceSettingsProvider@@AEAAJPEBG0W4DeviceAccessConsentValue@@@Z @ 0x1802DD8F8
 * Callers:
 *     ?ChangedSetting@CDeviceSettingsProvider@@UEAAJPEAUISetting@@@Z @ 0x1802DC9B0 (-ChangedSetting@CDeviceSettingsProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDeviceSettingsProvider::UpdateDeviceConsent(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  HSTRING v5; // rcx
  __int64 (__fastcall *v6)(__int64, PCWSTR, __int64 *, __int64); // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+3Ch] [rbp-1Ch]
  int v12; // [rsp+44h] [rbp-14h]
  int v13; // [rsp+48h] [rbp-10h]
  int v14; // [rsp+4Ch] [rbp-Ch]

  v11 = 0LL;
  v12 = 0;
  v14 = 0;
  if ( a2 )
  {
    v9 = a2;
    v10 = 0;
  }
  else
  {
    v9 = a3;
    v10 = 1;
  }
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(HSTRING *)(a1 + 24);
  v13 = a4;
  v6 = *(__int64 (__fastcall **)(__int64, PCWSTR, __int64 *, __int64))(*(_QWORD *)v4 + 64LL);
  StringRawBuffer = WindowsGetStringRawBuffer(v5, 0LL);
  return v6(v4, StringRawBuffer, &v9, 1LL);
}
