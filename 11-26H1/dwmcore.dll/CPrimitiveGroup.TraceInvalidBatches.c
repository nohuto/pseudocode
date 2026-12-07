/*
 * XREFs of ?TraceInvalidBatches@CPrimitiveGroup@@AEBAXPEBX_K@Z
 * Callers:
 *     ?ResolveSharedMemoryBuffer@CPrimitiveGroup@@AEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     _tlgKeywordOn
 */

void __fastcall CPrimitiveGroup::TraceInvalidBatches(CPrimitiveGroup *this, _BYTE *a2, unsigned int a3)
{
  int i; // eax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // r10d
  CPrimitiveGroup *v8; // [rsp+50h] [rbp+8h] BYREF
  int v9; // [rsp+58h] [rbp+10h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v8 = this;
  for ( i = 0; i + 144 <= a3; i += 144 )
  {
    if ( *(_DWORD *)&a2[i] > 3u || *(_DWORD *)&a2[i + 12] > 7u || (a2[i + 4] & 0x13) != 0 )
    {
      if ( (unsigned int)dword_1803F78C0 > 4 && tlgKeywordOn((__int64)&dword_1803F78C0, 16LL) )
      {
        LODWORD(v8) = *(_DWORD *)(v5 + v6 + 4);
        v9 = *(_DWORD *)(v5 + v6 + 12);
        v11 = 3LL;
        v10 = v7;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v4,
          byte_1803D0566,
          v5,
          v6,
          (__int64)&v10,
          (__int64)&v11,
          (__int64)&v9,
          (__int64)&v8);
      }
      return;
    }
  }
}
