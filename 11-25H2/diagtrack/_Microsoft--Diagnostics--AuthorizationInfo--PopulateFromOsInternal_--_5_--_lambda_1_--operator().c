/*
 * XREFs of _Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal_::_5_::_lambda_1_::operator() @ 0x1800C8D74
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800C8A9C (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal_::_5_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal_::_5_::_lambda_1___ @ 0x1800C9660 (wil--details--lambda_call__Microsoft--Diagnostics--AuthorizationInfo--PopulateFromOsInternal_--_.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333@Z @ 0x180005B98 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEB.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal_::_5_::_lambda_1_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax
  unsigned __int8 *v6; // rax
  int v7; // ecx
  unsigned __int8 *v8; // rax
  int v9; // ecx
  unsigned __int8 *v10; // rax
  int v11; // ecx
  unsigned __int8 *v12; // rax
  __int64 v13; // rcx
  int v14; // [rsp+50h] [rbp-18h] BYREF
  _DWORD v15[5]; // [rsp+54h] [rbp-14h] BYREF
  int v16; // [rsp+78h] [rbp+10h] BYREF
  int v17; // [rsp+80h] [rbp+18h] BYREF
  int v18; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1804643B0 > 3 && (qword_1804643C0 & 0x4000) != 0 )
  {
    result = qword_1804643C8 & 0x4000;
    if ( result == qword_1804643C8 )
    {
      v6 = *(unsigned __int8 **)(a1 + 24);
      v16 = **(_DWORD **)(a1 + 32);
      v7 = *v6;
      v8 = *(unsigned __int8 **)(a1 + 16);
      v17 = v7;
      v9 = *v8;
      v10 = *(unsigned __int8 **)(a1 + 8);
      v18 = v9;
      v11 = *v10;
      v12 = *(unsigned __int8 **)a1;
      v14 = v11;
      v13 = *v12;
      v15[0] = *v12;
      return _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
               v13,
               (__int64)&unk_1803FAD0A,
               a1,
               a4,
               (__int64)v15,
               (__int64)&v14,
               (__int64)&v18,
               (__int64)&v17,
               (__int64)&v16);
    }
  }
  return result;
}
