/*
 * XREFs of ?Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z
 * Callers:
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@NotesManagerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
 */

void __fastcall NotesManagerTelemetry::IsScreenLocked::Stop(NotesManagerTelemetry::IsScreenLocked *this, int a2)
{
  int *v2; // rax
  bool v4; // si
  int v5; // ecx
  int *v6; // rdi
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  const CHAR *v11; // rax
  const WCHAR *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rax
  __int64 v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // eax
  int v20; // [rsp+B0h] [rbp-80h] BYREF
  int v21; // [rsp+B4h] [rbp-7Ch] BYREF
  int v22; // [rsp+B8h] [rbp-78h] BYREF
  const WCHAR *v23; // [rsp+C0h] [rbp-70h] BYREF
  const CHAR *v24; // [rsp+C8h] [rbp-68h] BYREF
  const WCHAR *v25; // [rsp+D0h] [rbp-60h] BYREF
  const CHAR *v26; // [rsp+D8h] [rbp-58h] BYREF
  const CHAR *v27; // [rsp+E0h] [rbp-50h] BYREF
  const WCHAR *v28; // [rsp+E8h] [rbp-48h] BYREF
  const CHAR *v29; // [rsp+F0h] [rbp-40h] BYREF
  const CHAR *v30; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v31; // [rsp+100h] [rbp-30h] BYREF
  _QWORD v32[5]; // [rsp+108h] [rbp-28h] BYREF
  DWORD v33; // [rsp+140h] [rbp+10h] BYREF
  bool v34; // [rsp+148h] [rbp+18h] BYREF
  int v35; // [rsp+150h] [rbp+20h] BYREF
  __int64 v36; // [rsp+158h] [rbp+28h] BYREF

  v2 = (int *)*((_QWORD *)this + 34);
  v4 = a2 != 0;
  v5 = v2[18];
  if ( v5 >= 0 || v5 != v2[22] || (v6 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = NotesManagerLogging::Provider(v14);
    v16 = (__int64)v15;
    if ( *(_DWORD *)v15 > 5u && tlgKeywordOn((__int64)v15, 0x400000000000LL) )
    {
      v34 = v4;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 34);
      v33 = CurrentThreadId;
      v19 = *(_DWORD *)(v18 + 72);
      v36 = 0LL;
      v35 = v19;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v16,
        byte_1804716FC,
        (const GUID *)(v18 + 8),
        0LL,
        (__int64)&v36,
        (__int64)&v35,
        (__int64)&v33,
        (__int64)&v34);
    }
  }
  else
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = NotesManagerLogging::Provider(v7);
    if ( *(_DWORD *)v8 > 5u && tlgKeywordOn((__int64)v8, 0x400000000000LL, v9, v8) )
    {
      v11 = (const CHAR *)*((_QWORD *)v6 + 14);
      v12 = (const WCHAR *)*((_QWORD *)v6 + 15);
      v13 = *((_QWORD *)this + 34);
      v32[0] = 0LL;
      v24 = v11;
      v33 = v6[26];
      v25 = (const WCHAR *)*((_QWORD *)v6 + 12);
      v26 = (const CHAR *)*((_QWORD *)v6 + 11);
      v35 = v6[20];
      v27 = (const CHAR *)*((_QWORD *)v6 + 9);
      LODWORD(v36) = v6[8];
      v28 = (const WCHAR *)*((_QWORD *)v6 + 3);
      v20 = *v6;
      v29 = (const CHAR *)*((_QWORD *)v6 + 16);
      v21 = v6[16];
      v30 = (const CHAR *)*((_QWORD *)v6 + 7);
      v22 = v6[2];
      v23 = v12;
      v34 = v4;
      v31 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
        v10,
        byte_1804715CD,
        (const GUID *)(v13 + 8),
        v10,
        (__int64)v32,
        (__int64)&v31,
        (__int64)&v22,
        &v30,
        (__int64)&v21,
        &v29,
        (__int64)&v20,
        &v28,
        (__int64)&v36,
        &v27,
        (__int64)&v35,
        &v26,
        &v25,
        (__int64)&v33,
        &v24,
        &v23,
        (__int64)&v34);
    }
  }
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
