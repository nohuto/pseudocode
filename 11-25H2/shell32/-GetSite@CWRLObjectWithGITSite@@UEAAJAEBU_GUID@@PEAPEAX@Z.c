/*
 * XREFs of ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F2B0
 * Callers:
 *     ??$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@XZ @ 0x18001ED1C (--$Site@UIServiceProvider@@@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIServiceProvider@@@WRL@Micro.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18001EEF8 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18001EF80 (-QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001F2A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjec.c)
 *     ?s_Retrieve@GlobalInterfaceTable@@CAJXZ @ 0x18001F3B8 (-s_Retrieve@GlobalInterfaceTable@@CAJXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18001F460 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithG.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B98F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_1802B98F0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWRLObjectWithGITSite::GetSite(RTL_SRWLOCK *this, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // r14d
  __int64 (__fastcall ***Ptr)(__int64, __int64, __int64); // rcx
  int v8; // ebx
  __int64 (__fastcall *v10)(__int64, __int64, __int64); // rax
  int Interface; // eax

  *a3 = 0LL;
  v6 = 0;
  AcquireSRWLockShared(this + 2);
  Ptr = (__int64 (__fastcall ***)(__int64, __int64, __int64))this[4].Ptr;
  if ( Ptr )
  {
    v10 = **Ptr;
    if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::QueryInterface )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::QueryInterface(
                    (__int64)Ptr,
                    (__int64)a2,
                    (__int64)a3);
    }
    else if ( v10 == Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>> )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>>(
                    Ptr,
                    a2,
                    a3);
    }
    else if ( v10 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::QueryInterface )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::QueryInterface(
                    Ptr,
                    a2,
                    a3);
    }
    else
    {
      Interface = v10((__int64)Ptr, (__int64)a2, (__int64)a3);
    }
    v8 = Interface;
  }
  else
  {
    v8 = -2147467259;
    v6 = (unsigned int)this[3].Ptr;
  }
  ReleaseSRWLockShared(this + 2);
  if ( v6 )
  {
    *a3 = 0LL;
    v8 = GlobalInterfaceTable::s_Retrieve();
    if ( v8 >= 0 )
      return ((unsigned int (__fastcall *)(struct IGlobalInterfaceTable *, _QWORD, const struct _GUID *, void **))GlobalInterfaceTable::s_pGlobalInterfaceTable->lpVtbl[1].Release)(
               GlobalInterfaceTable::s_pGlobalInterfaceTable,
               v6,
               a2,
               a3);
  }
  return (unsigned int)v8;
}
