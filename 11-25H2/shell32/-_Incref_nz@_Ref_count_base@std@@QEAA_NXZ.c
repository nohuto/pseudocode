/*
 * XREFs of ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x1801BB8D8
 * Callers:
 *     ?lock@?$weak_ptr@VCompositionDevice@@@std@@QEBA?AV?$shared_ptr@VCompositionDevice@@@2@XZ @ 0x1801C9570 (-lock@-$weak_ptr@VCompositionDevice@@@std@@QEBA-AV-$shared_ptr@VCompositionDevice@@@2@XZ.c)
 *     ??$Acquire@V?$function@$$A6AIAEBG@Z@std@@@?$ModuleSharedCache@UDriveTypeCache@FileExplorerTelemetryCommon@@@NonBlockingCache@@SA?AV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@$$QEAV?$function@$$A6AIAEBG@Z@3@@Z @ 0x1802D7060 (--$Acquire@V-$function@$$A6AIAEBG@Z@std@@@-$ModuleSharedCache@UDriveTypeCache@FileExplorerTeleme.c)
 *     ?shared_from_this@?$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA?AV?$shared_ptr@VDragTrayShellHostHandler@@@2@XZ @ 0x1804845C0 (-shared_from_this@-$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA-AV-$shared_ptr.c)
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Invoke @ 0x18051F060 (winrt--impl--delegate_winrt--Windows--Foundation--EventHandler_winrt--Windows--UI--Composition--.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Ref_count_base::_Incref_nz(std::_Ref_count_base *this)
{
  signed __int32 v1; // eax
  signed __int32 v2; // ett

  v1 = *((_DWORD *)this + 2);
  while ( v1 )
  {
    v2 = v1;
    v1 = _InterlockedCompareExchange((volatile signed __int32 *)this + 2, v1 + 1, v1);
    if ( v2 == v1 )
      return 1;
  }
  return 0;
}
