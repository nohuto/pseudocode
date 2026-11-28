/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800B5CB8
 * Callers:
 *     ?GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800B5BF4 (-GlobalRudeWindowNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18010F4F0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRu.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@V?$FtmBaseEnableIfAgile@$00@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180043648 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@V-$.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18005A7E0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int CanCastTo; // ebx
  _DWORD *v5; // r9
  __int64 v6; // r10

  *a3 = 0LL;
  if ( !*(_DWORD *)a2
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
    return 0LL;
  }
  if ( *(_DWORD *)a2 == -1572815939
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_a240bbbd_d294_480c_8d38_3786056363f1.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_a240bbbd_d294_480c_8d38_3786056363f1.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_a240bbbd_d294_480c_8d38_3786056363f1.Data4[4] )
  {
    *a3 = a1;
LABEL_11:
    CanCastTo = 0;
LABEL_15:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)CanCastTo;
  }
  if ( InlineIsEqualGUID((const struct _GUID *)a2, &GUID_22ba7cc0_8e75_484f_844e_0b6d74105413) )
  {
    *a3 = v6;
    goto LABEL_11;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>::CanCastTo(
                v6 + 8,
                v5,
                a3);
  if ( CanCastTo >= 0 )
    goto LABEL_15;
  return (unsigned int)CanCastTo;
}
