/*
 * XREFs of ?OnTraceRemoval@AotSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x1802B4400
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180008754 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z @ 0x1802AACE8 (-IsSlotOwned@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::AotSlot::OnTraceRemoval(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const struct _GUID **a3,
        char a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  int v14; // eax
  const struct _GUID *v15; // [rsp+30h] [rbp-10h] BYREF
  const struct _GUID *v16; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  int v18; // [rsp+68h] [rbp+28h] BYREF

  if ( a4 )
  {
    if ( (unsigned int)dword_180466348 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_180466348, 72LL) )
      {
        v15 = *a3;
        v16 = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
          v7,
          (__int64)&unk_180409C12,
          v8,
          v9,
          &v16,
          (__int64)&v15);
      }
    }
  }
  else if ( (((_WORD)qword_180475172 - 2) & 0xFFFD) != 0 )
  {
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 72LL) )
    {
      v16 = *a3;
      v15 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
        v10,
        (__int64)&unk_180409C5E,
        v11,
        v12,
        &v15,
        (__int64)&v16);
    }
    if ( Microsoft::Diagnostics::TraceSlot::IsSlotOwned(this, a2, (const unsigned __int64 *)a3) )
    {
      v13 = *(_QWORD *)this;
      v16 = 0LL;
      LOBYTE(v18) = 0;
      v14 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AotSlot *, GUID *, GUID *, const struct _GUID **))(v13 + 16))(
              this,
              &GUID_NULL,
              &GUID_NULL,
              &v16);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          477LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v14,
          (int)&v18);
    }
  }
}
