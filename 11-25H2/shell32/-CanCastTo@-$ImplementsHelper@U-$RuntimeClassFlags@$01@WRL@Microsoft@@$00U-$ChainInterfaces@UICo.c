/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180141300
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180141230 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithS.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180100E68 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>::CanCastTo(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int IsEqualGUID; // eax
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // ecx

  if ( *(_DWORD *)a2 == -1124278112
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719.Data4[4]
    || *(_DWORD *)a2 == 136436
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_000214f4_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_000214f4_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_000214f4_0000_0000_c000_000000000046.Data4[4]
    || *(_DWORD *)a2 == 136420
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_000214e4_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_000214e4_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_000214e4_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1;
    return 0;
  }
  if ( *(_DWORD *)a2 == 136424
    && *(_DWORD *)(a2 + 4) == *(_DWORD *)&GUID_000214e8_0000_0000_c000_000000000046.Data2
    && *(_DWORD *)(a2 + 8) == *(_DWORD *)GUID_000214e8_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)(a2 + 12) == *(_DWORD *)&GUID_000214e8_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = a1 + 8;
    return 0;
  }
  IsEqualGUID = InlineIsEqualGUID((const GUID *)a2, &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2);
  v6 = 0;
  if ( IsEqualGUID )
    *v4 = v5 + 8;
  else
    return (unsigned int)-2147467262;
  return v6;
}
