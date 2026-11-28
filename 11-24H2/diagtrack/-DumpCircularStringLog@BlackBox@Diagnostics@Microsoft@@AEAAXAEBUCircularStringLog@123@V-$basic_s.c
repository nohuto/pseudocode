/*
 * XREFs of ?DumpCircularStringLog@BlackBox@Diagnostics@Microsoft@@AEAAXAEBUCircularStringLog@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022AD34
 * Callers:
 *     ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022AC5C (-DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapSz@_W@@@Z @ 0x180006364 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1344 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 */

int __fastcall Microsoft::Diagnostics::BlackBox::DumpCircularStringLog(const WCHAR *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r9
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  __int64 v9; // r10
  __int64 *v10; // r10
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15; // [rsp+40h] [rbp-48h] BYREF
  __int16 v16; // [rsp+48h] [rbp-40h]
  _BYTE v17[56]; // [rsp+50h] [rbp-38h] BYREF
  const WCHAR *v18; // [rsp+90h] [rbp+8h] BYREF
  __int64 v19; // [rsp+98h] [rbp+10h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+20h] BYREF

  v18 = a1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v17, (std::_Mutex_base *)a2);
  v5 = *(_QWORD *)(a2 + 40);
  LODWORD(v6) = 0;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 48) - v5) >> 4);
  if ( *(unsigned int *)(a2 + 32) >= v7 )
    v6 = *(unsigned int *)(a2 + 32) % v7;
  LODWORD(v8) = v6;
  do
  {
    if ( *(_QWORD *)(v5 + 48LL * (unsigned int)v8 + 32)
      && (unsigned int)dword_180466348 > 5
      && tlgKeywordOn((__int64)&dword_180466348, 0x80000LL) )
    {
      v18 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v9 + 16);
      v19 = v10[1];
      v20 = *v10;
      v15 = *(_QWORD *)a3;
      v16 = 2 * *(_WORD *)(a3 + 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>>(
        v11,
        (__int64)&unk_1803FE2F1,
        v12,
        v13,
        &v15,
        (__int64)&v20,
        (__int64)&v19,
        &v18);
      v5 = *(_QWORD *)(a2 + 40);
    }
    v8 = (unsigned int)(v8 + 1) % (0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)(a2 + 48) - v5) >> 4));
  }
  while ( (_DWORD)v8 != (_DWORD)v6 );
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
}
