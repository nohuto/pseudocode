/*
 * XREFs of ??R_lambda_1_@?4??IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ@QEBA@XZ @ 0x1800C89DC
 * Callers:
 *     ?IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C7B14 (-IsProcessorMode@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x180005C44 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJP.c)
 */

__int64 __fastcall `Microsoft::Diagnostics::EnterpriseData::IsProcessorMode'::`5'::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  unsigned __int8 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // [rsp+50h] [rbp-18h] BYREF
  __int64 v10; // [rsp+58h] [rbp-10h] BYREF
  int v11; // [rsp+78h] [rbp+10h] BYREF
  int v12; // [rsp+80h] [rbp+18h] BYREF
  int v13; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1804643B0 > 4 && (qword_1804643C0 & 0x2000000) != 0 )
  {
    result = qword_1804643C8 & 0x2000000;
    if ( result == qword_1804643C8 )
    {
      v6 = *(unsigned __int8 **)(a1 + 8);
      v11 = **(unsigned __int8 **)(a1 + 16);
      v7 = *v6;
      v8 = *(_QWORD *)a1;
      v12 = v7;
      v13 = *(unsigned __int8 *)(v8 + 673);
      v9 = *(unsigned __int8 *)(*(_QWORD *)a1 + 672LL);
      v10 = *(_QWORD *)(*(_QWORD *)a1 + 696LL);
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
               v7,
               (__int64)&unk_1803FAC7A,
               a1,
               a4,
               (__int64)&v10,
               (__int64)&v9,
               (__int64)&v13,
               (__int64)&v12,
               (__int64)&v11);
    }
  }
  return result;
}
