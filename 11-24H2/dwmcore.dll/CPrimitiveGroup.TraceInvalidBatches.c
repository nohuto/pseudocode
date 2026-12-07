/*
 * XREFs of ?TraceInvalidBatches@CPrimitiveGroup@@AEBAXPEBX_K@Z
 * Callers:
 *     ?ResolveSharedMemoryBuffer@CPrimitiveGroup@@AEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     _tlgKeywordOn
 */

void __fastcall CPrimitiveGroup::TraceInvalidBatches(CPrimitiveGroup *this, char *a2, unsigned int a3)
{
  int i; // eax
  char *v5; // r8
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  CPrimitiveGroup *v9; // [rsp+50h] [rbp+8h] BYREF
  int v10; // [rsp+58h] [rbp+10h] BYREF
  int v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v9 = this;
  for ( i = 0; i + 144 <= a3; i += 144 )
  {
    v5 = &a2[i];
    if ( *(_DWORD *)v5 > 3u || *((_DWORD *)v5 + 3) > 7u || (v5[4] & 0x13) != 0 )
    {
      if ( (unsigned int)dword_18044BDB8 > 4 && tlgKeywordOn((__int64)&dword_18044BDB8, 16LL) )
      {
        LODWORD(v9) = *(_DWORD *)(v7 + 4);
        v10 = *(_DWORD *)(v7 + 12);
        v12 = 3LL;
        v11 = v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v6,
          byte_18041BC0C,
          v7,
          v8,
          (__int64)&v11,
          (__int64)&v12,
          (__int64)&v10,
          (__int64)&v9);
      }
      return;
    }
  }
}
