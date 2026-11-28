/*
 * XREFs of Ipv6pAddPotentialRouter @ 0x140194FF8
 * Callers:
 *     Ipv6SetAllPotentialRouters @ 0x140194EF0 (Ipv6SetAllPotentialRouters.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x140141E4C (Ipv6pFindPotentialRouterUnderLock.c)
 */

__int64 __fastcall Ipv6pAddPotentialRouter(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  __int64 Pool2; // rax
  __int64 v6; // r8
  __int64 v7; // rbx
  __int128 v8; // xmm0
  unsigned __int64 v9; // rcx
  unsigned int v10; // edx
  __int64 *v11; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0;
  RtlAcquireWriteLock(a1 + 376, &LockHandle);
  if ( Ipv6pFindPotentialRouterUnderLock(a1, a2) )
  {
    v4 = -1073741270;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, 48LL, 1920299081LL);
    v7 = Pool2;
    if ( Pool2 )
    {
      v8 = *(_OWORD *)a2;
      *(_DWORD *)(Pool2 + 16) = 3;
      *(_OWORD *)(Pool2 + 30) = v8;
      v9 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v10 = v9 + 1;
      *(_DWORD *)(Pool2 + 20) = v9 + 1;
      if ( (_DWORD)v9 == -1 )
      {
        *(_DWORD *)(Pool2 + 20) = 1;
        v10 = 1;
      }
      IppTimerUpdateNextExpirationTick(v9, v10);
      *(_DWORD *)(v7 + 24) = 1;
      *(_BYTE *)(v7 + 28) = 0;
      v11 = *(__int64 **)(a1 + 464);
      if ( *v11 != a1 + 456 )
        __fastfail(3u);
      *(_QWORD *)v7 = a1 + 456;
      *(_QWORD *)(v7 + 8) = v11;
      *v11 = v7;
      *(_QWORD *)(a1 + 464) = v7;
    }
    else
    {
      v4 = -1073741670;
      if ( byte_1402338A3 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&TCPIP_MEMORY_FAILURES,
          v6,
          L"IPv6 potential router (IPNG)");
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v4;
}
