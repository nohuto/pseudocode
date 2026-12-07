/*
 * XREFs of MiDeleteEnclavePages
 * Callers:
 *     MiCreateHardwareEnclave
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteVad
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     KeRemoveEnclavePage
 *     KiCheckForKernelApcDelivery
 *     MiDeleteEnclavePage
 *     MiReleaseEnclaveMetadataPage
 *     MiReleasePtes
 *     MiReturnReservedEnclavePages
 *     MiTerminateHardwareEnclave
 *     PsDeleteVsmEnclave
 */

void __fastcall MiDeleteEnclavePages(__int64 a1, __int64 a2)
{
  int v2; // eax
  _QWORD *v4; // rsi
  int v5; // eax
  void *v6; // rcx
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *v8; // rax
  signed __int8 v9; // cf
  __int64 *v10; // rbp
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  _QWORD *v18; // rdx

  v2 = *(_DWORD *)(a2 + 64);
  if ( (v2 & 1) != 0 )
  {
    v4 = (_QWORD *)(a2 + 128);
    if ( *(_QWORD *)(a2 + 128) )
    {
      if ( (v2 & 8) == 0 )
      {
        MiTerminateHardwareEnclave(a1, a2);
      }
      if ( (**(_QWORD **)(a2 + 80) & 1) != 0 )
      {
        v5 = KeRemoveEnclavePage((__int64)(*(_QWORD *)(a2 + 80) << 25) >> 16);
        if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741795 )
        {
          KeBugCheckEx(0x1Au, 0x51601uLL, *(_QWORD *)(a2 + 80), v5, 0LL);
        }
        MiDeleteEnclavePage(*(_QWORD *)(a2 + 80), 0);
      }
      MiReleasePtes((__int64)&qword_140E376E8, *(_QWORD *)(a2 + 80), 1u);
      v6 = *(void **)(a2 + 88);
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 0);
      }
      MiReturnReservedEnclavePages(a2, -1LL);
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      v8 = KeAbPreAcquire((__int64)&qword_140E37670, 0LL, 0LL);
      v9 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E37670, 0LL);
      v10 = v8;
      if ( v9 )
      {
        ExfAcquirePushLockExclusiveEx(&qword_140E37670, (char *)v8, (__int64)&qword_140E37670);
      }
      if ( v10 )
      {
        *((_BYTE *)v10 + 10) = 1;
      }
      v11 = *v4;
      if ( *(_QWORD **)(*v4 + 8LL) != v4 || (v12 = (_QWORD *)v4[1], (_QWORD *)*v12 != v4) )
      {
        __fastfail(3u);
      }
      *v12 = v11;
      *(_QWORD *)(v11 + 8) = v12;
      *v4 = 0LL;
      if ( (__int64 *)qword_140E37660 == &qword_140E37660 )
      {
        MiReleaseEnclaveMetadataPage();
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E37670, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E37670);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140E37670);
      if ( CurrentThread->SpecialApcDisable++ == -1
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(v14, v13, v15, v16);
      }
    }
  }
  else
  {
    v18 = *(_QWORD **)(a2 + 72);
    if ( v18 )
    {
      PsDeleteVsmEnclave(a1, v18);
    }
  }
}
