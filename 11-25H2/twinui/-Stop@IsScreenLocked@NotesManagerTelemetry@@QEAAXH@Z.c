/*
 * XREFs of ?Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z @ 0x180276D04
 * Callers:
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x180275F90 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800067DC (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1800067DC.c)
 *     ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800158E0 (-zInternalStop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTa.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x18002C9AC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@@-$_tlgWr.c)
 *     _tlgKeywordOn @ 0x18004111C (_tlgKeywordOn.c)
 *     ?Provider@NotesManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800719B0 (-Provider@NotesManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall NotesManagerTelemetry::IsScreenLocked::Stop(NotesManagerTelemetry::IsScreenLocked *this, int a2)
{
  int *v2; // rax
  bool v4; // si
  int v5; // ecx
  int *v6; // rdi
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r9
  const CHAR *v10; // rax
  const WCHAR *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rax
  __int64 v15; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  int v18; // eax
  int v19; // [rsp+B0h] [rbp-80h] BYREF
  int v20; // [rsp+B4h] [rbp-7Ch] BYREF
  int v21; // [rsp+B8h] [rbp-78h] BYREF
  const WCHAR *v22; // [rsp+C0h] [rbp-70h] BYREF
  const CHAR *v23; // [rsp+C8h] [rbp-68h] BYREF
  const WCHAR *v24; // [rsp+D0h] [rbp-60h] BYREF
  const CHAR *v25; // [rsp+D8h] [rbp-58h] BYREF
  const CHAR *v26; // [rsp+E0h] [rbp-50h] BYREF
  const WCHAR *v27; // [rsp+E8h] [rbp-48h] BYREF
  const CHAR *v28; // [rsp+F0h] [rbp-40h] BYREF
  const CHAR *v29; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v30; // [rsp+100h] [rbp-30h] BYREF
  _QWORD v31[5]; // [rsp+108h] [rbp-28h] BYREF
  DWORD v32; // [rsp+140h] [rbp+10h] BYREF
  bool v33; // [rsp+148h] [rbp+18h] BYREF
  int v34; // [rsp+150h] [rbp+20h] BYREF
  __int64 v35; // [rsp+158h] [rbp+28h] BYREF

  v2 = (int *)*((_QWORD *)this + 34);
  v4 = a2 != 0;
  v5 = v2[18];
  if ( v5 >= 0 || v5 != v2[22] || (v6 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v14 = NotesManagerLogging::Provider(v13);
    v15 = (__int64)v14;
    if ( *(_DWORD *)v14 > 5u && tlgKeywordOn((__int64)v14, 0x400000000000LL) )
    {
      v33 = v4;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *((_QWORD *)this + 34);
      v32 = CurrentThreadId;
      v18 = *(_DWORD *)(v17 + 72);
      v35 = 0LL;
      v34 = v18;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        v15,
        (__int64)&unk_1804716FC,
        v17 + 8,
        0LL,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v32,
        (__int64)&v33);
    }
  }
  else
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v8 = NotesManagerLogging::Provider(v7);
    if ( *(_DWORD *)v8 > 5u && tlgKeywordOn((__int64)v8, 0x400000000000LL) )
    {
      v10 = (const CHAR *)*((_QWORD *)v6 + 14);
      v11 = (const WCHAR *)*((_QWORD *)v6 + 15);
      v12 = *((_QWORD *)this + 34);
      v31[0] = 0LL;
      v23 = v10;
      v32 = v6[26];
      v24 = (const WCHAR *)*((_QWORD *)v6 + 12);
      v25 = (const CHAR *)*((_QWORD *)v6 + 11);
      v34 = v6[20];
      v26 = (const CHAR *)*((_QWORD *)v6 + 9);
      LODWORD(v35) = v6[8];
      v27 = (const WCHAR *)*((_QWORD *)v6 + 3);
      v19 = *v6;
      v28 = (const CHAR *)*((_QWORD *)v6 + 16);
      v20 = v6[16];
      v29 = (const CHAR *)*((_QWORD *)v6 + 7);
      v21 = v6[2];
      v22 = v11;
      v33 = v4;
      v30 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
        v9,
        (__int64)&unk_1804715CD,
        v12 + 8,
        v9,
        (__int64)v31,
        (__int64)&v30,
        (__int64)&v21,
        &v29,
        (__int64)&v20,
        &v28,
        (__int64)&v19,
        &v27,
        (__int64)&v35,
        &v26,
        (__int64)&v34,
        &v25,
        &v24,
        (__int64)&v32,
        &v23,
        &v22,
        (__int64)&v33);
    }
  }
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
