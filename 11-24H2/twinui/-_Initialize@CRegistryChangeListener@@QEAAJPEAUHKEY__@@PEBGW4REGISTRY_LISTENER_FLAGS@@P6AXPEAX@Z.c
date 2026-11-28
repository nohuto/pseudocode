/*
 * XREFs of ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x18000CEB0
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x18000CD4C (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x18000D0A4 (-_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ.c)
 *     CoCreateInstance_0 @ 0x180112667 (CoCreateInstance_0.c)
 *     WINRT_IMPL_CreateEventW @ 0x1801133A7 (WINRT_IMPL_CreateEventW.c)
 *     SetThreadpoolWait_0 @ 0x1801133CB (SetThreadpoolWait_0.c)
 *     CreateThreadpoolWait_0 @ 0x1801133D7 (CreateThreadpoolWait_0.c)
 *     CreateThreadpoolWork_0 @ 0x1801138B0 (CreateThreadpoolWork_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegistryChangeListener::_Initialize(
        __int64 a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  LSTATUS Key; // eax
  int Error; // ebx
  unsigned int *v10; // rsi
  HANDLE EventW; // rax
  PTP_WORK ThreadpoolWork_0; // rax
  PTP_WAIT ThreadpoolWait_0; // rax
  LPVOID ppv; // [rsp+70h] [rbp+18h] BYREF

  ppv = a3;
  *(_QWORD *)(a1 + 56) = Windows::Internal::UI::SoftLanding::CSoftLandingManager::s_SoftLandingEnabledChanged;
  *(_QWORD *)(a1 + 72) = a6;
  *(_DWORD *)(a1 + 88) = 1;
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          (PHKEY)(a1 + 32),
          0LL);
  Error = Key;
  if ( Key > 0 )
    Error = (unsigned __int16)Key | 0x80070000;
  if ( Error >= 0 )
  {
    Error = SHStrDupW(L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager", (LPWSTR *)(a1 + 80));
    if ( Error >= 0 )
    {
      ppv = 0LL;
      Error = CoCreateInstance_0(
                &CLSID_StdGlobalInterfaceTable,
                0LL,
                1u,
                &GUID_00000146_0000_0000_c000_000000000046,
                &ppv);
      if ( Error >= 0 )
      {
        v10 = (unsigned int *)(a1 + 48);
        Error = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  a1,
                  &IID_IOleCommandTarget,
                  a1 + 48);
        if ( Error < 0 )
        {
LABEL_13:
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          return (unsigned int)Error;
        }
        EventW = WINRT_IMPL_CreateEventW(0LL, 0, 0, 0LL);
        *(_QWORD *)(a1 + 24) = EventW;
        if ( EventW )
        {
          Error = CRegistryChangeListener::_RestoreChangeCallback((CRegistryChangeListener *)a1);
          if ( Error < 0 )
            goto LABEL_15;
          ThreadpoolWork_0 = CreateThreadpoolWork_0(CRegistryChangeListener::s_CleanupCB, (PVOID)a1, 0LL);
          *(_QWORD *)(a1 + 64) = ThreadpoolWork_0;
          if ( ThreadpoolWork_0 )
          {
            ThreadpoolWait_0 = CreateThreadpoolWait_0(
                                 CRegistryChangeListener::s_RegistryChangeCB,
                                 (PVOID)(int)*v10,
                                 0LL);
            *(_QWORD *)(a1 + 40) = ThreadpoolWait_0;
            if ( ThreadpoolWait_0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
              SetThreadpoolWait_0(*(PTP_WAIT *)(a1 + 40), *(HANDLE *)(a1 + 24), 0LL);
              goto LABEL_13;
            }
          }
        }
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          goto LABEL_13;
LABEL_15:
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, *v10);
        *v10 = 0;
        goto LABEL_13;
      }
    }
  }
  return (unsigned int)Error;
}
