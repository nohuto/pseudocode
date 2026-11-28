/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$01@@U1@U?$_tlgWrapSz@D@@U2@U3@U3@U3@U2@U3@U3@U3@U3@U1@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$01@@3AEBU?$_tlgWrapSz@D@@455545555353@Z @ 0x1800010AC
 * Callers:
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x18001F120 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        const wchar_t **a10,
        __int64 a11,
        const wchar_t **a12,
        const wchar_t **a13,
        const wchar_t **a14,
        __int64 a15,
        const wchar_t **a16,
        const wchar_t **a17,
        const wchar_t **a18,
        const wchar_t **a19,
        __int64 a20,
        const wchar_t **a21,
        __int64 a22)
{
  __int64 v23; // rcx
  const wchar_t *v25; // r8
  __int64 v26; // rax
  int v27; // eax
  const wchar_t *v28; // rdx
  __int64 v29; // rax
  int v30; // eax
  const wchar_t *v31; // rdx
  __int64 v32; // rax
  int v33; // eax
  const wchar_t *v34; // rdx
  __int64 v35; // rax
  int v36; // eax
  const wchar_t *v37; // rdx
  __int64 v38; // rax
  int v39; // eax
  const wchar_t *v40; // rdx
  __int64 v41; // rax
  int v42; // eax
  const wchar_t *v43; // rdx
  __int64 v44; // rax
  int v45; // eax
  const wchar_t *v46; // rdx
  __int64 v47; // rax
  int v48; // eax
  const wchar_t *v49; // rdx
  int v50; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *UserData; // [rsp+58h] [rbp-B0h] BYREF
  int v54; // [rsp+60h] [rbp-A8h]
  int v55; // [rsp+64h] [rbp-A4h]
  unsigned __int8 *v56; // [rsp+68h] [rbp-A0h]
  int v57; // [rsp+70h] [rbp-98h]
  int v58; // [rsp+74h] [rbp-94h]
  __int64 v59; // [rsp+78h] [rbp-90h]
  __int64 v60; // [rsp+80h] [rbp-88h]
  __int64 v61; // [rsp+88h] [rbp-80h]
  __int64 v62; // [rsp+90h] [rbp-78h]
  __int64 v63; // [rsp+98h] [rbp-70h]
  __int64 v64; // [rsp+A0h] [rbp-68h]
  __int64 v65; // [rsp+A8h] [rbp-60h]
  __int64 v66; // [rsp+B0h] [rbp-58h]
  __int64 v67; // [rsp+B8h] [rbp-50h]
  __int64 v68; // [rsp+C0h] [rbp-48h]
  const wchar_t *v69; // [rsp+C8h] [rbp-40h]
  int v70; // [rsp+D0h] [rbp-38h]
  int v71; // [rsp+D4h] [rbp-34h]
  __int64 v72; // [rsp+D8h] [rbp-30h]
  __int64 v73; // [rsp+E0h] [rbp-28h]
  const wchar_t *v74; // [rsp+E8h] [rbp-20h]
  int v75; // [rsp+F0h] [rbp-18h]
  int v76; // [rsp+F4h] [rbp-14h]
  const wchar_t *v77; // [rsp+F8h] [rbp-10h]
  int v78; // [rsp+100h] [rbp-8h]
  int v79; // [rsp+104h] [rbp-4h]
  const wchar_t *v80; // [rsp+108h] [rbp+0h]
  int v81; // [rsp+110h] [rbp+8h]
  int v82; // [rsp+114h] [rbp+Ch]
  __int64 v83; // [rsp+118h] [rbp+10h]
  __int64 v84; // [rsp+120h] [rbp+18h]
  const wchar_t *v85; // [rsp+128h] [rbp+20h]
  int v86; // [rsp+130h] [rbp+28h]
  int v87; // [rsp+134h] [rbp+2Ch]
  const wchar_t *v88; // [rsp+138h] [rbp+30h]
  int v89; // [rsp+140h] [rbp+38h]
  int v90; // [rsp+144h] [rbp+3Ch]
  const wchar_t *v91; // [rsp+148h] [rbp+40h]
  int v92; // [rsp+150h] [rbp+48h]
  int v93; // [rsp+154h] [rbp+4Ch]
  const wchar_t *v94; // [rsp+158h] [rbp+50h]
  int v95; // [rsp+160h] [rbp+58h]
  int v96; // [rsp+164h] [rbp+5Ch]
  __int64 v97; // [rsp+168h] [rbp+60h]
  __int64 v98; // [rsp+170h] [rbp+68h]
  const wchar_t *v99; // [rsp+178h] [rbp+70h]
  int v100; // [rsp+180h] [rbp+78h]
  int v101; // [rsp+184h] [rbp+7Ch]
  __int64 v102; // [rsp+188h] [rbp+80h]
  __int64 v103; // [rsp+190h] [rbp+88h]

  v102 = a22;
  v23 = -1LL;
  v103 = 4LL;
  v25 = *a21;
  if ( *a21 )
  {
    v26 = -1LL;
    do
      ++v26;
    while ( *((_BYTE *)v25 + v26) );
    v27 = v26 + 1;
  }
  else
  {
    v25 = &MultiByteStr;
    v27 = 1;
  }
  v100 = v27;
  v97 = a20;
  v99 = v25;
  v101 = 0;
  v98 = 4LL;
  v28 = *a19;
  if ( *a19 )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( *((_BYTE *)v28 + v29) );
    v30 = v29 + 1;
  }
  else
  {
    v28 = &MultiByteStr;
    v30 = 1;
  }
  v95 = v30;
  v94 = v28;
  v96 = 0;
  v31 = *a18;
  if ( *a18 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( *((_BYTE *)v31 + v32) );
    v33 = v32 + 1;
  }
  else
  {
    v31 = &MultiByteStr;
    v33 = 1;
  }
  v92 = v33;
  v91 = v31;
  v93 = 0;
  v34 = *a17;
  if ( *a17 )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( *((_BYTE *)v34 + v35) );
    v36 = v35 + 1;
  }
  else
  {
    v34 = &MultiByteStr;
    v36 = 1;
  }
  v89 = v36;
  v88 = v34;
  v90 = 0;
  v37 = *a16;
  if ( *a16 )
  {
    v38 = -1LL;
    do
      ++v38;
    while ( *((_BYTE *)v37 + v38) );
    v39 = v38 + 1;
  }
  else
  {
    v37 = &MultiByteStr;
    v39 = 1;
  }
  v86 = v39;
  v83 = a15;
  v85 = v37;
  v87 = 0;
  v84 = 2LL;
  v40 = *a14;
  if ( *a14 )
  {
    v41 = -1LL;
    do
      ++v41;
    while ( *((_BYTE *)v40 + v41) );
    v42 = v41 + 1;
  }
  else
  {
    v40 = &MultiByteStr;
    v42 = 1;
  }
  v81 = v42;
  v80 = v40;
  v82 = 0;
  v43 = *a13;
  if ( *a13 )
  {
    v44 = -1LL;
    do
      ++v44;
    while ( *((_BYTE *)v43 + v44) );
    v45 = v44 + 1;
  }
  else
  {
    v43 = &MultiByteStr;
    v45 = 1;
  }
  v78 = v45;
  v77 = v43;
  v79 = 0;
  v46 = *a12;
  if ( *a12 )
  {
    v47 = -1LL;
    do
      ++v47;
    while ( *((_BYTE *)v46 + v47) );
    v48 = v47 + 1;
  }
  else
  {
    v46 = &MultiByteStr;
    v48 = 1;
  }
  v75 = v48;
  v72 = a11;
  v74 = v46;
  v76 = 0;
  v73 = 2LL;
  v49 = *a10;
  if ( *a10 )
  {
    do
      ++v23;
    while ( *((_BYTE *)v49 + v23) );
    v50 = v23 + 1;
  }
  else
  {
    v49 = &MultiByteStr;
    v50 = 1;
  }
  v67 = a9;
  v65 = a8;
  v63 = a7;
  v61 = a6;
  v59 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  v70 = v50;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v69 = v49;
  v66 = 2LL;
  v71 = 0;
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData = *(unsigned __int16 **)(a1 + 8);
  v68 = 4LL;
  v64 = 4LL;
  v62 = 4LL;
  v60 = 4LL;
  v54 = *UserData;
  v57 = *(unsigned __int16 *)(a2 + 11);
  v56 = a2 + 11;
  v55 = 2;
  v58 = 1;
  return EventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, 0x14u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
