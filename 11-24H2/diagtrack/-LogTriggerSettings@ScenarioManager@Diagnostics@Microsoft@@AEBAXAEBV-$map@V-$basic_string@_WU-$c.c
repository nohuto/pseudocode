/*
 * XREFs of ?LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x180154EE4
 * Callers:
 *     ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x180271CD0 (-DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x1802733B0 (-NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$00@@U3@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$00@@545@Z @ 0x1800084E4 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U2@U-$_tlgWrapperByVal@$00@@U3@U2@U3@@-$_tlg.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180031BC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(__int64 a1, __int64 ***a2)
{
  unsigned int v2; // r10d
  __int64 *v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 i; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 *v10; // [rsp+60h] [rbp+7h] BYREF
  __int64 v11; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v12; // [rsp+70h] [rbp+17h] BYREF
  __int64 v13; // [rsp+78h] [rbp+1Fh] BYREF
  const WCHAR *v14; // [rsp+80h] [rbp+27h] BYREF
  __int64 v15; // [rsp+C0h] [rbp+67h] BYREF
  char v16; // [rsp+D0h] [rbp+77h] BYREF
  char v17; // [rsp+D8h] [rbp+7Fh] BYREF

  v15 = a1;
  v2 = dword_180466348;
  if ( dword_180466348 && (qword_180466358 & 0x200) != 0 && (qword_180466360 & 0x200) == qword_180466360 )
  {
    v3 = **a2;
    v10 = v3;
    while ( !*((_BYTE *)v3 + 25) )
    {
      v4 = (__int64)(v3 + 4);
      v5 = v3[9];
      for ( i = v3[8]; i != v5; i += 40LL )
      {
        if ( v2 > 5 )
        {
          if ( tlgKeywordOn((__int64)&dword_180466348, 512LL) )
          {
            LOBYTE(v15) = *(_BYTE *)(i + 32);
            v11 = *(_QWORD *)(i + 24);
            v16 = *(_BYTE *)(i + 18);
            v17 = *(_BYTE *)(i + 16);
            v12 = *(_QWORD *)(i + 8);
            v13 = *(_QWORD *)i;
            v14 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
              v7,
              (__int64)&unk_180402AC6,
              v8,
              v9,
              &v14,
              (__int64)&v13,
              (__int64)&v12,
              (__int64)&v17,
              (__int64)&v16,
              (__int64)&v11,
              (__int64)&v15);
            v2 = dword_180466348;
          }
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>,std::_Iterator_base0>::operator++(&v10);
      v3 = v10;
    }
  }
}
