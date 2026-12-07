/*
 * XREFs of ?ClearDirectFlip@COverlayContext@@IEAAXXZ
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 *     ?Reset@COverlayContext@@QEAAXXZ
 * Callees:
 *     ??_GCDirectFlipInfo@@QEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xq_EventWriteTransfer
 */

void __fastcall COverlayContext::ClearDirectFlip(COverlayContext *this)
{
  __int64 v2; // rcx
  CDirectFlipInfo *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 2426);
  if ( v2 )
  {
    if ( *(_DWORD *)(v2 + 52) != 1 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v2 + 16) + 464LL))(*(_QWORD *)(v2 + 16), 1LL, 0LL);
    }
    v3 = (CDirectFlipInfo *)*((_QWORD *)this + 2426);
    if ( v3 )
    {
      CDirectFlipInfo::`scalar deleting destructor'(v3);
    }
    *((_QWORD *)this + 2426) = 0LL;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 24LL))(
             *((_QWORD *)this + 7) + 8LL,
             v6);
      McTemplateU0xq_EventWriteTransfer(v5, &EVTDESC_ETWGUID_DIRECTFLIP_TRANSITIONEVENT, *(unsigned int *)(v4 + 8), 0);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)this + 7) + 8LL) + 48LL))(*((_QWORD *)this + 7) + 8LL);
  }
}
