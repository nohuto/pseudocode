/*
 * XREFs of ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z @ 0x1802EF948
 * Callers:
 *     ?ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO@@PEAUIInspectable@@@Z @ 0x1802EDC30 (-ActivateSharingTarget@CDataTransferBrokerCallbacks@@UEAAJPEAU_GUID@@PEAUSHARING_ACTIVATION_INFO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800BBE00 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x180125F50 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     WPP_SF_qd @ 0x1802F048C (WPP_SF_qd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::_AttachToBridgeWindow(
        CDataTransferBrokerCallbacks *this,
        __int64 (__fastcall ***a2)(struct IHostedApplicationFrameWindow *, GUID *, IUnknown **),
        IUnknown *a3)
{
  __int64 *v6; // rax
  int v7; // ebx
  __int64 (__fastcall **v8)(struct IHostedApplicationFrameWindow *, GUID *, IUnknown **); // rax
  __int64 (__fastcall *v9)(struct IHostedApplicationFrameWindow *, GUID *, IUnknown **); // rbx
  __int64 (__fastcall **v10)(struct IHostedApplicationFrameWindow *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v11)(struct IHostedApplicationFrameWindow *, GUID *, __int64 *); // rbx
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+38h] BYREF

  v14 = 0LL;
  punk = (IUnknown *)&v14;
  v6 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&punk);
  v7 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
         v6);
  if ( v7 >= 0 )
  {
    v8 = *a2;
    punk = 0LL;
    v9 = *v8;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
    v7 = v9((struct IHostedApplicationFrameWindow *)a2, &GUID_95fcc048_4723_43dc_a407_f8ea1f20e9ed, &punk);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(IUnknown *, __int64))punk->__vftable[5].AddRef)(punk, v14);
      if ( v7 >= 0 )
      {
        v10 = (__int64 (__fastcall **)(struct IHostedApplicationFrameWindow *, GUID *, __int64 *))*a2;
        v13 = 0LL;
        v11 = *v10;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
        v7 = v11((struct IHostedApplicationFrameWindow *)a2, &GUID_b53e8611_37c6_47ad_8744_b85076e475d6, &v13);
        if ( v7 >= 0 )
        {
          v15 = 0LL;
          v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 24LL))(v13, &v15);
          if ( v7 >= 0 )
          {
            v7 = ((__int64 (__fastcall *)(IUnknown *, __int64))a3->__vftable[14].Release)(a3, v15);
            if ( v7 >= 0 )
            {
              IUnknown_SetSite(punk, a3);
              ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))punk->__vftable[4].AddRef)(punk, 0LL, 0LL);
            }
          }
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&punk);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 12), 12LL, &WPP_ab7181d4fbd83b89b987dc9e04421267_Traceguids, this, v7);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  return (unsigned int)v7;
}
