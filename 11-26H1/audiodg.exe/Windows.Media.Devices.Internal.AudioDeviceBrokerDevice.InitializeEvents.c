/*
 * XREFs of ?InitializeEvents@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@QEAAJPEAX@Z
 * Callees:
 *     ??$CreateExternalObjectVector@UIBuffer@Streams@Storage@Windows@@V?$Vector@PEAUIBuffer@Streams@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIBuffer@Streams@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIBuffer@Streams@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIBuffer@Streams@Storage@Windows@@@6784@@Internal@Collections@Foundation@4@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$Vector@PEAUIBuffer@Streams@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIBuffer@Streams@Storage@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAUIBuffer@Streams@Storage@Windows@@@6784@U?$DefaultVectorOptions@PEAUIBuffer@Streams@Storage@Windows@@@6784@@1234@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?AtlHresultFromLastError@ATL@@YAJXZ
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHCMNOTIFICATION__@@P6AKPEAU1@@Z$1?CM_Unregister_Notification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHCMNOTIFICATION__@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::InitializeEvents(char *pv)
{
  char *v2; // r14
  __int64 v3; // rcx
  int v4; // eax
  unsigned int LastError; // ebx
  signed int Error; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  _TP_WAIT *ThreadpoolWait; // rax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, LPVOID *); // rbx
  int v14; // eax
  HANDLE FileW; // rax
  const char *v16; // r9
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pva; // [rsp+48h] [rbp-B8h] BYREF
  char *v20; // [rsp+50h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v21; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v22[4]; // [rsp+60h] [rbp-A0h] BYREF
  char *v23; // [rsp+70h] [rbp-90h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  memset_0(v22, 0, 0x1A0uLL);
  v20 = 0LL;
  v2 = (char *)*((_QWORD *)pv + 14);
  v18 = 0LL;
  pva = 0LL;
  AcquireSRWLockExclusive((PSRWLOCK)pv + 25);
  v21 = (RTL_SRWLOCK *)(pv + 200);
  v3 = *((_QWORD *)pv + 24);
  *((_QWORD *)pv + 24) = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Storage::Streams::IBuffer,Windows::Foundation::Collections::Internal::Vector<Windows::Storage::Streams::IBuffer *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::Streams::IBuffer *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Storage::Streams::IBuffer *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::Streams::IBuffer *>>>(
         v3,
         (__int64 *)pv + 24);
  LastError = v4;
  if ( v4 >= 0 )
  {
    _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
      (wil::details **)pv + 23,
      0);
    if ( *((_QWORD *)pv + 23) )
    {
      ThreadpoolWait = CreateThreadpoolWait(
                         (PTP_WAIT_CALLBACK)Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::ThreadpoolCallback,
                         pv,
                         0LL);
      *((_QWORD *)pv + 22) = ThreadpoolWait;
      if ( ThreadpoolWait )
      {
        SetThreadpoolWait(ThreadpoolWait, *((HANDLE *)pv + 23), 0LL);
        if ( (unsigned __int64)(v2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        {
          v10 = v18;
          v18 = 0LL;
          if ( v10 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          v11 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))pv + 13))(
                  *((_QWORD *)pv + 13),
                  &GUID_3ade56af_4375_4413_9c91_4c652595ab07,
                  &v18);
          LastError = v11;
          if ( v11 < 0 )
          {
            v7 = (unsigned int)v11;
            v8 = 2150LL;
            goto LABEL_17;
          }
          v12 = v18;
          v13 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v18 + 32LL);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            &pva,
            0LL);
          v14 = v13(v12, &pva);
          LastError = v14;
          if ( v14 < 0 )
          {
            v7 = (unsigned int)v14;
            v8 = 2153LL;
            goto LABEL_17;
          }
          FileW = CreateFileW((LPCWSTR)pva, 0x80000000, 3u, 0LL, 3u, 0x800080u, 0LL);
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
            (void **)&v20,
            FileW);
          v2 = v20;
          if ( !v20 || v20 == (char *)-1LL )
          {
            LastError = wil::details::in1diag3::Return_GetLastError(
                          retaddr,
                          (void *)0x879,
                          (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
                          v16);
            goto LABEL_31;
          }
        }
        memset_0(v22, 0, 0x1A0uLL);
        v22[0] = 416;
        v22[2] = 1;
        v23 = v2;
        wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>::reset(
          (__int64 *)pv + 18,
          0LL);
        if ( !(unsigned int)CM_Register_Notification(
                              (__int64)v22,
                              (__int64)pv,
                              (__int64)Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::CMModulesNotificationCallback,
                              (__int64)(pv + 144)) )
        {
          LastError = 0;
          goto LABEL_31;
        }
        v8 = 2181LL;
      }
      else
      {
        v8 = 2141LL;
      }
      LastError = -2147467259;
      v7 = 2147500037LL;
    }
    else
    {
      Error = ATL::AtlHresultFromLastError();
      LastError = Error;
      if ( Error >= 0 )
      {
LABEL_31:
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v21);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&pva);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v18);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v20);
        return LastError;
      }
      v7 = (unsigned int)Error;
      v8 = 2138LL;
    }
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
      (const char *)v7);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2135LL,
    (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
    (const char *)(unsigned int)v4);
  if ( pv != (char *)-200LL )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)pv + 25);
  }
  if ( pva )
  {
    CoTaskMemFree(pva);
  }
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return LastError;
}
