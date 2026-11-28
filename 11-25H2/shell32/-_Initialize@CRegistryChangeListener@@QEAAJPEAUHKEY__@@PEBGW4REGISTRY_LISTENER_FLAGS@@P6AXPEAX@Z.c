/*
 * XREFs of ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1800B45B8
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1800B443C (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x1800B4790 (-_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ.c)
 *     WINRT_IMPL_CreateEventW @ 0x18023472B (WINRT_IMPL_CreateEventW.c)
 *     SetThreadpoolWait_0 @ 0x180235735 (SetThreadpoolWait_0.c)
 *     CreateThreadpoolWait_0 @ 0x18023574D (CreateThreadpoolWait_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int *v9; // rsi
  HANDLE EventW; // rax
  PTP_WORK ThreadpoolWork; // rax
  PTP_WAIT ThreadpoolWait_0; // rax
  LPVOID ppv; // [rsp+70h] [rbp+18h] BYREF

  ppv = a3;
  *(_QWORD *)(a1 + 56) = CDesktopWallpaper::s_RegistryChangeCallback_Wallpaper;
  *(_QWORD *)(a1 + 72) = a6;
  *(_DWORD *)(a1 + 88) = 1;
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0LL, 0, 0x20019u, 0LL, (PHKEY)(a1 + 32), 0LL);
  Error = Key;
  if ( Key > 0 )
    Error = (unsigned __int16)Key | 0x80070000;
  if ( Error >= 0 )
  {
    Error = SHStrDupW(L"Control Panel\\Desktop", (LPWSTR *)(a1 + 80));
    if ( Error >= 0 )
    {
      ppv = 0LL;
      Error = CoCreateInstance(
                &CLSID_StdGlobalInterfaceTable,
                0LL,
                1u,
                &GUID_00000146_0000_0000_c000_000000000046,
                &ppv);
      if ( Error >= 0 )
      {
        v9 = (unsigned int *)(a1 + 48);
        Error = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  a1,
                  &IID_IOleCommandTarget,
                  a1 + 48);
        if ( Error < 0 )
        {
LABEL_14:
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          return (unsigned int)Error;
        }
        EventW = WINRT_IMPL_CreateEventW(0LL, 0, 0, 0LL);
        *(_QWORD *)(a1 + 24) = EventW;
        if ( EventW )
        {
          Error = CRegistryChangeListener::_RestoreChangeCallback((CRegistryChangeListener *)a1);
          if ( Error < 0 )
            goto LABEL_13;
          ThreadpoolWork = CreateThreadpoolWork(CRegistryChangeListener::s_CleanupCB, (PVOID)a1, 0LL);
          *(_QWORD *)(a1 + 64) = ThreadpoolWork;
          if ( ThreadpoolWork )
          {
            ThreadpoolWait_0 = CreateThreadpoolWait_0(CRegistryChangeListener::s_RegistryChangeCB, (PVOID)(int)*v9, 0LL);
            *(_QWORD *)(a1 + 40) = ThreadpoolWait_0;
            if ( ThreadpoolWait_0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
              SetThreadpoolWait_0(*(PTP_WAIT *)(a1 + 40), *(HANDLE *)(a1 + 24), 0LL);
              goto LABEL_14;
            }
          }
        }
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          goto LABEL_14;
LABEL_13:
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, *v9);
        *v9 = 0;
        goto LABEL_14;
      }
    }
  }
  return (unsigned int)Error;
}
