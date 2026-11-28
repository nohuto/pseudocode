/*
 * XREFs of ??R_lambda_1_@?4??IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ@QEBA@XZ @ 0x18013AD50
 * Callers:
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180139CB0 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x1800061B0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z @ 0x18011D82C (-load@-$_Atomic_storage@_K$07@std@@QEBA_KW4memory_order@2@@Z.c)
 */

void __fastcall `Microsoft::Diagnostics::EnterpriseData::IsProcessorMode'::`5'::_lambda_1_::operator()(__int64 a1)
{
  unsigned __int8 *v1; // rax
  _QWORD *v2; // r8
  _QWORD *v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // [rsp+50h] [rbp-18h] BYREF
  __int64 v8; // [rsp+58h] [rbp-10h] BYREF
  int v9; // [rsp+78h] [rbp+10h] BYREF
  int v10; // [rsp+80h] [rbp+18h] BYREF
  int v11; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4
    && (qword_1804793C8 & 0x2000000) != 0
    && (qword_1804793D0 & 0x2000000) == qword_1804793D0 )
  {
    v1 = *(unsigned __int8 **)(a1 + 8);
    v9 = **(unsigned __int8 **)(a1 + 16);
    v10 = *v1;
    v11 = (unsigned __int8)std::_Atomic_storage<bool,1>::load(*(_QWORD *)a1 + 865LL);
    v7 = (unsigned __int8)std::_Atomic_storage<bool,1>::load(*v2 + 864LL);
    v8 = std::_Atomic_storage<unsigned __int64,8>::load(*v3 + 888LL);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v4,
      (__int64)&unk_18040BFCF,
      v5,
      v6,
      (__int64)&v8,
      (__int64)&v7,
      (__int64)&v11,
      (__int64)&v10,
      (__int64)&v9);
  }
}
