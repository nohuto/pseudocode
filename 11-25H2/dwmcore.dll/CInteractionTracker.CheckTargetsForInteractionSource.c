/*
 * XREFs of ?CheckTargetsForInteractionSource@CInteractionTracker@@SAXPEBUExpressionReferenceInfo@@PEAVCResource@@1@Z
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?ResolveReference@CExpression@@AEBAJAEBUExpressionReferenceInfo@@PEAVCExpressionValue@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@44@Z
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?HasInteraction@CVisual@@QEBA_NXZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?IsOfType@CPropertySet@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSpriteVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?TryGetActiveChainingHelper@InteractionSourceManager@@QEBAPEAVCChainingHelper@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall CInteractionTracker::CheckTargetsForInteractionSource(
        const struct ExpressionReferenceInfo *a1,
        struct CResource *a2,
        struct CResource *a3)
{
  bool (__fastcall *v6)(__int64, int); // rax
  bool v7; // al
  struct CInteraction *InteractionInternal; // rax
  struct CInteraction *v9; // r10
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 (__fastcall *v14)(CResource *); // rax
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  struct CResource *v16; // [rsp+48h] [rbp-20h] BYREF
  struct CResource *v17; // [rsp+50h] [rbp-18h] BYREF
  int v18; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)dword_18044AD80 > 4
    && (byte_18044AD90 & 2) != 0
    && (qword_18044AD98 & 2) == qword_18044AD98
    && a2
    && a3
    && (unsigned int)(*(_DWORD *)a1 - 1) <= 1 )
  {
    v6 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)a2 + 64LL);
    if ( v6 == CPropertySet::IsOfType )
    {
      v7 = CPropertySet::IsOfType((__int64)a2, 180);
    }
    else
    {
      v7 = v6 == CSpriteVisual::IsOfType ? CSpriteVisual::IsOfType((__int64)a2, 180) : v6((__int64)a2, 180);
    }
    if ( v7 && (*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)a3 + 64LL))(a3, 88LL) )
    {
      (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)a2 + 8LL))(a2);
      (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)a3 + 8LL))(a3);
      *((_BYTE *)a2 + 107) |= 8u;
      if ( InteractionSourceManager::TryGetActiveChainingHelper((struct CResource *)((char *)a3 + 208)) )
      {
        if ( CVisual::HasInteraction(a2) )
        {
          InteractionInternal = CVisual::GetInteractionInternal(a2);
          if ( InteractionInternal == v9
            && (unsigned int)dword_18044AD80 > 4
            && tlgKeywordOn((__int64)&dword_18044AD80, 2LL) )
          {
            v18 = *(_DWORD *)a1;
            v15 = v13;
            v16 = a3;
            v17 = a2;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
              v10,
              byte_180419E93,
              v11,
              v12,
              (__int64)&v18,
              (__int64)&v17,
              (__int64)&v16,
              (__int64)&v15);
          }
        }
      }
      v14 = *(__int64 (__fastcall **)(CResource *))(*(_QWORD *)a3 + 16LL);
      if ( v14 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
      {
        CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(a3);
      }
      else
      {
        v14(a3);
      }
      (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)a2 + 16LL))(a2);
    }
  }
}
