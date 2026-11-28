/*
 * XREFs of ?OnSingletonInit@CActivationStateSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1800A4A50
 * Callers:
 *     <none>
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180001A50 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     McGenEventRegister_EventRegister @ 0x18001D490 (McGenEventRegister_EventRegister.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x18009D2D4 (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18024DECC (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::OnSingletonInit(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  __int64 v2; // rdx
  char *v3; // rax
  char *v4; // rbx
  int v5; // ebx
  unsigned int v6; // edx
  int v7; // ecx
  HANDLE EventW; // rax
  _QWORD *v9; // r14
  signed int LastError; // eax
  signed int v11; // eax
  int v12; // eax
  HANDLE v13; // rax
  _QWORD *v14; // rsi
  signed int v15; // eax
  signed int v16; // eax
  HANDLE v17; // rax
  _QWORD *v18; // rsi
  signed int v19; // eax
  signed int v20; // eax
  NTSTATUS v21; // eax
  ULONG ChangeStamp; // [rsp+80h] [rbp+8h] BYREF
  ULONG BufferSize; // [rsp+88h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v25; // [rsp+90h] [rbp+18h] BYREF
  char *v26; // [rsp+98h] [rbp+20h]

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v25 = &SystemSettings::DataModel::g_licensingDataLock;
  *((_BYTE *)this + 2048) = 1;
  *((_BYTE *)this + 2049) = 1;
  ChangeStamp = 0;
  BufferSize = 0;
  McGenEventRegister_EventRegister(
    &Microsoft_Windows_Security_SPP_UX_GenuineCenter,
    v2,
    Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context,
    Microsoft_Windows_Security_SPP_UX_GenuineCenter_Context);
  TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180393B80);
  TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180393240);
  v3 = (char *)operator new(0x650uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  v26 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x650uLL);
    memset_0(v4 + 8, 0, 0x648uLL);
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)this + 29) = v4;
  if ( !v4 )
  {
    v5 = -2147024882;
    v6 = 7218;
    v7 = -2147024882;
LABEL_41:
    CProviderUtils::LogError(v7, v6);
    goto LABEL_44;
  }
  *((_BYTE *)this + 1960) = 0;
  v5 = SystemSettings::DataModel::CActivationStateSingleton::DetermineInitialState((SystemSettings::DataModel::CActivationStateSingleton *)((char *)this - 40));
  if ( v5 < 0 )
    goto LABEL_44;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 233) = EventW;
  if ( EventW )
  {
    v9 = (_QWORD *)((char *)this + 1864);
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    if ( v5 < 0 )
      goto LABEL_44;
    v9 = (_QWORD *)((char *)this + 1864);
  }
  if ( RegisterWaitForSingleObject(
         (PHANDLE)this + 234,
         *((HANDLE *)this + 233),
         SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
         (char *)this - 40,
         0xFFFFFFFF,
         0) )
  {
    goto LABEL_17;
  }
  v11 = GetLastError();
  v5 = v11;
  if ( v11 > 0 )
    v5 = (unsigned __int16)v11 | 0x80070000;
  if ( v5 >= 0 )
  {
LABEL_17:
    v12 = SLRegisterWindowsEvent(L"msft:rm/event/licensingstatechanged", *v9);
    v5 = v12;
    if ( v12 < 0 )
      goto LABEL_40;
    v13 = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 235) = v13;
    if ( v13 )
    {
      v14 = (_QWORD *)((char *)this + 1880);
    }
    else
    {
      v15 = GetLastError();
      v5 = v15;
      if ( v15 > 0 )
        v5 = (unsigned __int16)v15 | 0x80070000;
      if ( v5 < 0 )
        goto LABEL_44;
      v14 = (_QWORD *)((char *)this + 1880);
    }
    if ( !RegisterWaitForSingleObject(
            (PHANDLE)this + 236,
            *((HANDLE *)this + 235),
            SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
            (char *)this - 40,
            0xFFFFFFFF,
            0) )
    {
      v16 = GetLastError();
      v5 = v16;
      if ( v16 > 0 )
        v5 = (unsigned __int16)v16 | 0x80070000;
      if ( v5 < 0 )
        goto LABEL_44;
    }
    v12 = SLRegisterWindowsEvent(L"msft:rm/event/lastactivationresultchanged", *v14);
    v5 = v12;
    if ( v12 < 0 )
    {
LABEL_40:
      v6 = 7214;
      v7 = v12;
      goto LABEL_41;
    }
    v17 = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 237) = v17;
    if ( v17 )
    {
      v18 = (_QWORD *)((char *)this + 1896);
    }
    else
    {
      v19 = GetLastError();
      v5 = v19;
      if ( v19 > 0 )
        v5 = (unsigned __int16)v19 | 0x80070000;
      if ( v5 < 0 )
        goto LABEL_44;
      v18 = (_QWORD *)((char *)this + 1896);
    }
    if ( RegisterWaitForSingleObject(
           (PHANDLE)this + 238,
           *((HANDLE *)this + 237),
           SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack,
           (char *)this - 40,
           0xFFFFFFFF,
           0) )
    {
      goto LABEL_39;
    }
    v20 = GetLastError();
    v5 = v20;
    if ( v20 > 0 )
      v5 = (unsigned __int16)v20 | 0x80070000;
    if ( v5 >= 0 )
    {
LABEL_39:
      v12 = SLRegisterWindowsEvent(L"msft:rm/event/policychanged", *v18);
      v5 = v12;
      if ( v12 < 0 )
        goto LABEL_40;
      v21 = NtQueryWnfStateData(&WNF_CI_SMODE_CHANGE, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize);
      v5 = v21 | 0x10000000;
      if ( v21 >= 0 )
        v5 = RtlSubscribeWnfStateChangeNotification(
               (PVOID *)this + 258,
               WNF_CI_SMODE_CHANGE,
               ChangeStamp,
               SystemSettings::DataModel::CActivationStateSingleton::SModeChangeCallback,
               0LL,
               0LL,
               0,
               0) | 0x10000000;
    }
  }
LABEL_44:
  if ( *((_DWORD *)this + 456) )
    *((_WORD *)this + 1024) = 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v25);
  return (unsigned int)v5;
}
