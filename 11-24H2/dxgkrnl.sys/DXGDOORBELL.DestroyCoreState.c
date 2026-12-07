/*
 * XREFs of ?DestroyCoreState@DXGDOORBELL@@IEAAXXZ
 * Callers:
 *     ?DestroyDoorbell@DXGHWQUEUE@@QEAAXXZ
 * Callees:
 *     ?DdiDestroyDoorbell@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESTROYDOORBELL@@@Z
 *     ?DdiDisconnectDoorbell@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DISCONNECTDOORBELL@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VidMmFreeFenceStorageSlot@VIDMM_EXPORT@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@_N@Z
 *     ?VidMmUnmapCpuVA@VIDMM_EXPORT@@QEAAXPEAVVIDMM_PROCESS@@PEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DXGDOORBELL::DestroyCoreState(DXGDOORBELL *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  VIDMM_EXPORT *v7; // rcx
  __int64 v8; // rdx
  struct VIDMM_PROCESS *v9; // rdx
  struct VIDMM_MONITORED_FENCE_STORAGE *v10; // rdi
  _QWORD *v11; // rax
  struct DXGGLOBAL *Global; // rax
  void *v13; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  void *v15; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v16; // rax
  _QWORD v17[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 153) )
  {
    if ( *((_QWORD *)this + 1)
      && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 16LL) + 16LL)
                   + 200LL) != 4 )
    {
      if ( (unsigned int)**((_QWORD **)this + 17) <= 1 )
      {
        v17[0] = *((_QWORD *)this + 1);
        v4 = *((_QWORD *)this + 2);
        v17[1] = 0LL;
        ADAPTER_RENDER::DdiDisconnectDoorbell(
          *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 16LL) + 16LL),
          (struct _DXGKARG_DISCONNECTDOORBELL *)v17,
          a3);
      }
      v18 = *((_QWORD *)this + 1);
      ADAPTER_RENDER::DdiDestroyDoorbell(
        *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 16LL),
        (struct _DXGKARG_DESTROYDOORBELL *)&v18,
        a3);
      *((_QWORD *)this + 1) = 0LL;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                               + 16LL)
                                                                                   + 16LL)
                                                                       + 16LL)
                                                           + 736LL)
                                               + 8LL)
                                   + 1120LL))(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL));
    if ( *((_QWORD *)this + 18) )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
      v7 = *(VIDMM_EXPORT **)(*(_QWORD *)(v6 + 16) + 760LL);
      v8 = *(_QWORD *)(*(_QWORD *)(v6 + 40) + 64LL);
      if ( v8 )
      {
        v9 = *(struct VIDMM_PROCESS **)(v8 + 8);
      }
      else
      {
        v9 = 0LL;
      }
      v10 = (DXGDOORBELL *)((char *)this + 88);
      VIDMM_EXPORT::VidMmUnmapCpuVA(v7, v9, (DXGDOORBELL *)((char *)this + 88));
      *((_QWORD *)this + 18) = 0LL;
    }
    else
    {
      v10 = (DXGDOORBELL *)((char *)this + 88);
    }
    v11 = (_QWORD *)*((_QWORD *)this + 17);
    if ( v11 )
    {
      *v11 = 3LL;
      Global = DXGGLOBAL::GetGlobal();
      VIDMM_EXPORT::VidMmFreeFenceStorageSlot(*((VIDMM_EXPORT **)Global + 33), v10, 0);
      *((_QWORD *)this + 17) = 0LL;
    }
    v13 = (void *)*((_QWORD *)this + 8);
    if ( v13 )
    {
      MmUnsecureVirtualMemory(v13);
      *((_QWORD *)this + 8) = 0LL;
    }
    if ( *((_QWORD *)this + 7) )
    {
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface((__int64)v13, v5);
      (*((void (__fastcall **)(__int64, char *, char *, __int64))VirtualMemoryInterface + 2))(
        -1LL,
        (char *)this + 56,
        (char *)this + 40,
        0x8000LL);
      *((_QWORD *)this + 7) = 0LL;
    }
    v15 = (void *)*((_QWORD *)this + 10);
    if ( v15 )
    {
      MmUnsecureVirtualMemory(v15);
      *((_QWORD *)this + 10) = 0LL;
    }
    if ( *((_QWORD *)this + 9) )
    {
      v16 = DxgkGetVirtualMemoryInterface((__int64)v15, v5);
      (*((void (__fastcall **)(__int64, char *, char *, __int64))v16 + 2))(
        -1LL,
        (char *)this + 72,
        (char *)this + 48,
        0x8000LL);
      *((_QWORD *)this + 9) = 0LL;
    }
    *((_BYTE *)this + 153) = 1;
  }
}
