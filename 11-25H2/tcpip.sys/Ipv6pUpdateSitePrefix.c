/*
 * XREFs of Ipv6pUpdateSitePrefix
 * Callers:
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pSendRouterAdvertisementOnSubInterface
 * Callees:
 *     __security_check_cookie
 *     IppAddSitePrefixEntry
 *     IppNotifySitePrefixChange
 *     IppRefreshSitePrefixLifetimeHelper
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall Ipv6pUpdateSitePrefix(int a1, __int64 *a2, char *a3, unsigned __int8 a4, int a5, int a6)
{
  __int64 v6; // rbx
  char v8; // bp
  __int64 v9; // rdx
  int v10; // r10d
  unsigned int v11; // eax
  signed __int64 v13; // r9
  char *v15; // rcx
  char v16; // r8
  KSPIN_LOCK *v17; // r15
  KIRQL v18; // al
  __int64 v19; // r8
  __int64 v20; // rbx
  unsigned __int64 v21; // rsi
  __int64 v22; // r14
  char v23; // bp
  unsigned int v24; // eax
  char *Pool2; // rax
  __int64 v26; // r8
  __int128 v27; // xmm0
  char v28; // [rsp+20h] [rbp-68h]
  KIRQL NewIrql; // [rsp+22h] [rbp-66h]
  __int64 v31; // [rsp+28h] [rbp-60h]
  __int128 v32; // [rsp+30h] [rbp-58h] BYREF

  v6 = *a2;
  v8 = a4;
  v28 = 1;
  v9 = a4 >> 3;
  v10 = a4 & 7;
  v31 = v6;
  v11 = 0;
  v13 = (char *)&v32 - a3;
  v32 = 0LL;
  v15 = a3;
  do
  {
    if ( v11 < (unsigned int)v9 )
    {
      v16 = *v15;
    }
    else
    {
      v16 = 0;
    }
    v15[v13] = v16;
    ++v11;
    ++v15;
  }
  while ( v11 < 0x10 );
  if ( v10 )
  {
    *((_BYTE *)&v32 + v9) = a3[v9] & (-1 << (8 - v10));
  }
  v17 = (KSPIN_LOCK *)(v6 + 736);
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 736));
  v19 = v6 + 744;
  NewIrql = v18;
  v20 = *(_QWORD *)(v6 + 744);
  v21 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( v20 == v19 )
  {
    goto LABEL_20;
  }
  do
  {
    v22 = *(_QWORD *)v20;
    v23 = 0;
    if ( *(__int64 **)(v20 + 16) == a2
      && *(_OWORD *)(v20 + 38) == v32
      && *(_BYTE *)(v20 + 36) == a4
      && *(_DWORD *)(v20 + 56) == a1 )
    {
      v28 = 0;
      v23 = 1;
      *(_DWORD *)(v20 + 32) = a6;
      *(_DWORD *)(v20 + 24) = v21;
      *(_DWORD *)(v20 + 28) = a5;
    }
    if ( IppRefreshSitePrefixLifetimeHelper(v21, (__int64)v17, v20, 0xFFFFFFFFLL) && v23 )
    {
      IppNotifySitePrefixChange(v20, 0);
    }
    v20 = v22;
  }
  while ( v22 != v31 + 744 );
  if ( v28 )
  {
    v8 = a4;
LABEL_20:
    if ( a5 )
    {
      if ( !*(_BYTE *)(*(_QWORD *)(*a2 + 40) + 19721LL)
        || (a1 ? (v24 = *((_DWORD *)a2 + 129)) : (v24 = *((_DWORD *)a2 + 128)), v24 < 0xA) )
      {
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'gnpI');
        if ( Pool2 )
        {
          if ( _InterlockedIncrement64(a2 + 19) <= 1 )
          {
            __fastfail(0xEu);
          }
          v27 = v32;
          *((_DWORD *)Pool2 + 8) = a6;
          *(_OWORD *)(Pool2 + 38) = v27;
          *((_QWORD *)Pool2 + 2) = a2;
          *((_DWORD *)Pool2 + 6) = v21;
          *((_DWORD *)Pool2 + 7) = a5;
          Pool2[36] = v8;
          *((_DWORD *)Pool2 + 14) = a1;
          IppAddSitePrefixEntry((__int64)v17, (__int64)Pool2);
        }
        else if ( unk_1402338A3 < 0 )
        {
          McTemplateK0z_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_MEMORY_FAILURES,
            v26,
            L"site prefix entry (IPNG)");
        }
      }
    }
  }
  KeReleaseSpinLock(v17, NewIrql);
}
