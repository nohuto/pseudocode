/*
 * XREFs of ?GetLowerBoundMemorySizeEstimate@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180275FC4
 * Callers:
 *     ?GetLowerBoundMemorySizeEstimate@ScenarioInst@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180279234 (-GetLowerBoundMemorySizeEstimate@ScenarioInst@Diagnostics@Microsoft@@QEBA_KXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180003130 (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioStateModelInst::GetLowerBoundMemorySizeEstimate(
        Microsoft::Diagnostics::ScenarioStateModelInst *this)
{
  __int64 v1; // r8
  __int64 i; // r10
  __int64 v4; // r11
  __int64 *k; // rax
  __int64 **v6; // rcx
  __int64 *j; // rcx
  __int64 *v8; // rdx
  __int64 *n; // rax
  __int64 **v10; // rcx
  __int64 *m; // rcx
  __int64 *v12; // rdx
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
    k = **(__int64 ***)(*(_QWORD *)v1 + 16LL);
    while ( !*((_BYTE *)k + 25) )
    {
      v6 = (__int64 **)k[2];
      v4 += 2 * (k[7] + 4 * ((k[10] - k[8]) >> 3));
      if ( *((_BYTE *)v6 + 25) )
      {
        for ( j = (__int64 *)k[1]; !*((_BYTE *)j + 25) && k == (__int64 *)j[2]; j = (__int64 *)j[1] )
          k = j;
        k = j;
      }
      else
      {
        v8 = *v6;
        for ( k = (__int64 *)k[2]; !*((_BYTE *)v8 + 25); v8 = (__int64 *)*v8 )
          k = v8;
      }
    }
    i += v4;
  }
  n = (__int64 *)**((_QWORD **)this + 7);
  while ( !*((_BYTE *)n + 25) )
  {
    i += ((n[7] - n[5]) & 0xFFFFFFFFFFFFFFF0uLL) + 8;
    v10 = (__int64 **)n[2];
    if ( *((_BYTE *)v10 + 25) )
    {
      for ( m = (__int64 *)n[1]; !*((_BYTE *)m + 25) && n == (__int64 *)m[2]; m = (__int64 *)m[1] )
        n = m;
      n = m;
    }
    else
    {
      v12 = *v10;
      for ( n = (__int64 *)n[2]; !*((_BYTE *)v12 + 25); v12 = (__int64 *)*v12 )
        n = v12;
    }
  }
  v13 = i + 24LL * *((_QWORD *)this + 11);
  for ( ii = *((_QWORD *)this + 14); ii != *((_QWORD *)this + 15); ii += 40LL )
    v13 += 2LL * *(_QWORD *)(ii + 32) + 40;
  if ( (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 2LL) )
  {
    v19 = v13;
    v20 = v17;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v15,
      (__int64)&unk_180403EF5,
      v16,
      v17,
      (__int64)&v20,
      (__int64)&v19);
  }
  return v13;
}
