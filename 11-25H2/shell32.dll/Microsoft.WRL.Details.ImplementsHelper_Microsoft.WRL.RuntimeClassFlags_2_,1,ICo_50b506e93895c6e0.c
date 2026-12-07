/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIContextMenuCB@@U?$ChainInterfaces@UIPersistPropertyBag@@UIPersist@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIThumbnailHandlerFactory@@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?QueryInterface@CPCSettingsFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IContextMenuCB,Microsoft::WRL::ChainInterfaces<IPersistPropertyBag,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IThumbnailHandlerFactory,CWRLObjectWithSite>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx
  _DWORD *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r9
  __int64 v12; // rsi
  int CanCastTo; // eax
  __int64 v14; // r8
  _QWORD *v15; // r8
  __int64 v16; // r9

  v7 = 0;
  if ( InlineIsEqualGUID(a2, &GUID_3409e930_5a39_11d1_83fa_00a0c90dc849, a3, a1) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_37d84f60_42cb_11ce_8135_00aa004bb851, v5, v6 + 8)
      || InlineIsEqualGUID(v9, &GUID_0000010c_0000_0000_c000_000000000046) )
    {
      *v10 = v11;
    }
    else
    {
      v12 = v11 + 8;
      CanCastTo = Microsoft::WRL::ChainInterfaces<IPersistFolder2,IPersistFolder,IPersist,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                    v11 + 8,
                    a2,
                    (__int64)v10);
      if ( CanCastTo < 0 )
      {
        if ( InlineIsEqualGUID(a2, &GUID_e35b4b2e_00da_4bc1_9f13_38bc11f5d417, v14, v12 + 8) )
        {
          *v15 = v16;
          return 0;
        }
        else
        {
          return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>>::CanCastTo(
                                 v16 + 8,
                                 a2,
                                 v15);
        }
      }
      return (unsigned int)CanCastTo;
    }
    return v7;
  }
}
