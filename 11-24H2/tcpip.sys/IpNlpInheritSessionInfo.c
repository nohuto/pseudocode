/*
 * XREFs of IpNlpInheritSessionInfo
 * Callers:
 *     InetInheritSessionInformationAf
 *     TcpCreateAndConnectTcb
 *     TcpResolveConnectRequestToPathAndAf
 * Callees:
 *     IppAddAllMulticastReference
 *     IppAddPromiscuousReference
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     RtlAcquireReadLock
 */

__int64 __fastcall IpNlpInheritSessionInfo(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rsi
  __int64 result; // rax
  __int64 v5; // r8
  char *Pool2; // r14
  _OWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  SIZE_T v12; // rdi
  PVOID v13; // rax
  __int64 v14; // r8
  PVOID v15; // rax
  __int64 v16; // r8
  PVOID v17; // rax
  __int64 v18; // r8
  void *v19; // rcx
  KIRQL v20; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  *((_BYTE *)a1 + 24) = 0;
  v20 = 0;
  if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 14LL) & 1) == 0 )
  {
    return 3221225485LL;
  }
  v3 = a1[1];
  if ( !v3 )
  {
    a1[2] = 0LL;
    return 0LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x80uLL, 'ssPI');
  if ( Pool2 )
  {
    RtlAcquireReadLock((volatile signed __int32 *)(v3 + 112), &v20);
    v7 = (_OWORD *)a1[1];
    *(_OWORD *)Pool2 = *v7;
    *((_OWORD *)Pool2 + 1) = v7[1];
    *((_OWORD *)Pool2 + 2) = v7[2];
    *((_OWORD *)Pool2 + 3) = v7[3];
    *((_OWORD *)Pool2 + 4) = v7[4];
    *((_OWORD *)Pool2 + 5) = v7[5];
    *((_OWORD *)Pool2 + 6) = v7[6];
    *((_OWORD *)Pool2 + 7) = v7[7];
    KeInitializeSpinLock((PKSPIN_LOCK)Pool2 + 14);
    *((_DWORD *)Pool2 + 30) = 0;
    *((_QWORD *)Pool2 + 12) = Pool2 + 88;
    *((_QWORD *)Pool2 + 11) = Pool2 + 88;
    if ( *(_QWORD *)Pool2 )
    {
      v12 = (unsigned int)(4 * **(_DWORD **)Pool2 + 4);
      v13 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v12, 'gnpI');
      *(_QWORD *)Pool2 = v13;
      if ( !v13 )
      {
        if ( unk_1402339C3 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v14,
            L"session state interface list (IPNG)");
        }
        goto LABEL_21;
      }
      memmove(v13, *(const void **)v3, v12);
    }
    if ( *((_QWORD *)Pool2 + 7) )
    {
      v15 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, *((unsigned __int16 *)Pool2 + 26), 'gnpI');
      *((_QWORD *)Pool2 + 7) = v15;
      if ( !v15 )
      {
        if ( unk_1402339C3 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v16,
            L"session state hop by hop options (IPNG)");
        }
LABEL_39:
        if ( *(_QWORD *)Pool2 )
        {
          ExFreePoolWithTag(*(PVOID *)Pool2, 0);
        }
LABEL_21:
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
        KeLowerIrql(v20);
        ExFreePoolWithTag(Pool2, 'ssPI');
        return 3221225626LL;
      }
      memmove(v15, *(const void **)(v3 + 56), *((unsigned __int16 *)Pool2 + 26));
      *((_BYTE *)a1 + 24) = 1;
    }
    if ( !*((_QWORD *)Pool2 + 9) )
    {
      goto LABEL_9;
    }
    v17 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, *((unsigned __int16 *)Pool2 + 33), 'gnpI');
    *((_QWORD *)Pool2 + 9) = v17;
    if ( v17 )
    {
      memmove(v17, *(const void **)(v3 + 72), *((unsigned __int16 *)Pool2 + 33));
      *((_BYTE *)a1 + 24) = 1;
LABEL_9:
      v8 = *((_QWORD *)Pool2 + 1);
      if ( v8 && _InterlockedIncrement64((volatile signed __int64 *)(v8 + 152)) <= 1 )
      {
        __fastfail(0xEu);
      }
      v9 = *((_QWORD *)Pool2 + 2);
      if ( v9 && _InterlockedIncrement64((volatile signed __int64 *)(v9 + 152)) <= 1 )
      {
        __fastfail(0xEu);
      }
      v10 = *((_QWORD *)Pool2 + 3);
      if ( v10 )
      {
        IppAddPromiscuousReference(v10, (unsigned __int8)Pool2[50], 0LL, 0LL);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)Pool2 + 3) + 152LL)) <= 1 )
        {
          __fastfail(0xEu);
        }
      }
      v11 = *((_QWORD *)Pool2 + 4);
      if ( v11 )
      {
        IppAddAllMulticastReference(v11, (unsigned __int8)Pool2[51], 0LL, 0LL);
        if ( _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)Pool2 + 4) + 152LL)) <= 1 )
        {
          __fastfail(0xEu);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
      KeLowerIrql(v20);
      result = 0LL;
      a1[2] = (__int64)Pool2;
      return result;
    }
    if ( unk_1402339C3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v18,
        L"session state routing header (IPNG)");
    }
    v19 = (void *)*((_QWORD *)Pool2 + 7);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
    }
    goto LABEL_39;
  }
  if ( unk_1402339C3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v5,
      L"session state (IPNG)");
  }
  return 3221225626LL;
}
