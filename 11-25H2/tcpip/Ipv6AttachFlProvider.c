/*
 * XREFs of Ipv6AttachFlProvider @ 0x1401947C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_sd @ 0x14005B00C (WPP_SF_sd.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     WPP_SF_s @ 0x140174BC4 (WPP_SF_s_ea_140174BC4.c)
 */

__int64 __fastcall Ipv6AttachFlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int v6; // ecx
  __int64 Pool2; // rax
  __int64 v9; // r8
  __int64 v10; // rbx
  NTSTATUS v12; // esi
  __int64 *v13; // rax
  __int64 v14; // rcx
  void **ProviderDispatch; // [rsp+20h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a3 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v4 || *(_WORD *)(v4 + 4) != 23 )
    return 3221226169LL;
  v6 = *(_DWORD *)(v4 + 8) - 24;
  if ( v6 )
  {
    if ( !(v6 == 107 ? (byte_1402213A4 & 1) == 0 : (byte_1402213A4 & 0x10) == 0) )
      return 3221226169LL;
  }
  Pool2 = ExAllocatePool2(64LL, 64LL, 1668303942LL);
  v10 = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 56) = a2;
    *(_QWORD *)(Pool2 + 40) = NmrBindingHandle;
    v12 = NmrClientAttachProvider(
            NmrBindingHandle,
            (PVOID)Pool2,
            *(const void **)(a2 + 19376),
            (PVOID *)(Pool2 + 16),
            (const void **)(Pool2 + 24));
    if ( v12 >= 0 )
    {
      RtlAcquireWriteLock(a2 + 19384, &LockHandle);
      v13 = (__int64 *)(a2 + 19400);
      v14 = *(_QWORD *)(a2 + 19400);
      if ( *(_QWORD *)(v14 + 8) != a2 + 19400 )
        __fastfail(3u);
      *(_QWORD *)v10 = v14;
      *(_QWORD *)(v10 + 8) = v13;
      *(_QWORD *)(v14 + 8) = v10;
      *v13 = v10;
      ++*(_DWORD *)(a2 + 19416);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_73ea5d67140630c3b8f92a2ffbfff158_Traceguids,
          *(const char **)(a2 + 8));
      }
      if ( !*(_DWORD *)(v10 + 36) )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 32));
    }
    else
    {
      ExFreePoolWithTag((PVOID)v10, 0);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        LODWORD(ProviderDispatch) = v12;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_73ea5d67140630c3b8f92a2ffbfff158_Traceguids,
          *(const char **)(a2 + 8),
          ProviderDispatch);
      }
    }
    return (unsigned int)v12;
  }
  else
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v9,
        L"IPv6 provider context (IPNG)");
    return 3221225626LL;
  }
}
