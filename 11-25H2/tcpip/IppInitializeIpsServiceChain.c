/*
 * XREFs of IppInitializeIpsServiceChain @ 0x14009B4A8
 * Callers:
 *     IppCreateInterface @ 0x14009A2B0 (IppCreateInterface.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCleanupIpsServiceChain @ 0x14009BB10 (IppCleanupIpsServiceChain.c)
 *     IppDisableIpsServiceChain @ 0x14009C4CC (IppDisableIpsServiceChain.c)
 *     IppEnableIpsServiceChain @ 0x14009C4FC (IppEnableIpsServiceChain.c)
 *     IppInsertIpsClientToServiceChain @ 0x14009EBEC (IppInsertIpsClientToServiceChain.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     WPP_SF_DS @ 0x1401830A0 (WPP_SF_DS.c)
 *     WPP_SF_SDd @ 0x140183308 (WPP_SF_SDd_ea_140183308.c)
 */

__int64 __fastcall IppInitializeIpsServiceChain(__int64 a1, _OWORD *a2)
{
  __int64 v4; // rdi
  __int64 Pool2; // rax
  __int64 v6; // r8
  _QWORD *v7; // rbx
  unsigned int v8; // edi
  PEX_RUNDOWN_REF_CACHE_AWARE CacheAwareRundownProtection; // rax
  const wchar_t *v10; // r9
  __int64 v11; // rbp
  __int64 v12; // rcx
  PDEVICE_OBJECT v13; // rcx
  unsigned int v14; // r8d
  _QWORD *v15; // r14
  _QWORD *i; // rdi
  __int64 v18; // rax
  int inserted; // eax
  __int64 v20; // rcx
  __int64 v21; // r9
  unsigned int j; // edx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v23; // rcx

  v4 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      22LL,
      &WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
      *(unsigned int *)(a1 + 8));
  }
  Pool2 = ExAllocatePool2(64LL, 48LL, 1884508233LL);
  v7 = (_QWORD *)Pool2;
  if ( !Pool2 )
  {
    v8 = -1073741670;
    if ( byte_1402338A3 >= 0 )
    {
LABEL_5:
      if ( *(_QWORD *)(a1 + 96) )
        IppCleanupIpsServiceChain(a1, *(_QWORD *)(*(_QWORD *)a1 + 40LL));
      if ( v7 )
      {
        v23 = (struct _EX_RUNDOWN_REF_CACHE_AWARE *)v7[2];
        if ( v23 )
          ExFreeCacheAwareRundownProtection(v23);
        ExFreePoolWithTag(v7, 0x70535049u);
      }
      return v8;
    }
    v10 = L"IPS service chain (IPNG)";
LABEL_32:
    McTemplateK0z_EtwWriteTransfer((__int64)MICROSOFT_TCPIP_PROVIDER_Context, (__int64)&TCPIP_MEMORY_FAILURES, v6, v10);
    goto LABEL_5;
  }
  *(_OWORD *)(Pool2 + 24) = *a2;
  *(_QWORD *)(Pool2 + 8) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x70535049u);
  v7[2] = CacheAwareRundownProtection;
  if ( !CacheAwareRundownProtection )
  {
    v8 = -1073741670;
    if ( byte_1402338A3 >= 0 )
      goto LABEL_5;
    v10 = L"IPS service chain rundown object (IPNG)";
    goto LABEL_32;
  }
  KeEnterCriticalRegion();
  v11 = v4 + 19632;
  ExAcquirePushLockExclusiveEx(v4 + 19632, 0LL);
  IppDisableIpsServiceChain(v12, v7);
  v15 = (_QWORD *)(v4 + 19640);
  for ( i = *(_QWORD **)(v4 + 19640); i != v15; i = (_QWORD *)*i )
  {
    v18 = i[16];
    if ( v18 )
    {
      v14 = *(_DWORD *)(v18 + 4);
      v21 = v18 + 8;
      for ( j = 0; j < v14; ++j )
      {
        v20 = v7[3] - *(_QWORD *)v21;
        if ( !v20 )
          v20 = v7[4] - *(_QWORD *)(v21 + 8);
        if ( !v20 )
        {
          inserted = IppInsertIpsClientToServiceChain(a1, (_DWORD)v7, (_DWORD)i, *(_DWORD *)(v21 + 16), 0LL);
          if ( inserted >= 0 )
            goto LABEL_20;
          v13 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
          {
            WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 23, v14, (_DWORD)i + 28, *(_DWORD *)(a1 + 8), inserted);
          }
          goto LABEL_12;
        }
        v21 += 20LL;
      }
    }
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_DS(*((_QWORD *)WPP_GLOBAL_Control + 3), 24, v14, *(_DWORD *)(a1 + 8), (__int64)i + 28);
    }
LABEL_20:
    ;
  }
LABEL_12:
  IppEnableIpsServiceChain(v13, v7);
  ExReleasePushLockExclusiveEx(v11, 0LL);
  KeLeaveCriticalRegion();
  v8 = 0;
  *(_QWORD *)(a1 + 96) = v7;
  return v8;
}
