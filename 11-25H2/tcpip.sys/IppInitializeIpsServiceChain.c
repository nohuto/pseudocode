/*
 * XREFs of IppInitializeIpsServiceChain
 * Callers:
 *     IppCreateInterface
 * Callees:
 *     IppCleanupIpsServiceChain
 *     IppDisableIpsServiceChain
 *     IppEnableIpsServiceChain
 *     IppInsertIpsClientToServiceChain
 *     McTemplateK0z_EtwWriteTransfer
 *     WPP_SF_d
 *     WPP_SF_DS
 *     WPP_SF_SDd
 */

__int64 __fastcall IppInitializeIpsServiceChain(int *a1, _OWORD *a2)
{
  __int64 v4; // rdi
  char *Pool2; // rax
  __int64 v6; // r8
  _QWORD *v7; // rbx
  unsigned int v8; // edi
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  const wchar_t *v10; // r9
  unsigned __int64 *v11; // rbp
  __int64 v12; // rcx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r14
  __int64 i; // rdi
  __int64 v18; // rax
  int inserted; // eax
  __int64 v20; // rcx
  __int64 v21; // r9
  unsigned int j; // edx
  _EX_RUNDOWN_REF_CACHE_AWARE *v23; // rcx
  __int64 v24; // [rsp+20h] [rbp-28h]

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids, a1[2]);
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'pSPI');
  v7 = Pool2;
  if ( !Pool2 )
  {
    v8 = -1073741670;
    if ( unk_1402338A3 >= 0 )
    {
LABEL_5:
      if ( *((_QWORD *)a1 + 12) )
      {
        IppCleanupIpsServiceChain((__int64)a1, *(_QWORD *)(*(_QWORD *)a1 + 40LL));
      }
      if ( v7 )
      {
        v23 = (_EX_RUNDOWN_REF_CACHE_AWARE *)v7[2];
        if ( v23 )
        {
          ExFreeCacheAwareRundownProtection(v23);
        }
        ExFreePoolWithTag(v7, 'pSPI');
      }
      return v8;
    }
    v10 = L"IPS service chain (IPNG)";
LABEL_32:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v6, v10);
    goto LABEL_5;
  }
  *(_OWORD *)(Pool2 + 24) = *a2;
  *((_QWORD *)Pool2 + 1) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'pSPI');
  v7[2] = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    v8 = -1073741670;
    if ( unk_1402338A3 >= 0 )
    {
      goto LABEL_5;
    }
    v10 = L"IPS service chain rundown object (IPNG)";
    goto LABEL_32;
  }
  KeEnterCriticalRegion();
  v11 = (unsigned __int64 *)(v4 + 19632);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 19632), 0);
  IppDisableIpsServiceChain(v12, (__int64)v7);
  v15 = v4 + 19640;
  for ( i = *(_QWORD *)(v4 + 19640); i != v15; i = *(_QWORD *)i )
  {
    v18 = *(_QWORD *)(i + 128);
    if ( v18 )
    {
      v14 = *(unsigned int *)(v18 + 4);
      v21 = v18 + 8;
      for ( j = 0; j < (unsigned int)v14; ++j )
      {
        v20 = v7[3] - *(_QWORD *)v21;
        if ( !v20 )
        {
          v20 = v7[4] - *(_QWORD *)(v21 + 8);
        }
        if ( !v20 )
        {
          inserted = IppInsertIpsClientToServiceChain((__int64)a1, v7, i, *(_DWORD *)(v21 + 16), 0LL);
          if ( inserted >= 0 )
          {
            goto LABEL_20;
          }
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 2u
            && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
          {
            LODWORD(v24) = a1[2];
            WPP_SF_SDd(WPP_GLOBAL_Control->Logger, 0x17u, v14, (const wchar_t *)(i + 28), v24, inserted);
          }
          goto LABEL_12;
        }
        v21 += 20LL;
      }
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      WPP_SF_DS(WPP_GLOBAL_Control->Logger, 0x18u, v14, a1[2], (const wchar_t *)(i + 28));
    }
LABEL_20:
    ;
  }
LABEL_12:
  IppEnableIpsServiceChain((__int64)v13, (__int64)v7);
  ExReleasePushLockExclusiveEx(v11, 0);
  KeLeaveCriticalRegion();
  v8 = 0;
  *((_QWORD *)a1 + 12) = v7;
  return v8;
}
