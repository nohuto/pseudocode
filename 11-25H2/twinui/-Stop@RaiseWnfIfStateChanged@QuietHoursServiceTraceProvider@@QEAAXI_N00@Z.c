/*
 * XREFs of ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z @ 0x18003BCF8
 * Callers:
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x18003BC2C (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U?$_tlgWrapperByVal@$00@@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@454564564AEBU?$_tlgWrapperByVal@$00@@77@Z @ 0x180007914 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180007914.c)
 *     ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800158E0 (-zInternalStop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTa.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C320 (-IgnoreCurrentThread@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     ?Provider@QuietHoursServiceTraceProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x18003C764 (-Provider@QuietHoursServiceTraceProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x18004111C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

void __fastcall QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop(
        QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged *this,
        int a2,
        char a3,
        char a4)
{
  int *v4; // rax
  int v9; // ecx
  int *v10; // rdi
  const struct _tlgProvider_t *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // r8
  const struct _tlgProvider_t *v15; // rax
  const struct _tlgProvider_t *v16; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v18; // rcx
  char v19; // [rsp+C0h] [rbp-80h] BYREF
  char v20; // [rsp+C1h] [rbp-7Fh] BYREF
  _BYTE v21[2]; // [rsp+C2h] [rbp-7Eh] BYREF
  unsigned int v22; // [rsp+C4h] [rbp-7Ch] BYREF
  int v23; // [rsp+C8h] [rbp-78h] BYREF
  DWORD v24; // [rsp+CCh] [rbp-74h] BYREF
  int v25; // [rsp+D0h] [rbp-70h] BYREF
  int v26; // [rsp+D4h] [rbp-6Ch] BYREF
  int v27; // [rsp+D8h] [rbp-68h] BYREF
  int v28; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-60h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v31; // [rsp+F8h] [rbp-48h] BYREF
  const CHAR *v32; // [rsp+100h] [rbp-40h] BYREF
  const WCHAR *v33; // [rsp+108h] [rbp-38h] BYREF
  const CHAR *v34; // [rsp+110h] [rbp-30h] BYREF
  const CHAR *v35; // [rsp+118h] [rbp-28h] BYREF
  const WCHAR *v36; // [rsp+120h] [rbp-20h] BYREF
  const CHAR *v37; // [rsp+128h] [rbp-18h] BYREF
  const CHAR *v38; // [rsp+130h] [rbp-10h] BYREF
  unsigned __int16 *UserData; // [rsp+140h] [rbp+0h] BYREF
  int v40; // [rsp+148h] [rbp+8h]
  int v41; // [rsp+14Ch] [rbp+Ch]
  void *v42; // [rsp+150h] [rbp+10h]
  int v43; // [rsp+158h] [rbp+18h]
  int v44; // [rsp+15Ch] [rbp+1Ch]
  __int64 *v45; // [rsp+160h] [rbp+20h]
  int v46; // [rsp+168h] [rbp+28h]
  int v47; // [rsp+16Ch] [rbp+2Ch]
  int *v48; // [rsp+170h] [rbp+30h]
  int v49; // [rsp+178h] [rbp+38h]
  int v50; // [rsp+17Ch] [rbp+3Ch]
  DWORD *v51; // [rsp+180h] [rbp+40h]
  int v52; // [rsp+188h] [rbp+48h]
  int v53; // [rsp+18Ch] [rbp+4Ch]
  int *v54; // [rsp+190h] [rbp+50h]
  int v55; // [rsp+198h] [rbp+58h]
  int v56; // [rsp+19Ch] [rbp+5Ch]
  char *v57; // [rsp+1A0h] [rbp+60h]
  int v58; // [rsp+1A8h] [rbp+68h]
  int v59; // [rsp+1ACh] [rbp+6Ch]
  char *v60; // [rsp+1B0h] [rbp+70h]
  int v61; // [rsp+1B8h] [rbp+78h]
  int v62; // [rsp+1BCh] [rbp+7Ch]
  _BYTE *v63; // [rsp+1C0h] [rbp+80h]
  int v64; // [rsp+1C8h] [rbp+88h]
  int v65; // [rsp+1CCh] [rbp+8Ch]

  v4 = (int *)*((_QWORD *)this + 34);
  v9 = v4[18];
  if ( v9 >= 0 || v9 != v4[22] || (v10 = v4 + 20, v4 == (int *)-80LL) )
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v15 = QuietHoursServiceTraceProvider::Provider();
    v16 = v15;
    if ( *(_DWORD *)v15 > 5u
      && (*((_QWORD *)v15 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v15 + 3) & 0x200000000000LL) == *((_QWORD *)v15 + 3) )
    {
      v21[0] = 0;
      v20 = a4;
      v19 = a3;
      v25 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 34);
      v65 = 0;
      v62 = 0;
      v59 = 0;
      v56 = 0;
      v53 = 0;
      v50 = 0;
      v47 = 0;
      v24 = CurrentThreadId;
      v23 = *(_DWORD *)(v18 + 72);
      v29 = 0x1000000LL;
      v63 = v21;
      v60 = &v20;
      v57 = &v19;
      v54 = &v25;
      v51 = &v24;
      v48 = &v23;
      v45 = &v29;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = (unsigned __int16 *)*((_QWORD *)v16 + 1);
      v55 = 4;
      v52 = 4;
      v49 = 4;
      v64 = 1;
      v61 = 1;
      v58 = 1;
      v46 = 8;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x200000000000LL;
      v40 = *UserData;
      v42 = &unk_1804751E7;
      v44 = 1;
      v41 = 2;
      v43 = 127;
      v22 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(
        *((_QWORD *)v16 + 4),
        &EventDescriptor,
        (LPCGUID)(v18 + 8),
        0LL,
        9u,
        (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  else
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v11 = QuietHoursServiceTraceProvider::Provider();
    if ( *(_DWORD *)v11 > 5u && (unsigned __int8)tlgKeywordOn(v11, 0x200000000000LL) )
    {
      v31 = (const WCHAR *)*((_QWORD *)v10 + 15);
      v32 = (const CHAR *)*((_QWORD *)v10 + 14);
      v27 = v10[26];
      v33 = (const WCHAR *)*((_QWORD *)v10 + 12);
      v14 = *((_QWORD *)this + 34);
      v34 = (const CHAR *)*((_QWORD *)v10 + 11);
      v28 = v10[20];
      v35 = (const CHAR *)*((_QWORD *)v10 + 9);
      v22 = v10[8];
      v36 = (const WCHAR *)*((_QWORD *)v10 + 3);
      v23 = *v10;
      v37 = (const CHAR *)*((_QWORD *)v10 + 16);
      v24 = v10[16];
      v38 = (const CHAR *)*((_QWORD *)v10 + 7);
      v25 = v10[2];
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v29 = 0x1000000LL;
      v19 = 0;
      v20 = a4;
      v21[0] = a3;
      v26 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v12,
        (__int64)&unk_18047544A,
        v14 + 8,
        v13,
        (__int64)&v29,
        (__int64)&EventDescriptor,
        (__int64)&v25,
        &v38,
        (__int64)&v24,
        &v37,
        (__int64)&v23,
        &v36,
        (__int64)&v22,
        &v35,
        (__int64)&v28,
        &v34,
        &v33,
        (__int64)&v27,
        &v32,
        &v31,
        (__int64)&v26,
        (__int64)v21,
        (__int64)&v20,
        (__int64)&v19);
    }
  }
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}
