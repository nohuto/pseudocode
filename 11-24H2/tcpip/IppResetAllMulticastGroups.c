/*
 * XREFs of IppResetAllMulticastGroups @ 0x14009BAA4
 * Callers:
 *     Ipv4pUnAddressInterface @ 0x140099E80 (Ipv4pUnAddressInterface.c)
 *     IpFlcDeleteInterface @ 0x14009B370 (IpFlcDeleteInterface.c)
 *     IppSetMulticastDiscoveryVersion @ 0x140108E4C (IppSetMulticastDiscoveryVersion.c)
 *     Ipv6pUnAddressInterface @ 0x140131A30 (Ipv6pUnAddressInterface.c)
 *     IppDadFailed @ 0x14017CE44 (IppDadFailed.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x140047580 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x14004E170 (IppEnumerateAdaptiveTableEntry.c)
 *     IppCancelMulticastTimer @ 0x1400D56F0 (IppCancelMulticastTimer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

PVOID *__fastcall IppResetAllMulticastGroups(_QWORD *a1)
{
  PVOID **v1; // r14
  PVOID *result; // rax
  PVOID *v4; // rdi
  _DWORD **v5; // rsi
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  bool v8; // zf
  __int64 v9; // rbx
  _QWORD *v10; // rax
  _OWORD v11[2]; // [rsp+20h] [rbp-48h] BYREF

  v1 = (PVOID **)(a1 + 83);
  memset(v11, 0, sizeof(v11));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry(v1, (ULONG *)v11);
    if ( !result )
      break;
    v4 = result - 9;
    v5 = (_DWORD **)(result + 4);
    v6 = *v5;
    if ( *v5 != (_DWORD *)v5 )
    {
      do
      {
        v6[6] = 0;
        v8 = v6[4] == 0;
        v9 = *(_QWORD *)v6;
        *((_BYTE *)v6 + 28) = 0;
        if ( v8 && !v6[5] )
        {
          if ( *(_DWORD **)(v9 + 8) != v6 || (v10 = (_QWORD *)*((_QWORD *)v6 + 1), (_DWORD *)*v10 != v6) )
            __fastfail(3u);
          *v10 = v9;
          *(_QWORD *)(v9 + 8) = v10;
          ExFreePoolWithTag(v6, 0);
        }
        v6 = (_DWORD *)v9;
      }
      while ( (_DWORD **)v9 != v5 );
    }
    v7 = (__int64)v4[4];
    *((_DWORD *)v4 + 31) = 0;
    *((_DWORD *)v4 + 32) = 0;
    *((_DWORD *)v4 + 33) = 0;
    CarAcquireCacheAwareReference(v7, 1);
    IppCancelMulticastTimer(a1[90], v4 + 17, v4);
    IppCancelMulticastTimer(a1[91], v4 + 20, v4);
    IppCancelMulticastTimer(a1[92], v4 + 23, v4);
    IppDereferenceLocalMulticastAddressUnderLock(v4);
  }
  return result;
}
