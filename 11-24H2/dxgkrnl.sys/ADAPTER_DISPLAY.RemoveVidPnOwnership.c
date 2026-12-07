/*
 * XREFs of ?RemoveVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 * Callers:
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?ReleaseAllVidPnSourceOwners@ADAPTER_DISPLAY@@QEAAXPEAVADAPTER_RENDER@@@Z
 *     ?ReleasePendingVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?ReleaseSharedVidPnSourceOwner@ADAPTER_DISPLAY@@AEAAEPEAVDXGDEVICE@@I@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@@Z
 *     ?ReleaseVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAEPEAVDXGDEVICE@@I@Z
 *     ?RemoveDeviceOwnershipReferences@ADAPTER_DISPLAY@@QEAAXPEBVDXGDEVICE@@@Z
 * Callees:
 *     ?DisableOverlayPlanes@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?Flush@BLTQUEUE@@QEAAXXZ
 *     ?FlushPresentReferencesAndDisableOverlays@ADAPTER_RENDER@@QEAAJIIII@Z
 *     ?IsLegacyDisplayStateSynchronization@DXGADAPTER@@QEBAEXZ
 *     ?MoveContextToPendingDestroyList@OUTPUTDUPL_MGR@@QEAAXIPEAVDXGDEVICE@@HHW4_DXGK_DIAG_OUTPUTDUPL_DESTROY_REASON@@@Z
 *     ?RemoveEmulatedVidPnOwnership@ADAPTER_DISPLAY@@QEAAXI@Z
 *     ?Reset@BLTQUEUE@@QEAAXE@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::RemoveVidPnOwnership(ADAPTER_DISPLAY *this, unsigned int a2)
{
  __int64 v3; // rbp
  __int64 v5; // rbx
  DXGADAPTER **v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  BLTQUEUE *v12; // rbx

  v3 = 4024LL * a2;
  v5 = a2;
  if ( !*(_QWORD *)(*((_QWORD *)this + 16) + v3 + 728) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 238;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"NULL != m_pDisplaySource[VidPnSourceId].m_VidPnSourceOwner",
      238LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*(_DWORD *)(*((_QWORD *)this + 16) + v3 + 736) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 239;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"D3DKMT_VIDPNSOURCEOWNER_UNOWNED != m_pDisplaySource[VidPnSourceId].m_VidPnSourceOwnerType",
      239LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v6 = (DXGADAPTER **)((char *)this + 16);
  v7 = *(_QWORD *)(*((_QWORD *)this + 16) + v3 + 728);
  if ( *(_QWORD *)(v7 + 1896) == *(_QWORD *)(*(_QWORD *)(v7 + 16) + 16LL) && *((_DWORD *)*v6 + 50) == 1 )
  {
    if ( DXGADAPTER::IsLegacyDisplayStateSynchronization(*v6) )
    {
      v10 = *(_QWORD *)(v8 + v3 + 728);
      v11 = *(_QWORD *)(v10 + 1896);
      if ( v11 == *(_QWORD *)(*(_QWORD *)(v10 + 16) + 16LL) )
      {
        ADAPTER_DISPLAY::DisableOverlayPlanes(*(ADAPTER_DISPLAY **)(v11 + 3168), a2);
      }
    }
    else
    {
      ADAPTER_RENDER::FlushPresentReferencesAndDisableOverlays(
        *(ADAPTER_RENDER **)(*(_QWORD *)(v8 + v3 + 728) + 16LL),
        1 << a2,
        0LL,
        1 << a2,
        0);
    }
  }
  v9 = *((_QWORD *)this + 58);
  if ( v9 )
  {
    v12 = (BLTQUEUE *)(*(_QWORD *)(v9 + 8) + 3040 * v5);
    BLTQUEUE::Flush(v12);
    BLTQUEUE::Reset(v12, 1);
  }
  *(_QWORD *)(*((_QWORD *)this + 16) + v3 + 728) = 0LL;
  *(_QWORD *)(*((_QWORD *)this + 16) + v3 + 752) = 0LL;
  *(_DWORD *)(*((_QWORD *)this + 16) + v3 + 736) = 0;
  *(_DWORD *)(*((_QWORD *)this + 16) + v3 + 740) = 0;
  ADAPTER_DISPLAY::RemoveEmulatedVidPnOwnership(this, a2);
  if ( *((_DWORD *)*v6 + 50) == 1 )
  {
    OUTPUTDUPL_MGR::MoveContextToPendingDestroyList(*((_QWORD *)this + 15), a2, 0LL, 0, 0, 1);
  }
}
