/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIShellDropTarget@@UIDropOperationTargetPriv@@UIReentrancyModelProvider@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18001B3CC
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIShellDropTarget@@UIDropOperationTargetPriv@@UIReentrancyModelProvider@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001B350 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18001B350.c)
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18001AB3C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VCW.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@V?$FtmBaseEnableIfAgile@$00@@@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180043648 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@V-$.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IShellDropTarget,IDropOperationTargetPriv,IReentrancyModelProvider,Microsoft::WRL::FtmBase>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 result; // rax
  _DWORD *v4; // rdx
  _QWORD *v5; // r8
  __int64 v6; // r10
  __int64 v7; // r10
  __int64 v8; // rcx

  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
             a1,
             a2,
             a3);
  if ( (_DWORD)result == -2147467262 )
  {
    v7 = v6 + 104;
    if ( *v4 == -509474437
      && v4[1] == *(_DWORD *)&GUID_e1a2097b_bd37_48bb_99d3_a3b80035fb57.Data2
      && v4[2] == *(_DWORD *)GUID_e1a2097b_bd37_48bb_99d3_a3b80035fb57.Data4
      && v4[3] == *(_DWORD *)&GUID_e1a2097b_bd37_48bb_99d3_a3b80035fb57.Data4[4] )
    {
      *v5 = v7;
      return 0LL;
    }
    v8 = v7 + 8;
    if ( *v4 == -525197349
      && v4[1] == *(_DWORD *)&GUID_e0b21fdb_324b_4ca2_af6e_1cb498bcaefd.Data2
      && v4[2] == *(_DWORD *)GUID_e0b21fdb_324b_4ca2_af6e_1cb498bcaefd.Data4
      && v4[3] == *(_DWORD *)&GUID_e0b21fdb_324b_4ca2_af6e_1cb498bcaefd.Data4[4]
      || (v8 = v7 + 16, *v4 == -902835203)
      && v4[1] == *(_DWORD *)&GUID_ca2fd3fd_f4f1_489a_8c67_a0695632105f.Data2
      && v4[2] == *(_DWORD *)GUID_ca2fd3fd_f4f1_489a_8c67_a0695632105f.Data4
      && v4[3] == *(_DWORD *)&GUID_ca2fd3fd_f4f1_489a_8c67_a0695632105f.Data4[4] )
    {
      *v5 = v8;
      return 0LL;
    }
    return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<FtmBaseEnableIfAgile<1>>>::CanCastTo(
             v7 + 24,
             v4);
  }
  return result;
}
