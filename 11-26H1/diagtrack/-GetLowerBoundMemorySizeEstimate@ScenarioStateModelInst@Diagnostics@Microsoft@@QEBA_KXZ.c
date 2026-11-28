/*
 * XREFs of ?GetLowerBoundMemorySizeEstimate@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1802B1A2C
 * Callers:
 *     ?GetLowerBoundMemorySizeEstimate@ScenarioInst@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1802B4344 (-GetLowerBoundMemorySizeEstimate@ScenarioInst@Diagnostics@Microsoft@@QEBA_KXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180003648 (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioStateModelInst::GetLowerBoundMemorySizeEstimate(
        Microsoft::Diagnostics::ScenarioStateModelInst *this)
{
  __int64 v1; // r8
  __int64 i; // r10
  __int64 v4; // r11
  __int64 *v5; // rax
  __int64 **v6; // rdx
  __int64 *j; // rcx
  __int64 *k; // rdx
  __int64 *v9; // rax
  __int64 **v10; // rdx
  __int64 *m; // rcx
  __int64 *n; // rdx
  __int64 v13; // rbx
  __int64 ii; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v19; // [rsp+40h] [rbp+8h] BYREF
  __int64 v20; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_QWORD *)this + 4);
  for ( i = 8 * ((*((_QWORD *)this + 6) - v1) >> 3) + 192; v1 != *((_QWORD *)this + 5); v1 += 8LL )
  {
    v4 = 32LL;
    v5 = **(__int64 ***)(*(_QWORD *)v1 + 16LL);
    while ( !*((_BYTE *)v5 + 25) )
    {
      v4 += 2 * (v5[7] + 4 * ((v5[10] - v5[8]) >> 3));
      v6 = (__int64 **)v5[2];
      if ( *((_BYTE *)v6 + 25) )
      {
        for ( j = (__int64 *)v5[1]; !*((_BYTE *)j + 25) && v5 == (__int64 *)j[2]; j = (__int64 *)j[1] )
          v5 = j;
        v5 = j;
      }
      else
      {
        v5 = (__int64 *)v5[2];
        for ( k = *v6; !*((_BYTE *)k + 25); k = (__int64 *)*k )
          v5 = k;
      }
    }
    i += v4;
  }
  v9 = (__int64 *)**((_QWORD **)this + 7);
  while ( !*((_BYTE *)v9 + 25) )
  {
    v10 = (__int64 **)v9[2];
    i += ((v9[7] - v9[5]) & 0xFFFFFFFFFFFFFFF0uLL) + 8;
    if ( *((_BYTE *)v10 + 25) )
    {
      for ( m = (__int64 *)v9[1]; !*((_BYTE *)m + 25) && v9 == (__int64 *)m[2]; m = (__int64 *)m[1] )
        v9 = m;
      v9 = m;
    }
    else
    {
      v9 = (__int64 *)v9[2];
      for ( n = *v10; !*((_BYTE *)n + 25); n = (__int64 *)*n )
        v9 = n;
    }
  }
  v13 = i + 24LL * *((_QWORD *)this + 11);
  for ( ii = *((_QWORD *)this + 14); ii != *((_QWORD *)this + 15); ii += 40LL )
    v13 += 2LL * *(_QWORD *)(ii + 32) + 40;
  if ( (unsigned int)dword_1804793B8 > 5 && tlgKeywordOn((__int64)&dword_1804793B8, 2LL) )
  {
    v19 = v13;
    v20 = v17;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v15,
      (__int64)&unk_180414204,
      v16,
      v17,
      (__int64)&v20,
      (__int64)&v19);
  }
  return v13;
}
