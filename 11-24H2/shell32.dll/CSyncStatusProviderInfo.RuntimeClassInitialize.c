/*
 * XREFs of ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0jzzzq_EventWriteTransfer
 */

__int64 __fastcall CSyncStatusProviderInfo::RuntimeClassInitialize(
        CSyncStatusProviderInfo *this,
        const struct _GUID *a2,
        __int64 a3,
        struct ISyncStatusProvider *a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11[9]; // [rsp+40h] [rbp-48h] BYREF

  *(struct _GUID *)((char *)this + 56) = *a2;
  v7 = CSyncStatusProviderInfo::SetProvider(this, a4);
  if ( v7 >= 0 )
  {
    SHLoadRegUIStringW(a3, (__int64)L"FriendlyName", (__int64)this + 72, 260LL);
    SHLoadRegUIStringW(a3, (__int64)L"Description", (__int64)this + 592, 260LL);
    if ( (int)SHLoadRegUIStringW(a3, (__int64)L"AppliesTo", (__int64)this + 1112, 260LL) < 0
      || (v11[0] = 0LL,
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11),
          v7 = SHCreateFilterFromFullText(
                 (__int64)&PKEY_FullText,
                 (__int64)this + 1112,
                 (__int64)this + 1112,
                 (__int64)&GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                 (__int64)v11),
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11),
          v7 >= 0) )
    {
      v7 = (*(__int64 (__fastcall **)(struct ISyncStatusProvider *, char *))(*(_QWORD *)a4 + 24LL))(
             a4,
             (char *)this + 1632);
      if ( v7 >= 0 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McTemplateU0jzzzq_EventWriteTransfer(
          v9,
          v8,
          (__int64)this + 56,
          (const wchar_t *)this + 36,
          (const wchar_t *)this + 296,
          (const wchar_t *)this + 556,
          *((_DWORD *)this + 408));
      }
    }
  }
  return (unsigned int)v7;
}
