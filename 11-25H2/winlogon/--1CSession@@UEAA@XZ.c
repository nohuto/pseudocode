/*
 * XREFs of ??1CSession@@UEAA@XZ @ 0x1400408C0
 * Callers:
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x140040880 (--_ECSession@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@details@wil@@QEAA_NXZ @ 0x14007AF44 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncOnPreConnect@@@details@wil@@Q.c)
 */

void __fastcall CSession::~CSession(CSession *this)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax
  void *v4; // rcx
  _TP_WAIT *v5; // rcx
  _TP_WAIT *v6; // rcx
  void *v7; // rcx
  _TP_WORK *v8; // rcx
  HDESK v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rsi
  HANDLE v15; // rax
  void *v16; // rcx
  void *v17; // rsi
  HANDLE v18; // rax

  v1 = (void *)*((_QWORD *)this + 13);
  *(_QWORD *)this = &CSession::`vftable';
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
    *((_QWORD *)this + 13) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 21);
  if ( v4 )
  {
    TerminateJobObject(v4, 0x45Bu);
    CloseHandle(*((HANDLE *)this + 21));
    *((_QWORD *)this + 21) = 0LL;
  }
  v5 = (_TP_WAIT *)*((_QWORD *)this + 23);
  if ( v5 )
  {
    TpSetWait(v5, 0LL, 0LL);
    TpWaitForWait(*((PTP_WAIT *)this + 23), 1u);
    TpReleaseWait(*((PTP_WAIT *)this + 23));
  }
  v6 = (_TP_WAIT *)*((_QWORD *)this + 24);
  if ( v6 )
  {
    TpSetWait(v6, 0LL, 0LL);
    TpWaitForWait(*((PTP_WAIT *)this + 24), 1u);
    TpReleaseWait(*((PTP_WAIT *)this + 24));
  }
  v7 = (void *)*((_QWORD *)this + 25);
  if ( v7 )
  {
    ResetEvent(v7);
    CloseHandle(*((HANDLE *)this + 25));
  }
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v8 = (_TP_WORK *)*((_QWORD *)this + 27);
  if ( v8 )
  {
    TpWaitForWork(v8, 0);
    TpReleaseWork(*((PTP_WORK *)this + 27));
    *((_QWORD *)this + 27) = 0LL;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v9 = (HDESK)*((_QWORD *)this + 17);
  if ( v9 )
    CloseDesktop(v9);
  v10 = (void *)*((_QWORD *)this + 38);
  if ( v10 )
    CloseHandle(v10);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncOnPreConnect>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SyncOnPreConnect>::GetImpl'::`2'::impl) )
  {
    v11 = (void *)*((_QWORD *)this + 39);
    if ( v11 )
      CloseHandle(v11);
  }
  v12 = (void *)*((_QWORD *)this + 42);
  if ( v12 )
  {
    ResetEvent(v12);
    CloseHandle(*((HANDLE *)this + 42));
  }
  v13 = (void *)*((_QWORD *)this + 44);
  if ( v13 )
    CloseHandle(v13);
  if ( *((_QWORD *)this + 46) )
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  v14 = (void *)*((_QWORD *)this + 34);
  if ( v14 )
  {
    v15 = GetProcessHeap();
    HeapFree(v15, 0, v14);
    *((_QWORD *)this + 34) = 0LL;
  }
  v16 = (void *)*((_QWORD *)this + 36);
  if ( v16 )
    CloseHandle(v16);
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  v17 = (void *)*((_QWORD *)this + 47);
  if ( v17 )
  {
    v18 = GetProcessHeap();
    HeapFree(v18, 0, v17);
    *((_QWORD *)this + 47) = 0LL;
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  *(_QWORD *)this = &CDataStoreObject::`vftable';
  if ( *((_DWORD *)this + 14) )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
}
