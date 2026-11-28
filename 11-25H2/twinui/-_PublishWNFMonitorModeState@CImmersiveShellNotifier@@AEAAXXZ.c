/*
 * XREFs of ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18008B354
 * Callers:
 *     ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18008B260 (-DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_.c)
 *     ?MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x18022B470 (-MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z @ 0x18022B490 (-OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z.c)
 *     ?PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ @ 0x18022B4B0 (-PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CImmersiveMonitorManager@@EEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x18004DE50 (-GetAt@CImmersiveMonitorManager@@EEAAJIPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x180053FEC (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x18008B548 (-_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_M.c)
 *     _o_qsort_s_0 @ 0x180111C44 (_o_qsort_s_0.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CImmersiveShellNotifier::_PublishWNFMonitorModeState(CImmersiveShellNotifier *this)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rax
  unsigned int *v4; // rax
  unsigned int *v5; // rbx
  size_t v6; // rax
  unsigned int v7; // r15d
  unsigned int v8; // edi
  CImmersiveMonitorManager *v9; // rsi
  __int64 (__fastcall *v10)(CImmersiveMonitorManager *, int, struct IImmersiveMonitor **); // r12
  int v11; // eax
  int v12; // esi
  struct IImmersiveMonitor *v13; // rcx
  unsigned int v14; // eax
  unsigned __int128 v15; // rax
  unsigned __int64 v16; // r9
  struct WNF_IMMERSIVE_MONITOR_DATA *v17; // [rsp+20h] [rbp-10h]
  __int64 v18; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v19; // [rsp+78h] [rbp+48h] BYREF
  struct IImmersiveMonitor *v20; // [rsp+80h] [rbp+50h] BYREF

  if ( *((_BYTE *)this + 136) )
  {
    v2 = *((_QWORD *)this + 16);
    v19 = 0;
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 24LL))(v2, &v19) >= 0 )
    {
      v18 = 0LL;
      v3 = 12LL * v19;
      if ( is_mul_ok(v19, 0xCuLL) && v3 + 4 >= v3 )
      {
        v4 = (unsigned int *)CoTaskMemAlloc(v3 + 4);
        v5 = v4;
        if ( v4 )
        {
          v6 = CTCoAllocPolicy::_CoTaskMemSize(v4);
          memset_0(v5, 0, v6);
          v7 = 0;
          v8 = 0;
          while ( v8 < v19 )
          {
            v9 = (CImmersiveMonitorManager *)*((_QWORD *)this + 16);
            v20 = 0LL;
            v10 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, int, struct IImmersiveMonitor **))(*(_QWORD *)v9 + 40LL);
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
            if ( v10 == CImmersiveMonitorManager::GetAt )
              v11 = CImmersiveMonitorManager::GetAt(v9, v8, &v20);
            else
              v11 = v10(v9, v8, &v20);
            v12 = v11;
            if ( v11 >= 0 )
            {
              LOBYTE(v18) = 0;
              v12 = CImmersiveShellNotifier::_AddConnectedMonitor(
                      this,
                      v20,
                      v7,
                      v19,
                      (struct WNF_IMMERSIVE_MONITOR_DATA *)(v5 + 1),
                      (bool *)&v18);
              if ( v12 >= 0 )
              {
                if ( (_BYTE)v18 )
                  ++v7;
              }
            }
            v13 = v20;
            if ( v20 )
            {
              v20 = 0LL;
              (*(void (__fastcall **)(struct IImmersiveMonitor *))(*(_QWORD *)v13 + 16LL))(v13);
            }
            ++v8;
            if ( v12 < 0 )
              goto LABEL_25;
          }
          o_qsort_s_0(v5 + 1, v7, 0xCuLL, CImmersiveShellNotifier::SortByImmersivenessCompareFunc, 0LL);
          v14 = 32;
          if ( v7 < 0x20 )
            v14 = v7;
          *v5 = v14;
          o_qsort_s_0(v5 + 1, v14, 0xCuLL, CImmersiveShellNotifier::SortByMonitorIdCompareFunc, 0LL);
          v15 = 0xC * (unsigned __int128)*v5;
          if ( is_mul_ok(0xCuLL, *v5) )
          {
            v16 = v15 + 4;
            if ( (__int64)v15 + 4 >= (unsigned __int64)v15 && v16 <= 0xFFFFFFFF )
              RtlPublishWnfStateData(
                WNF_IMSN_MONITORMODECHANGED,
                *((PCWNF_TYPE_ID *)&v15 + 1),
                v5,
                v16,
                (const void *)(*((_QWORD *)&v15 + 1) & (unsigned __int64)v17));
          }
        }
LABEL_25:
        CoTaskMemFree(v5);
      }
    }
  }
}
