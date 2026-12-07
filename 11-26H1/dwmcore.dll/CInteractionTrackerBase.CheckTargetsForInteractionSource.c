/*
 * XREFs of ?CheckTargetsForInteractionSource@CInteractionTrackerBase@@SAXPEBUExpressionReferenceInfo@@PEAVCResource@@1@Z
 * Callers:
 *     ?ResolveReference@CExpression@@AEBAJAEBUExpressionReferenceInfo@@PEAVCExpressionValue@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@44@Z
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?HasInteraction@CVisual@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall CInteractionTrackerBase::CheckTargetsForInteractionSource(
        const struct ExpressionReferenceInfo *a1,
        struct CResource *a2,
        struct CResource *a3)
{
  int v6; // eax
  struct CInteraction *InteractionInternal; // rax
  struct CInteraction *v8; // r11
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r11
  int v13; // eax
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF
  struct CResource *v15; // [rsp+48h] [rbp-20h] BYREF
  struct CResource *v16; // [rsp+50h] [rbp-18h] BYREF
  int v17; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1803F78C0 > 4 && (qword_1803F78D0 & 2) != 0 && (qword_1803F78D8 & 2) == qword_1803F78D8 )
  {
    if ( a2 )
    {
      if ( a3 )
      {
        v6 = *(_DWORD *)a1 & 0x7FFFFFFF;
        if ( (v6 == 1 || v6 == 2 || v6 == 66 || v6 == 69)
          && (*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 154LL)
          && ((*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)a3 + 64LL))(a3, 65LL)
           || (*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)a3 + 64LL))(a3, 66LL)) )
        {
          (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)a2 + 8LL))(a2);
          (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)a3 + 8LL))(a3);
          *((_BYTE *)a2 + 103) |= 4u;
          if ( (*(__int64 (__fastcall **)(struct CResource *))(*(_QWORD *)a3 + 200LL))(a3) )
          {
            if ( CVisual::HasInteraction(a2) )
            {
              InteractionInternal = CVisual::GetInteractionInternal(a2);
              if ( InteractionInternal == v8
                && (unsigned int)dword_1803F78C0 > 4
                && tlgKeywordOn((__int64)&dword_1803F78C0, 2LL) )
              {
                v13 = *(_DWORD *)a1 & 0x7FFFFFFF;
                v14 = v12;
                v17 = v13;
                v15 = a3;
                v16 = a2;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
                  v9,
                  byte_1803D0A79,
                  v10,
                  v11,
                  (__int64)&v17,
                  (__int64)&v16,
                  (__int64)&v15,
                  (__int64)&v14);
              }
            }
          }
          (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)a3 + 16LL))(a3);
          (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)a2 + 16LL))(a2);
        }
      }
    }
  }
}
