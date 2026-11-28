/*
 * XREFs of OlmNotifyAddInterface @ 0x140038A20
 * Callers:
 *     TcpNlClientAddInterface @ 0x140038710 (TcpNlClientAddInterface.c)
 * Callees:
 *     OlmSearchInterface @ 0x140038EE8 (OlmSearchInterface.c)
 *     OlmQueryNsiForTcpInterfaceParameters @ 0x140038F10 (OlmQueryNsiForTcpInterfaceParameters.c)
 *     OlmQuerySetRscCapabilities @ 0x1400390D4 (OlmQuerySetRscCapabilities.c)
 *     OlmActivateAfInterface @ 0x140039330 (OlmActivateAfInterface.c)
 *     RhAppendHistory @ 0x140081300 (RhAppendHistory.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall OlmNotifyAddInterface(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  KIRQL v9; // bp
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 Pool2; // rax
  KSPIN_LOCK *v13; // rcx
  __int64 v14; // rax
  KIRQL v15; // al
  __int64 *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // [rsp+70h] [rbp+18h] BYREF
  __int16 v21; // [rsp+74h] [rbp+1Ch]

  v6 = *(_QWORD *)(a3 + 16);
  v20 = -1;
  v21 = -1;
  if ( (int)OlmQueryNsiForTcpInterfaceParameters(v6, &v20) < 0 )
  {
    v20 = -1;
    v21 = -1;
  }
  ExAcquireFastMutex(&InterfaceListMutex);
  v9 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v10 = OlmSearchInterface(*(unsigned int *)(a3 + 8));
  v11 = v10;
  if ( v10 )
  {
    OlmActivateAfInterface(v10, a1, a3, a2, a4);
    v17 = _InterlockedIncrement64((volatile signed __int64 *)(v11 + 184));
    if ( v17 <= 1 )
      KeBugCheck(0x1Cu);
    if ( OlmInterfaceHistory )
      RhAppendHistory(OlmInterfaceHistory, v17, v11);
    *(_QWORD *)(a3 + 24) = v11;
    KeReleaseSpinLock(&InterfaceListLock, v9);
    OlmQuerySetRscCapabilities(v11, a1, a3, 0LL);
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v9);
    Pool2 = ExAllocatePool2(64LL, 200LL, 1231907919LL);
    v11 = Pool2;
    if ( !Pool2 )
    {
      ExReleaseFastMutex(&InterfaceListMutex);
      return;
    }
    *(_QWORD *)(Pool2 + 184) = 1LL;
    v13 = (KSPIN_LOCK *)(Pool2 + 24);
    *(_DWORD *)(Pool2 + 100) = *(_DWORD *)(a3 + 8);
    v14 = *(_QWORD *)(a3 + 16);
    *(_DWORD *)(v11 + 104) |= 1u;
    *(_QWORD *)(v11 + 16) = v14;
    KeInitializeSpinLock(v13);
    OlmActivateAfInterface(v11, a1, a3, a2, a4);
    *(_QWORD *)(a3 + 24) = v11;
    OlmQuerySetRscCapabilities(v11, a1, a3, 0LL);
    *(_DWORD *)(v11 + 80) = 13107202;
    *(_WORD *)(v11 + 84) = 0;
    if ( (_WORD)v20 != 0xFFFF )
    {
      *(_WORD *)(v11 + 80) = v20;
      *(_BYTE *)(v11 + 92) = 1;
    }
    if ( HIWORD(v20) != 0xFFFF )
    {
      *(_WORD *)(v11 + 82) = HIWORD(v20);
      *(_BYTE *)(v11 + 88) = 1;
    }
    if ( v21 != -1 )
      *(_WORD *)(v11 + 84) = v21;
    v15 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
    v16 = (__int64 *)qword_140233648;
    if ( *(__int64 **)qword_140233648 != &InterfaceList )
      __fastfail(3u);
    *(_QWORD *)v11 = &InterfaceList;
    *(_QWORD *)(v11 + 8) = v16;
    *v16 = v11;
    qword_140233648 = v11;
    KeReleaseSpinLock(&InterfaceListLock, v15);
    ExReleaseFastMutex(&InterfaceListMutex);
  }
  v18 = *(unsigned __int16 *)(a1 + 24);
  v19 = 32LL;
  if ( (_WORD)v18 != 2 )
    v19 = 56LL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64))TcpRssControl)(v18, *(unsigned int *)(a3 + 8), v11 + v19);
}
