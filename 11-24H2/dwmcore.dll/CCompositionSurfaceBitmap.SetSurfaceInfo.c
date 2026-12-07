/*
 * XREFs of ?SetSurfaceInfo@CCompositionSurfaceBitmap@@AEAAXPEAVCCompositionSurfaceInfo@@@Z
 * Callers:
 *     ?Create@CCompositionSurfaceBitmap@@SAJPEAVCComposition@@PEAVCCompositionSurfaceInfo@@PEAPEAV1@@Z
 *     ?ProcessUpdate@CCompositionSurfaceBitmap@@UEAAJPEBVCResourceTable@@PEBUtagMILCMD_COMPOSITIONSURFACEBITMAP@@@Z
 * Callees:
 *     ??4?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCCompositionSurfaceInfo@@@Z
 *     ?GetProcessAttributionNoRef@CResource@@UEBAPEAVCProcessAttribution@@XZ
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?reserve_region@?$vector_facade@PEAVICompositionSurfaceInfoListener@@V?$buffer_impl@PEAVICompositionSurfaceInfoListener@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVICompositionSurfaceInfoListener@@_K0@Z
 *     ?TelemetrySetConsumerProcessId@CGlobalCompositionSurfaceInfo@@UEAAXI@Z
 *     ?UnRegisterBitmapNotifier@CCompositionSurfaceInfo@@QEAAXPEAVICompositionSurfaceInfoListener@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CCompositionSurfaceBitmap::SetSurfaceInfo(
        CCompositionSurfaceBitmap *this,
        struct CCompositionSurfaceInfo *a2)
{
  struct CMILPoolResource **v2; // r14
  CCompositionSurfaceInfo *v4; // rcx
  unsigned __int64 v6; // rsi
  struct CProcessAttribution *(__fastcall *v7)(CResource *); // rax
  void (__fastcall *v9)(CGlobalCompositionSurfaceInfo *, int); // rsi
  struct CProcessAttribution *(__fastcall *v10)(CResource *); // rax
  struct CProcessAttribution *ProcessAttributionNoRef; // rax
  __int64 v12; // rdx
  __int64 (__fastcall *v13)(CResource *, unsigned int, CMaskBrush *); // rax

  v2 = (struct CMILPoolResource **)((char *)this + 96);
  v4 = (CCompositionSurfaceInfo *)*((_QWORD *)this + 12);
  if ( v4 != a2 )
  {
    v6 = (unsigned __int64)this + 80;
    if ( v4 )
    {
      CCompositionSurfaceInfo::UnRegisterBitmapNotifier(
        v4,
        (struct ICompositionSurfaceInfoListener *)(v6 & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    }
    wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::operator=(v2, a2);
    if ( *v2 )
    {
      *(_QWORD *)detail::vector_facade<ICompositionSurfaceInfoListener *,detail::buffer_impl<ICompositionSurfaceInfoListener *,1,1,detail::liberal_expansion_policy>>::reserve_region(
                   (const void **)*v2 + 8,
                   (__int64)(*((_QWORD *)*v2 + 9) - *((_QWORD *)*v2 + 8)) >> 3) = v6 & -(__int64)(this != 0LL);
      v7 = *(struct CProcessAttribution *(__fastcall **)(CResource *))(*(_QWORD *)this + 160LL);
      if ( v7 == CResource::GetProcessAttributionNoRef ? CResource::GetProcessAttributionNoRef(this) : v7(this) )
      {
        v9 = *(void (__fastcall **)(CGlobalCompositionSurfaceInfo *, int))(*(_QWORD *)a2 + 504LL);
        v10 = *(struct CProcessAttribution *(__fastcall **)(CResource *))(*(_QWORD *)this + 160LL);
        if ( v10 == CResource::GetProcessAttributionNoRef )
        {
          ProcessAttributionNoRef = CResource::GetProcessAttributionNoRef(this);
        }
        else
        {
          ProcessAttributionNoRef = v10(this);
        }
        v12 = *((unsigned int *)ProcessAttributionNoRef + 32);
        if ( v9 == CGlobalCompositionSurfaceInfo::TelemetrySetConsumerProcessId )
        {
          CGlobalCompositionSurfaceInfo::TelemetrySetConsumerProcessId(a2, v12);
        }
        else
        {
          v9(a2, v12);
        }
      }
    }
    v13 = *(__int64 (__fastcall **)(CResource *, unsigned int, CMaskBrush *))(*(_QWORD *)this + 80LL);
    if ( v13 == CResource::NotifyOnChanged )
    {
      CResource::NotifyOnChanged(this, 0, this);
    }
    else
    {
      v13(this, 0, this);
    }
  }
}
