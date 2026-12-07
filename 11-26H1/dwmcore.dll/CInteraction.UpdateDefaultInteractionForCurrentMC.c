/*
 * XREFs of ?UpdateDefaultInteractionForCurrentMC@CInteraction@@QEAAX_N@Z
 * Callers:
 *     ?BuildInteractionChainAndUpdateTree@CManipulationContext@@SAXPEAVCDesktopTree@@PEAVCInteraction@@IW4InputType@@_NPEAVCInteractionChain@@PEA_N@Z
 *     ?RevalidateMCTree@CManipulationContext@@AEAAXPEAUMCCollections@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?Add@?$CArray@PEAVCInteraction@@V?$CArrayEqualHelper@PEAVCInteraction@@@@@@QEAAHAEBQEAVCInteraction@@@Z
 *     ?IsDefaultInteractionStateLocked@CInteraction@@AEAA_NXZ
 */

void __fastcall CInteraction::UpdateDefaultInteractionForCurrentMC(CInteraction *this)
{
  bool IsDefaultInteractionStateLocked; // al
  __int64 v3; // rcx
  char v4; // r9
  char v5; // r8
  _BYTE *v6; // rbx
  char v7; // r8
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // ecx
  __int64 v11; // rcx
  CInteraction *v12; // [rsp+40h] [rbp-18h] BYREF
  CInteraction *v13; // [rsp+70h] [rbp+18h] BYREF
  int v14; // [rsp+78h] [rbp+20h] BYREF

  IsDefaultInteractionStateLocked = CInteraction::IsDefaultInteractionStateLocked(this);
  v5 = 0;
  if ( !IsDefaultInteractionStateLocked )
  {
    v6 = (_BYTE *)(v3 + 200);
    if ( !v4 )
    {
      v5 = *v6 >> 4;
    }
    v7 = (*v6 ^ (32 * v5)) & 0x20;
    v13 = this;
    *v6 ^= v7;
    CArray<CInteraction *,CArrayEqualHelper<CInteraction *>>::Add(v3, &v13);
    if ( (unsigned int)dword_1803F78C0 > 4 && (qword_1803F78D0 & 2) != 0 && (qword_1803F78D8 & 2) == qword_1803F78D8 )
    {
      v10 = (unsigned __int8)*v6;
      v12 = this;
      LODWORD(v13) = (v10 >> 4) & 1;
      v11 = (v10 >> 5) & 1;
      v14 = v11;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        byte_1803CDA63,
        v8,
        v9,
        (__int64)&v12,
        (__int64)&v14,
        (__int64)&v13);
    }
  }
}
