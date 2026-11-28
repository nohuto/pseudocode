/*
 * XREFs of ?DoCaptureState@MiniSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802B3E90
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x18000AFC8 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByV.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004DBC0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18007A17C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180148AC4 (-IsMiniContentPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18014F8D0 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180198BF0 (-IsMiniPermitted@MiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MiniSlot::DoCaptureState(
        __int64 ***this,
        struct Microsoft::Diagnostics::ITraceProfileDef *a2,
        __int64 a3,
        __int64 a4)
{
  const char *v5; // r9
  __int64 **v6; // rdi
  __int64 *i; // rbx
  __int64 *v8; // r15
  __int64 *v9; // r12
  __int16 *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  bool IsMiniContentPermitted; // [rsp+50h] [rbp-B8h] BYREF
  bool IsMiniPermitted; // [rsp+51h] [rbp-B7h] BYREF
  int v18; // [rsp+54h] [rbp-B4h] BYREF
  const WCHAR *v19; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A8h] BYREF
  __int64 *v21; // [rsp+68h] [rbp-A0h] BYREF
  const WCHAR *v22; // [rsp+70h] [rbp-98h] BYREF
  _WORD Src[16]; // [rsp+80h] [rbp-88h] BYREF
  bool *p_IsMiniPermitted; // [rsp+A0h] [rbp-68h]
  int v25; // [rsp+A8h] [rbp-60h]
  int v26; // [rsp+ACh] [rbp-5Ch]
  bool *p_IsMiniContentPermitted; // [rsp+B0h] [rbp-58h]
  int v28; // [rsp+B8h] [rbp-50h]
  int v29; // [rsp+BCh] [rbp-4Ch]
  int *v30; // [rsp+C0h] [rbp-48h]
  int v31; // [rsp+C8h] [rbp-40h]
  int v32; // [rsp+CCh] [rbp-3Ch]
  const WCHAR **v33; // [rsp+D0h] [rbp-38h]
  int v34; // [rsp+D8h] [rbp-30h]
  int v35; // [rsp+DCh] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 524352LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804643B0,
      byte_180407C52);
  Microsoft::Diagnostics::TraceSlot::DoCaptureState((Microsoft::Diagnostics::TraceSlot *)this, a2, a3, a4);
  try
  {
    if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 524352LL) )
    {
      v19 = (const WCHAR *)this[149];
      v18 = *((_DWORD *)this + 310);
      IsMiniContentPermitted = Microsoft::Diagnostics::MiniSlot::IsMiniContentPermitted((Microsoft::Diagnostics::MiniSlot *)this);
      IsMiniPermitted = Microsoft::Diagnostics::MiniSlot::IsMiniPermitted((Microsoft::Diagnostics::MiniSlot *)this);
      v33 = &v19;
      v34 = 8;
      v35 = 0;
      v30 = &v18;
      v31 = 4;
      v32 = 0;
      p_IsMiniContentPermitted = &IsMiniContentPermitted;
      v28 = 1;
      v29 = 0;
      p_IsMiniPermitted = &IsMiniPermitted;
      v25 = 1;
      v26 = 0;
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)&dword_1804643B0,
        byte_180407C7C,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)Src);
    }
    v6 = this[148];
    for ( i = *v6; i != (__int64 *)v6; i = (__int64 *)*i )
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v8 = (__int64 *)i[9];
      v9 = (__int64 *)i[10];
      while ( v8 != v9 )
      {
        v10 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, *v8);
        Microsoft::Diagnostics::WideStringStream::operator<<(v10, L" ", v11, v12);
        ++v8;
      }
      if ( (unsigned int)dword_1804643B0 > 5 && tlgKeywordOn((__int64)&dword_1804643B0, 524352LL) )
      {
        v19 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)Src);
        v20 = (i[10] - i[9]) >> 3;
        v18 = *((_DWORD *)i + 16);
        v21 = i + 6;
        v22 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)(i + 2));
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>>(
          v13,
          (__int64)&unk_180407BC6,
          v14,
          v15,
          &v22,
          (__int64 *)&v21,
          (__int64)&v18,
          (__int64)&v20,
          &v19);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x450,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      v5);
  }
  if ( (unsigned int)dword_1804643B0 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 524352LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804643B0,
        byte_180407C28);
  }
}
