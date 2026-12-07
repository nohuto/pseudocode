/*
 * XREFs of ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ
 * Callers:
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0z_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Shell::SyncStatus::CCacheEntry::NotifyChange(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  char v3; // al
  __int64 v4; // rcx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  const wchar_t *v6; // [rsp+28h] [rbp-28h] BYREF
  __int16 dwItem1; // [rsp+30h] [rbp-20h] BYREF
  int dwItem1_2; // [rsp+32h] [rbp-1Eh]
  __int16 dwItem1_6; // [rsp+36h] [rbp-1Ah]
  int v10; // [rsp+38h] [rbp-18h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = *((_BYTE *)this + 104);
  *((_BYTE *)this + 104) = 0;
  if ( v3 )
  {
    dwItem1_6 = 0;
    v10 = 0;
    dwItem1 = 10;
    dwItem1_2 = 23;
    SHChangeNotify(0x4000000, 0, &dwItem1, *((LPCVOID *)this + 5));
    dwItem1 = 10;
    dwItem1_2 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 5), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        v6 = 0LL;
        if ( ((*(int (__fastcall **)(void *, __int64, const wchar_t **))(*(_QWORD *)ppv + 40LL))(ppv, 2147844096LL, &v6) >= 0
           || (*(int (__fastcall **)(void *, __int64, const wchar_t **))(*(_QWORD *)ppv + 40LL))(ppv, 2147647488LL, &v6) >= 0)
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0z_EventWriteTransfer(v4, &Shell32_SyncIntegration_SyncStatusProvider_ShellNotificationSent, v6);
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
