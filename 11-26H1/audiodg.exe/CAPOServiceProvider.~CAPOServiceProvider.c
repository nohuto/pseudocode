/*
 * XREFs of ??1CAPOServiceProvider@@UEAA@XZ
 * Callers:
 *     ??_ECAPOServiceProvider@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnlockMmcssWorkQueue@CRTThreadManager@@QEAAJK@Z
 */

void __fastcall CAPOServiceProvider::~CAPOServiceProvider(CAPOServiceProvider *this)
{
  bool v1; // zf
  __int64 v3; // rdx
  _RTL_CRITICAL_SECTION *v4; // rbx
  DWORD v5; // ecx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_DWORD *)this + 24) == 0;
  *(_QWORD *)this = &CAPOServiceProvider::`vftable';
  *((_QWORD *)this + 1) = &CAPOServiceProvider::`vftable'{for `IAudioProcessingObjectLoggingService'};
  *((_QWORD *)this + 2) = &CAPOServiceProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAudioProcessingObjectRTQueueService>'};
  if ( !v1 )
  {
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    v1 = *((_QWORD *)this + 11) == 0LL;
    v5 = *((_DWORD *)this + 24);
    v8 = v4;
    if ( v1 )
    {
      v6 = RtwqUnlockWorkQueue(v5);
      if ( v6 >= 0 )
      {
        goto LABEL_4;
      }
      v3 = 155LL;
    }
    else
    {
      v6 = CRTThreadManager::UnlockMmcssWorkQueue(*((__int64 ****)this + 11), v5);
      if ( v6 >= 0 )
      {
        goto LABEL_4;
      }
      v3 = 151LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v3,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\aposerviceprovider.cpp",
      (const char *)(unsigned int)v6);
LABEL_4:
    CSAutoLock<1>::~CSAutoLock<1>(&v8);
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 11);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  *((_DWORD *)this + 7) = -1073741823;
}
