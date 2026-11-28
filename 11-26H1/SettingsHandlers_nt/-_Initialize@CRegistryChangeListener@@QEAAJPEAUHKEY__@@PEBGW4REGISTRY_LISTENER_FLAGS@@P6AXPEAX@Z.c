/*
 * XREFs of ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x180222B90
 * Callers:
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180222860 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 * Callees:
 *     CoCreateInstance_0 @ 0x18000DE24 (CoCreateInstance_0.c)
 *     WINRT_IMPL_CreateEventW @ 0x18000DF8D (WINRT_IMPL_CreateEventW.c)
 *     CreateThreadpoolWork_0 @ 0x18000E369 (CreateThreadpoolWork_0.c)
 *     SetThreadpoolWait_0 @ 0x18000E38D (SetThreadpoolWait_0.c)
 *     CreateThreadpoolWait_0 @ 0x18000E399 (CreateThreadpoolWait_0.c)
 *     SHStrDupW_0 @ 0x18000E6CE (SHStrDupW_0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18004F970 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ @ 0x180222D8C (-_RestoreChangeCallback@CRegistryChangeListener@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegistryChangeListener::_Initialize(
        __int64 a1,
        HKEY a2,
        const WCHAR *a3,
        int a4,
        LPVOID ppv,
        __int64 a6)
{
  HKEY *v7; // rax
  LSTATUS Key; // eax
  int Error; // ebx
  unsigned int *v11; // r14
  HANDLE EventW; // rax
  PTP_WORK ThreadpoolWork_0; // rax
  PTP_WAIT ThreadpoolWait_0; // rax

  *(_QWORD *)(a1 + 56) = ppv;
  *(_QWORD *)(a1 + 72) = a6;
  v7 = (HKEY *)(a1 + 32);
  *(_DWORD *)(a1 + 88) = a4;
  if ( (a4 & 1) != 0 )
    Key = RegCreateKeyExW(a2, a3, 0, 0LL, 0, 0x20019u, 0LL, v7, 0LL);
  else
    Key = RegOpenKeyExW(a2, a3, 0, 0x20019u, v7);
  Error = Key;
  if ( Key > 0 )
    Error = (unsigned __int16)Key | 0x80070000;
  if ( Error >= 0 )
  {
    if ( !a3 || (Error = SHStrDupW_0(a3, (LPWSTR *)(a1 + 80)), Error >= 0) )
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
        v11 = (unsigned int *)(a1 + 48);
        Error = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  a1,
                  &IID_IOleCommandTarget,
                  a1 + 48);
        if ( Error < 0 )
        {
LABEL_18:
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          return (unsigned int)Error;
        }
        EventW = WINRT_IMPL_CreateEventW(0LL, 0, 0, 0LL);
        *(_QWORD *)(a1 + 24) = EventW;
        if ( EventW )
        {
          Error = CRegistryChangeListener::_RestoreChangeCallback((CRegistryChangeListener *)a1);
          if ( Error < 0 )
            goto LABEL_17;
          ThreadpoolWork_0 = CreateThreadpoolWork_0(CRegistryChangeListener::s_CleanupCB, (PVOID)a1, 0LL);
          *(_QWORD *)(a1 + 64) = ThreadpoolWork_0;
          if ( ThreadpoolWork_0 )
          {
            ThreadpoolWait_0 = CreateThreadpoolWait_0(
                                 CRegistryChangeListener::s_RegistryChangeCB,
                                 (PVOID)(int)*v11,
                                 0LL);
            *(_QWORD *)(a1 + 40) = ThreadpoolWait_0;
            if ( ThreadpoolWait_0 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
              SetThreadpoolWait_0(*(PTP_WAIT *)(a1 + 40), *(HANDLE *)(a1 + 24), 0LL);
              goto LABEL_18;
            }
          }
        }
        Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          goto LABEL_18;
LABEL_17:
        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, *v11);
        *v11 = 0;
        goto LABEL_18;
      }
    }
  }
  return (unsigned int)Error;
}
