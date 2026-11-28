/*
 * XREFs of Ipv4AttachFlProvider @ 0x140190AA0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     WPP_SF_s @ 0x140174DD4 (WPP_SF_s_ea_140174DD4.c)
 */

__int64 __fastcall Ipv4AttachFlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 Pool2; // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  NTSTATUS v10; // esi
  __int64 *v11; // rax
  __int64 v12; // rcx
  void **ProviderDispatch; // [rsp+20h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a3 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v4 || *(_WORD *)(v4 + 4) != 2 )
    return 3221226169LL;
  Pool2 = ExAllocatePool2(64LL, 64LL, 1668303942LL);
  v8 = Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 56) = a2;
    *(_QWORD *)(Pool2 + 40) = NmrBindingHandle;
    v10 = NmrClientAttachProvider(
            NmrBindingHandle,
            (PVOID)Pool2,
            *(const void **)(a2 + 19376),
            (PVOID *)(Pool2 + 16),
            (const void **)(Pool2 + 24));
    if ( v10 >= 0 )
    {
      RtlAcquireWriteLock(a2 + 19384, &LockHandle);
      v11 = (__int64 *)(a2 + 19400);
      v12 = *(_QWORD *)(a2 + 19400);
      if ( *(_QWORD *)(v12 + 8) != a2 + 19400 )
        __fastfail(3u);
      *(_QWORD *)v8 = v12;
      *(_QWORD *)(v8 + 8) = v11;
      *(_QWORD *)(v12 + 8) = v8;
      *v11 = v8;
      ++*(_DWORD *)(a2 + 19416);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_c6785c9c773733cd8233640501f23b1a_Traceguids,
          *(const char **)(a2 + 8));
      }
      if ( !*(_DWORD *)(v8 + 36) )
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 32));
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        LODWORD(ProviderDispatch) = v10;
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_c6785c9c773733cd8233640501f23b1a_Traceguids,
          *(const char **)(a2 + 8),
          ProviderDispatch);
      }
      ExFreePoolWithTag((PVOID)v8, 0);
    }
    return (unsigned int)v10;
  }
  else
  {
    if ( byte_1402339C3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v7,
        L"IPv4 provider context (IPNG)");
    return 3221225626LL;
  }
}
