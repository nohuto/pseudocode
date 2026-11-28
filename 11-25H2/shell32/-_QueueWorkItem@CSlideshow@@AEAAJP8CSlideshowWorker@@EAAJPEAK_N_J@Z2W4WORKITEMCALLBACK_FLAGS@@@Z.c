/*
 * XREFs of ?_QueueWorkItem@CSlideshow@@AEAAJP8CSlideshowWorker@@EAAJPEAK_N_J@Z2W4WORKITEMCALLBACK_FLAGS@@@Z @ 0x1805994C0
 * Callers:
 *     ?OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z @ 0x18013E72C (-OnWallpaperChanged@CSlideshow@@QEAAX_K_J@Z.c)
 *     ?_LightRefresh@CSlideshow@@AEAAJK@Z @ 0x18013E9EC (-_LightRefresh@CSlideshow@@AEAAJK@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x18013EA98 (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180194F60 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x1801E9624 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ @ 0x180598AE0 (-RefreshAfterDisplayChange@CSlideshow@@QEAAJXZ.c)
 *     ?s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x180599940 (-s_NotificatonTimerCB@CSlideshow@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180027024 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18003ABE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800A43D4 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18013EC5C (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z @ 0x1801DA238 (-Queue@CWorkItemQueue@@QEAAXPEAU_tagWORKITEMCALLBACKPARAM@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSlideshow::_QueueWorkItem(__int64 a1, __int128 *a2, __int64 a3, int a4)
{
  unsigned int v4; // ebx
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  wil::details **v11; // rdi
  _OWORD *v12; // rax
  void *v13; // rbp
  __int128 v14; // xmm0
  __int64 v15; // xmm1_8
  char *v16; // rdi
  char *v17; // rax
  CSlideshowWorker *v19; // rcx

  v4 = 0;
  if ( !*(_QWORD *)(a1 + 8) )
  {
    v9 = operator new(0x270uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v9 )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
      return (unsigned int)-2147024882;
    }
    v10 = *(_QWORD *)(a1 + 32);
    v11 = (wil::details **)(a1 + 88);
    v9[7] = *(_QWORD *)(a1 + 24);
    v9[8] = v10;
    *v9 = 1LL;
    *((_DWORD *)v9 + 2) = 0;
    v9[2] = 1800000LL;
    *((_DWORD *)v9 + 6) = 1000;
    v9[4] = 0LL;
    v9[5] = 0LL;
    *((_DWORD *)v9 + 12) = 0;
    *((_BYTE *)v9 + 592) = 0;
    v9[75] = 0LL;
    *((_BYTE *)v9 + 608) = 0;
    v9[77] = 0LL;
    *((_WORD *)v9 + 36) = 0;
    *(_QWORD *)(a1 + 8) = v9;
    if ( *(_QWORD *)(a1 + 88)
      || (_try_create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAA_NW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
            (wil::details **)(a1 + 88),
            1,
            L"Local\\{A8E4F2C1-3B7D-4E9A-8F5C-6D2B1A0E9F3C}"),
          *v11) )
    {
      wil::details::SetEvent(*v11, v9);
    }
  }
  v12 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( !v12 )
    return (unsigned int)-2147024882;
  v14 = *a2;
  v15 = *((_QWORD *)a2 + 2);
  *((_QWORD *)v12 + 3) = *(_QWORD *)(a1 + 8);
  *v12 = v14;
  *((_QWORD *)v12 + 5) = a3;
  *((_QWORD *)v12 + 2) = v15;
  *((_DWORD *)v12 + 8) = a4 | ((*(_BYTE *)(a1 + 56) & 0x74) != 0);
  _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 8));
  v16 = *(char **)(a1 + 16);
  if ( !v16 )
  {
    v17 = (char *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v17;
    if ( !v17 )
    {
      v19 = *(CSlideshowWorker **)(a1 + 8);
      *(_QWORD *)(a1 + 16) = 0LL;
      v4 = -2147024882;
      CSlideshowWorker::Release(v19);
      CZeroInitNew::operator delete(v13);
      return v4;
    }
    *(_DWORD *)v17 = 1;
    *((_QWORD *)v17 + 1) = 0LL;
    *((_QWORD *)v17 + 2) = 0LL;
    *((_QWORD *)v17 + 3) = CSlideshowWorker::s_WorkItemCallback;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v17 + 32));
    InitializeCriticalSection((LPCRITICAL_SECTION)(v16 + 72));
    *(_QWORD *)(a1 + 16) = v16;
  }
  CWorkItemQueue::Queue((CWorkItemQueue *)v16, (struct _tagWORKITEMCALLBACKPARAM *)v13);
  return v4;
}
