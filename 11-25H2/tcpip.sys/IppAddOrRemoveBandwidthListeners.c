/*
 * XREFs of IppAddOrRemoveBandwidthListeners
 * Callers:
 *     IpNlpSetPathInfo
 *     Ipv4SetAllPathParameters
 *     Ipv6SetAllPathParameters
 * Callees:
 *     _IppDereferencePath
 *     _IppReferencePath
 *     IppAddBandwidthListenerUnderLock
 *     IppRemoveBandwidthListenerUnderLock
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppAddOrRemoveBandwidthListeners(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v8; // edi
  KIRQL v9; // r14
  _DWORD *v10; // rax
  _DWORD *v11; // rax
  bool v12; // zf
  _DWORD *v13; // rax
  _DWORD *v14; // rax
  PVOID v16; // rax
  __int64 v17; // r8
  PVOID Pool2; // rax
  __int64 v19; // r8

  if ( a3 == -1 && a4 == -1 )
  {
    return 0LL;
  }
  v8 = 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2);
  if ( a3 != 1 )
  {
    if ( !a3 )
    {
      v11 = *(_DWORD **)(a2 + 8);
      if ( v11 )
      {
        v12 = (*v11)-- == 1;
        if ( v12 )
        {
          ExFreePoolWithTag(*(PVOID *)(a2 + 8), 0);
          *(_QWORD *)(a2 + 8) = 0LL;
          IppDereferencePath(a1);
        }
      }
    }
    goto LABEL_9;
  }
  v10 = *(_DWORD **)(a2 + 8);
  if ( v10 )
  {
    ++*v10;
LABEL_9:
    if ( a4 == 1 )
    {
      v13 = *(_DWORD **)(a2 + 16);
      if ( v13 )
      {
        ++*v13;
      }
      else
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'wbPI');
        *(_QWORD *)(a2 + 16) = Pool2;
        if ( Pool2 )
        {
          IppReferencePath(a1);
          **(_DWORD **)(a2 + 16) = 1;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
        }
        else
        {
          if ( unk_1402338A3 < 0 )
          {
            McTemplateK0z_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCPIP_MEMORY_FAILURES,
              v19,
              L"path bandwidth direction (IPNG)");
          }
          v8 = -1073741801;
          if ( a3 == 1 )
          {
            IppRemoveBandwidthListenerUnderLock(a1, (PVOID *)(a2 + 8));
          }
          else if ( !a3 )
          {
            IppAddBandwidthListenerUnderLock(a1, (_DWORD **)(a2 + 8));
          }
        }
      }
    }
    else if ( !a4 )
    {
      v14 = *(_DWORD **)(a2 + 16);
      if ( v14 )
      {
        v12 = (*v14)-- == 1;
        if ( v12 )
        {
          ExFreePoolWithTag(*(PVOID *)(a2 + 16), 0);
          *(_QWORD *)(a2 + 16) = 0LL;
          IppDereferencePath(a1);
        }
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)a2, v9);
    return v8;
  }
  v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'wbPI');
  *(_QWORD *)(a2 + 8) = v16;
  if ( v16 )
  {
    IppReferencePath(a1);
    **(_DWORD **)(a2 + 8) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    goto LABEL_9;
  }
  if ( unk_1402338A3 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v17,
      L"path bandwidth direction (IPNG)");
  }
  KeReleaseSpinLock((PKSPIN_LOCK)a2, v9);
  return 3221225495LL;
}
