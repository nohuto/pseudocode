/*
 * XREFs of ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x18020C2B8
 * Callers:
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x18020B820 (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x18020C130 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::ExecuteAdminComObject(
        SystemSettings::DataModel *this,
        HWND a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        const struct _GUID *a5)
{
  const struct _GUID *v6; // r14
  int RunningObjectTable; // ebx
  LPRUNNINGOBJECTTABLE v8; // rbx
  HRESULT (__cdecl *GetObjectA)(IRunningObjectTable *__hidden, IMoniker *, IUnknown **); // rdi
  signed int LastError; // eax
  int v11; // esi
  LPRUNNINGOBJECTTABLE v13; // rbx
  HRESULT (__cdecl *v14)(IRunningObjectTable *__hidden, IMoniker *, IUnknown **); // rdi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+28h] [rbp-41h] BYREF
  LPRUNNINGOBJECTTABLE pprot; // [rsp+D0h] [rbp+67h] BYREF
  LPMONIKER ppmk; // [rsp+D8h] [rbp+6Fh] BYREF
  const struct _GUID *v19; // [rsp+E0h] [rbp+77h] BYREF

  v19 = a4;
  v6 = a5;
  *(_QWORD *)&a5->Data1 = 0LL;
  pprot = 0LL;
  ppmk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
  RunningObjectTable = GetRunningObjectTable(0, &pprot);
  if ( RunningObjectTable >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
    RunningObjectTable = CreateClassMoniker(&GUID_e0ba3bf5_25ef_459f_9ee0_855fd3666692, &ppmk);
    if ( RunningObjectTable >= 0 )
    {
      v19 = 0LL;
      v8 = pprot;
      GetObjectA = pprot->GetObjectA;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, const struct _GUID **))GetObjectA)(
                             v8,
                             ppmk,
                             &v19);
      if ( RunningObjectTable >= 0 )
        RunningObjectTable = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, const struct _GUID *))&v19->Data1)(
                               v19,
                               &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
                               v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
  }
  if ( RunningObjectTable == -2147221021 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpVerb = (LPCWSTR)L"runas";
    pExecInfo.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
    pExecInfo.fMask = 768;
    pExecInfo.lpParameters = (LPCWSTR)L"CorpDeviceAdminHelper";
    pExecInfo.hwnd = (HWND)this;
    if ( ShellExecuteExW(&pExecInfo) )
    {
      RunningObjectTable = 0;
    }
    else
    {
      LastError = GetLastError();
      RunningObjectTable = LastError;
      if ( LastError > 0 )
        RunningObjectTable = (unsigned __int16)LastError | 0x80070000;
      if ( RunningObjectTable < 0 )
        goto LABEL_17;
    }
    v11 = 12000;
    while ( v11-- )
    {
      v19 = 0LL;
      v13 = pprot;
      v14 = pprot->GetObjectA;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, const struct _GUID **))v14)(
                             v13,
                             ppmk,
                             &v19);
      if ( RunningObjectTable >= 0 )
      {
        RunningObjectTable = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, const struct _GUID *))&v19->Data1)(
                               v19,
                               &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
                               v6);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        break;
      }
      Sleep(0xAu);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
  }
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
  return (unsigned int)RunningObjectTable;
}
