/*
 * XREFs of ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1803A5038
 * Callers:
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1801B1FD0 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x1801B24FC (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 *     ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z @ 0x18027DD90 (-CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x18027E4A4 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z @ 0x18027ED6C (-LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z.c)
 *     ?_LoadCPLModuleAndAdd@@YAPEAUCPLMODULE@@PEAUControlData@@PEBG@Z @ 0x1803A5568 (-_LoadCPLModuleAndAdd@@YAPEAUCPLMODULE@@PEAUControlData@@PEBG@Z.c)
 *     ?ControlPanelEnum_ReleaseModuleReference@@YAHPEAUCPLMODULE@@PEAX@Z @ 0x1803B0B40 (-ControlPanelEnum_ReleaseModuleReference@@YAHPEAUCPLMODULE@@PEAX@Z.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B3478 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B4B1C (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x18001EBC8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     ?_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z @ 0x1803A566C (-_TerminateCPLModule@@YAXPEAUCPLMODULE@@@Z.c)
 */

void __fastcall CPL_ReleaseModuleReference(struct CPLMODULE *a1)
{
  int v2; // esi
  struct _DPA *v4; // rcx
  int v5; // ebp
  int i; // edi
  struct CPLMODULE *Ptr; // rax

  v2 = 0;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csCPLLoadedLock);
  if ( (*(_DWORD *)a1)-- == 1 )
  {
    v4 = g_hacplmLoaded;
    v2 = 1;
    if ( g_hacplmLoaded )
    {
      v5 = *(_DWORD *)g_hacplmLoaded;
      for ( i = 0; i < v5; ++i )
      {
        Ptr = (struct CPLMODULE *)DPA_GetPtr(v4, i);
        v4 = g_hacplmLoaded;
        if ( Ptr == a1 )
        {
          DPA_DeletePtr(g_hacplmLoaded, i);
          v4 = g_hacplmLoaded;
          break;
        }
      }
      if ( !*(_DWORD *)v4 )
      {
        DPA_Destroy(v4);
        g_hacplmLoaded = 0LL;
      }
    }
  }
  LeaveCriticalSection(&g_csCPLLoadedLock);
  if ( v2 )
  {
    _TerminateCPLModule(a1);
    LocalFree(a1);
  }
}
