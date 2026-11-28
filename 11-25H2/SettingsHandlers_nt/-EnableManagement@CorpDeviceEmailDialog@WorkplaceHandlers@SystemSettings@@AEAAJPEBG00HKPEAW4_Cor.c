/*
 * XREFs of ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x18020C130
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18020ACB0 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x18020C2B8 (-ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::EnableManagement(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        char a5,
        unsigned int a6,
        enum _CorpDeviceResult *a7)
{
  int v11; // eax
  unsigned int v12; // ebx
  SystemSettings::DataModel *ForegroundWindow; // rax
  HWND v14; // rdx
  const unsigned __int16 *v15; // r8
  const struct _GUID *v16; // r9
  int v17; // eax
  wil::details::runtime_init_wrapper *v18; // rcx
  void **v20; // [rsp+28h] [rbp-70h]
  _DWORD v21[2]; // [rsp+70h] [rbp-28h] BYREF
  struct _GUID v22; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v11 = RoInitialize(1LL);
  v12 = v11;
  v21[1] = v11;
  if ( v11 >= 0 )
  {
    *(_QWORD *)&v22.Data1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    v17 = SystemSettings::DataModel::ExecuteAdminComObject(ForegroundWindow, v14, v15, v16, &v22, v20);
    v12 = v17;
    if ( v17 >= 0 )
    {
      v21[0] = *((unsigned __int8 *)this + 320);
      v12 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, unsigned int, _DWORD *, char *, const unsigned __int16 *, const unsigned __int16 *, enum _CorpDeviceResult *))(**(_QWORD **)&v22.Data1 + 24LL))(
              *(_QWORD *)&v22.Data1,
              a2,
              *((_QWORD *)this + 50),
              *((_QWORD *)this + 53),
              *((_QWORD *)this + 63),
              *((_QWORD *)this + 60),
              *((_DWORD *)this + 118),
              a6,
              v21,
              &a5,
              a3,
              a4,
              a7);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    RoUninitialize(v18);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)v11);
  }
  return v12;
}
