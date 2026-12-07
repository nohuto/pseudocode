/*
 * XREFs of ?Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::Invoke(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        HWND a2)
{
  int PolicyInt; // eax
  unsigned int v4; // ebx
  int v6; // eax
  SIZE_T v7; // rbx
  HANDLE ProcessHeap; // rax
  void *v9; // rbp
  __int64 v10; // rdx
  size_t *v11; // r9
  HRESULT v12; // eax
  __int64 v13; // r9
  _TP_WORK *ThreadpoolWork; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v16; // [rsp+50h] [rbp+18h] BYREF
  void *v17; // [rsp+58h] [rbp+20h] BYREF

  v16 = 0;
  PolicyInt = PolicyManager_GetPolicyInt((__int64)L"Experience", (__int64)L"AllowManualMDMUnenrollment", (__int64)&v16);
  v4 = PolicyInt;
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1518LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)PolicyInt);
    return v4;
  }
  if ( v16 == 1 )
  {
    v6 = *((_DWORD *)this + 62);
    if ( v6 != 6 && v6 != 13 )
    {
      v17 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 27);
      v7 = 2LL * *((_QWORD *)this + 28) + 2;
      ProcessHeap = GetProcessHeap();
      v9 = HeapAlloc(ProcessHeap, 8u, v7);
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v17);
      v17 = v9;
      if ( !v9 )
      {
        v10 = 1525LL;
LABEL_13:
        v4 = -2147467259;
        v13 = 2147500037LL;
        goto LABEL_14;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 27);
      v12 = StringCchCopyW((unsigned __int16 *)v9, *((_QWORD *)this + 28) + 1LL, v11);
      v4 = v12;
      if ( v12 < 0 )
      {
        v13 = (unsigned int)v12;
        v10 = 1526LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)v13);
        CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v17);
        return v4;
      }
      ThreadpoolWork = CreateThreadpoolWork(
                         SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker,
                         v9,
                         0LL);
      *((_QWORD *)this + 30) = ThreadpoolWork;
      if ( !ThreadpoolWork )
      {
        v10 = 1528LL;
        goto LABEL_13;
      }
      SubmitThreadpoolWork(ThreadpoolWork);
      v17 = 0LL;
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v17);
    }
  }
  return 0LL;
}
