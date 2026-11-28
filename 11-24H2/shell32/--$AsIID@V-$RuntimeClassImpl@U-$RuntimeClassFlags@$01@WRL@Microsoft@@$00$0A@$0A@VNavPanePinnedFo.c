/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VNavPanePinnedFolderOptionBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VNavPanePinnedFolderOptionBase@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18034D168
 * Callers:
 *     ??$MakeAndInitialize@VNavPaneShowNetworkFolderOption@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18034D4DC (--$MakeAndInitialize@VNavPaneShowNetworkFolderOption@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJP.c)
 *     ??$MakeAndInitialize@VNavPaneShowThisPCFolderOption@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18034D584 (--$MakeAndInitialize@VNavPaneShowThisPCFolderOption@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VNavPanePinnedFolderOptionBase@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034DCF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VNavPanePi.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180108388 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,NavPanePinnedFolderOptionBase>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r9
  unsigned int v9; // ebx
  _QWORD *v10; // r8
  __int64 v11; // r9
  int v12; // eax

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    if ( InlineIsEqualGUID(v3, &GUID_a9521922_0812_4d44_9ec3_7fd38c726f3d) )
    {
      *v7 = v8;
      v9 = 0;
    }
    else
    {
      v9 = -2147467262;
      if ( InlineIsEqualGUID(v6, &GUID_862543d2_3c57_45b2_9e89_10932e15fc70) )
      {
        v8 = v11 + 8;
        *v10 = v8;
        v12 = 0;
      }
      else
      {
        v12 = -2147467262;
        v8 = 0LL;
      }
      if ( v12 == -2147467262 )
        return v9;
      v9 = v12;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    return v9;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
