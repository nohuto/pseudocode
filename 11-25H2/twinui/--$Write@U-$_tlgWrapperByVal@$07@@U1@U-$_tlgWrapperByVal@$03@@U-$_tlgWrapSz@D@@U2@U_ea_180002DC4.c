/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U?$_tlgWrapperByVal@$00@@U5@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456AEBU?$_tlgWrapperByVal@$00@@76@Z @ 0x180002DC4
 * Callers:
 *     ?Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QEAAXPEBG_N1@Z @ 0x18016F6CC (-Stop@NonvolumeAutoplay@AutoplayUITelemetry@@QEAAXPEBG_N1@Z.c)
 *     ?Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG_N1@Z @ 0x18016FC60 (-Stop@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@QEAAXPEBG_N1@Z.c)
 *     ?Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Internal@Windows@@QEAAX_N0PEBG@Z @ 0x1801A572C (-Stop@TryActivateContractExtension@PlatformExtensionsTelemetry@Details@PlatformExtensions@Intern.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18002CAC0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        const CHAR **a8,
        __int64 a9,
        const CHAR **a10,
        __int64 a11,
        const WCHAR **a12,
        __int64 a13,
        const CHAR **a14,
        __int64 a15,
        const CHAR **a16,
        const WCHAR **a17,
        __int64 a18,
        const CHAR **a19,
        const WCHAR **a20,
        __int64 a21,
        __int64 a22,
        const WCHAR **a23)
{
  __int64 v25; // rcx
  int v27; // r8d
  const WCHAR *v28; // rdx
  __int64 v29; // rax
  int v30; // eax
  const WCHAR *v31; // rdx
  __int64 v32; // rax
  int v33; // eax
  const CHAR *v34; // rdx
  __int64 v35; // rax
  int v36; // eax
  const WCHAR *v37; // rdx
  __int64 v38; // rax
  int v39; // eax
  const CHAR *v40; // rdx
  __int64 v41; // rax
  int v42; // eax
  const CHAR *v43; // rdx
  __int64 v44; // rax
  int v45; // eax
  const WCHAR *v46; // rdx
  __int64 v47; // rax
  const CHAR *v48; // rdx
  __int64 v49; // rax
  int v50; // eax
  const CHAR *v51; // rdx
  int v52; // ecx
  _BYTE v54[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v55; // [rsp+50h] [rbp-B0h]
  __int64 v56; // [rsp+58h] [rbp-A8h]
  __int64 v57; // [rsp+60h] [rbp-A0h]
  __int64 v58; // [rsp+68h] [rbp-98h]
  __int64 v59; // [rsp+70h] [rbp-90h]
  __int64 v60; // [rsp+78h] [rbp-88h]
  const CHAR *v61; // [rsp+80h] [rbp-80h]
  int v62; // [rsp+88h] [rbp-78h]
  int v63; // [rsp+8Ch] [rbp-74h]
  __int64 v64; // [rsp+90h] [rbp-70h]
  __int64 v65; // [rsp+98h] [rbp-68h]
  const CHAR *v66; // [rsp+A0h] [rbp-60h]
  int v67; // [rsp+A8h] [rbp-58h]
  int v68; // [rsp+ACh] [rbp-54h]
  __int64 v69; // [rsp+B0h] [rbp-50h]
  __int64 v70; // [rsp+B8h] [rbp-48h]
  const WCHAR *v71; // [rsp+C0h] [rbp-40h]
  int v72; // [rsp+C8h] [rbp-38h]
  int v73; // [rsp+CCh] [rbp-34h]
  __int64 v74; // [rsp+D0h] [rbp-30h]
  __int64 v75; // [rsp+D8h] [rbp-28h]
  const CHAR *v76; // [rsp+E0h] [rbp-20h]
  int v77; // [rsp+E8h] [rbp-18h]
  int v78; // [rsp+ECh] [rbp-14h]
  __int64 v79; // [rsp+F0h] [rbp-10h]
  __int64 v80; // [rsp+F8h] [rbp-8h]
  const CHAR *v81; // [rsp+100h] [rbp+0h]
  int v82; // [rsp+108h] [rbp+8h]
  int v83; // [rsp+10Ch] [rbp+Ch]
  const WCHAR *v84; // [rsp+110h] [rbp+10h]
  int v85; // [rsp+118h] [rbp+18h]
  int v86; // [rsp+11Ch] [rbp+1Ch]
  __int64 v87; // [rsp+120h] [rbp+20h]
  __int64 v88; // [rsp+128h] [rbp+28h]
  const CHAR *v89; // [rsp+130h] [rbp+30h]
  int v90; // [rsp+138h] [rbp+38h]
  int v91; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v92; // [rsp+140h] [rbp+40h]
  int v93; // [rsp+148h] [rbp+48h]
  int v94; // [rsp+14Ch] [rbp+4Ch]
  __int64 v95; // [rsp+150h] [rbp+50h]
  __int64 v96; // [rsp+158h] [rbp+58h]
  __int64 v97; // [rsp+160h] [rbp+60h]
  __int64 v98; // [rsp+168h] [rbp+68h]
  const WCHAR *v99; // [rsp+170h] [rbp+70h]
  int v100; // [rsp+178h] [rbp+78h]
  int v101; // [rsp+17Ch] [rbp+7Ch]

  v25 = -1LL;
  v27 = 2;
  v28 = *a23;
  if ( *a23 )
  {
    v29 = -1LL;
    do
      ++v29;
    while ( v28[v29] );
    v30 = 2 * v29 + 2;
  }
  else
  {
    v28 = &pszDefault;
    v30 = 2;
  }
  v100 = v30;
  v97 = a22;
  v95 = a21;
  v99 = v28;
  v101 = 0;
  v98 = 1LL;
  v31 = *a20;
  v96 = 1LL;
  if ( v31 )
  {
    v32 = -1LL;
    do
      ++v32;
    while ( v31[v32] );
    v33 = 2 * v32 + 2;
  }
  else
  {
    v31 = &pszDefault;
    v33 = 2;
  }
  v93 = v33;
  v92 = v31;
  v94 = 0;
  v34 = *a19;
  if ( *a19 )
  {
    v35 = -1LL;
    do
      ++v35;
    while ( v34[v35] );
    v36 = v35 + 1;
  }
  else
  {
    v34 = `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
    v36 = 1;
  }
  v90 = v36;
  v87 = a18;
  v89 = v34;
  v91 = 0;
  v88 = 4LL;
  v37 = *a17;
  if ( *a17 )
  {
    v38 = -1LL;
    do
      ++v38;
    while ( v37[v38] );
    v39 = 2 * v38 + 2;
  }
  else
  {
    v37 = &pszDefault;
    v39 = 2;
  }
  v85 = v39;
  v84 = v37;
  v86 = 0;
  v40 = *a16;
  if ( *a16 )
  {
    v41 = -1LL;
    do
      ++v41;
    while ( v40[v41] );
    v42 = v41 + 1;
  }
  else
  {
    v40 = `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
    v42 = 1;
  }
  v82 = v42;
  v79 = a15;
  v81 = v40;
  v83 = 0;
  v80 = 4LL;
  v43 = *a14;
  if ( *a14 )
  {
    v44 = -1LL;
    do
      ++v44;
    while ( v43[v44] );
    v45 = v44 + 1;
  }
  else
  {
    v43 = `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
    v45 = 1;
  }
  v77 = v45;
  v74 = a13;
  v76 = v43;
  v78 = 0;
  v75 = 4LL;
  v46 = *a12;
  if ( *a12 )
  {
    v47 = -1LL;
    do
      ++v47;
    while ( v46[v47] );
    v27 = 2 * v47 + 2;
  }
  else
  {
    v46 = &pszDefault;
  }
  v69 = a11;
  v71 = v46;
  v72 = v27;
  v73 = 0;
  v48 = *a10;
  v70 = 4LL;
  if ( v48 )
  {
    v49 = -1LL;
    do
      ++v49;
    while ( v48[v49] );
    v50 = v49 + 1;
  }
  else
  {
    v48 = `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
    v50 = 1;
  }
  v67 = v50;
  v64 = a9;
  v66 = v48;
  v68 = 0;
  v65 = 4LL;
  v51 = *a8;
  if ( *a8 )
  {
    do
      ++v25;
    while ( v51[v25] );
    v52 = v25 + 1;
  }
  else
  {
    v51 = `DesktopSingleViewShellExperiencePersonality::GetTypeId'::`2'::unique;
    v52 = 1;
  }
  v59 = a7;
  v57 = a6;
  v55 = a5;
  v61 = v51;
  v62 = v52;
  v63 = 0;
  v60 = 4LL;
  v58 = 8LL;
  v56 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 21, v54);
}
