/*
 * XREFs of ?RuntimeClassInitialize@CWinRTAppIconLoader@@QEAAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAUIApplicationViewIconLoaderNotifications@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCWinRTAppIconLoader@@V1@AEAPEAUIWinRTApplicationView@@AEBUtagSIZE@@AEBU3@AEBU3@AEAIAEAPEAUIApplicationViewIconLoaderNotifications@@@Details@WRL@Microsoft@@YAJPEAPEAVCWinRTAppIconLoader@@AEAPEAUIWinRTApplicationView@@AEBUtagSIZE@@22AEAIAEAPEAUIApplicationViewIconLoaderNotifications@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@@012@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_33b4202f4967ef1cd2a31cded00016d1_::__lambda_33b4202f4967ef1cd2a31cded00016d1_
 *     _lambda_33b4202f4967ef1cd2a31cded00016d1_::_lambda_33b4202f4967ef1cd2a31cded00016d1_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_33b4202f4967ef1cd2a31cded00016d1__&_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinRTAppIconLoader::RuntimeClassInitialize(
        IAgileReference *this,
        struct IWinRTApplicationView *a2,
        struct tagSIZE *a3,
        struct tagSIZE *a4,
        struct tagSIZE *a5,
        int a6,
        IUnknown *pUnk)
{
  HRESULT AgileReference; // eax
  unsigned __int32 v11; // edi
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rcx
  int v16; // eax
  struct IWinRTApplicationView *v17; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v18[56]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  IAgileReference *ppAgileReference; // [rsp+A0h] [rbp+20h] BYREF
  volatile int *v21; // [rsp+A8h] [rbp+28h] BYREF

  ppAgileReference = this;
  v17 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IWinRTApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  ppAgileReference = 0LL;
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DELAYEDMARSHAL,
                     &GUID_09bd08f6_5805_4a9c_b795_a08c46164aea,
                     pUnk,
                     &ppAgileReference);
  v11 = AgileReference;
  if ( AgileReference >= 0 )
  {
    v21 = 0LL;
    v13 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>(&v21);
    v14 = v13;
    if ( v13 >= 0 )
    {
      lambda_33b4202f4967ef1cd2a31cded00016d1_::_lambda_33b4202f4967ef1cd2a31cded00016d1_(
        (__int64)v18,
        &v17,
        a3,
        a4,
        a5,
        &a6,
        &v21,
        (__int64 *)&ppAgileReference);
      v16 = Windows::Internal::ComTaskPool::QueueTask__lambda_33b4202f4967ef1cd2a31cded00016d1____(v15, (__int64)v18);
      v14 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          70LL,
          (__int64)"pcshell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
          (const char *)(unsigned int)v16);
      }
      lambda_33b4202f4967ef1cd2a31cded00016d1_::__lambda_33b4202f4967ef1cd2a31cded00016d1_((__int64)v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        48LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
        (const char *)(unsigned int)v13);
    }
    Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v21);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppAgileReference);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v17);
    return v14;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      44LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
      (const char *)(unsigned int)AgileReference);
    if ( ppAgileReference )
    {
      ((void (__fastcall *)(IAgileReference *))ppAgileReference->lpVtbl->Release)(ppAgileReference);
    }
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IWinRTApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
    }
    return v11;
  }
}
