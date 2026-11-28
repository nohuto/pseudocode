/*
 * XREFs of ?SetProvider@CSyncStatusProviderInfo@@AEAAJPEAUISyncStatusProvider@@@Z @ 0x1800B16D4
 * Callers:
 *     ?Clear@CSyncStatusProviderInfo@@UEAAJXZ @ 0x18058BEB0 (-Clear@CSyncStatusProviderInfo@@UEAAJXZ.c)
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x18058D1C0 (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800AF884 (-InternalRelease@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSyncStatusProviderInfo::SetProvider(CSyncStatusProviderInfo *this, struct ISyncStatusProvider *a2)
{
  HRESULT v4; // r12d
  _RTL_CRITICAL_SECTION *v5; // rsi
  _DWORD *v6; // rbx
  unsigned int v7; // r15d
  unsigned int *v8; // rdi
  unsigned int v9; // ecx
  LPVOID v10; // rbx
  int (__fastcall *v11)(LPVOID, _QWORD, GUID *, __int64 *); // rdi
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  char *v14; // [rsp+38h] [rbp-18h]
  char *v15; // [rsp+40h] [rbp-10h]
  unsigned int v16; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+58h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_StdGlobalInterfaceTable, 0LL, 1u, &GUID_00000146_0000_0000_c000_000000000046, &ppv);
  if ( v4 >= 0 )
  {
    v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 1648);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1648));
    v6 = (_DWORD *)((char *)this + 1640);
    v7 = *((_DWORD *)this + 410);
    v8 = (unsigned int *)((char *)this + 1636);
    v9 = *((_DWORD *)this + 409);
    *((_DWORD *)this + 410) = 0;
    *((_DWORD *)this + 409) = 0;
    v14 = (char *)this + 1640;
    v15 = (char *)this + 1636;
    v16 = v9;
    if ( this != (CSyncStatusProviderInfo *)-1648LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 1648));
      v9 = v16;
    }
    if ( v7 && v9 )
    {
      v10 = ppv;
      v17 = 0LL;
      v11 = *(int (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 40LL);
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v17);
      if ( v11(v10, v7, &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f, &v17) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 48LL))(v17, v16);
      v16 = 0;
      Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v17);
      v6 = v14;
      v8 = (unsigned int *)v15;
    }
    if ( a2 )
    {
      LODWORD(v17) = 0;
      v4 = (*(__int64 (__fastcall **)(LPVOID, struct ISyncStatusProvider *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             a2,
             &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f,
             &v17);
      if ( v4 < 0 )
      {
        v16 = 0;
        LODWORD(v17) = 0;
      }
      else if ( (*(int (__fastcall **)(struct ISyncStatusProvider *, unsigned __int64, unsigned int *))(*(_QWORD *)a2 + 40LL))(
                  a2,
                  ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                  &v16) < 0 )
      {
        v16 = 0;
      }
      EnterCriticalSection(v5);
      *v6 = v17;
      *v8 = v16;
      if ( this != (CSyncStatusProviderInfo *)-1648LL )
        LeaveCriticalSection(v5);
    }
    if ( v7 )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
