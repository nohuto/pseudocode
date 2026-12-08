/*
 * XREFs of EtwStartAutoLogger
 * Callers:
 *     EtwpEnumerateAutologgerPath
 *     EtwpInitializeAutoLoggers
 *     PerfDiagpStartPerfDiagLogger
 * Callees:
 *     __security_check_cookie
 *     EtwpCreateKeyTreeForPath
 *     EtwpEnableKeyProviders
 *     EtwpParsePoolTagFilter
 *     EtwpStartLogger
 *     EtwpUpdateDisallowList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     PsGetCurrentServerSiloGlobals
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlNtStatusToDosError
 *     RtlpQueryRegistryValues
 *     RtlWriteRegistryValue
 *     wcscmp
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 */

__int64 __fastcall EtwStartAutoLogger(wchar_t *SourceString, const WCHAR *a2, const WCHAR *a3)
{
  GUID *v4; // rsi
  __int64 v5; // rbx
  PCWSTR v6; // rdx
  NTSTATUS RegistryValues; // edi
  PVOID v8; // rax
  _WORD *v9; // rsi
  _WORD *v10; // r12
  _WORD *v11; // r14
  _DWORD *v12; // r13
  int v13; // r15d
  int v14; // eax
  unsigned int v15; // edi
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned __int16 v18; // cx
  _WORD *v19; // r12
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // si
  __int64 v22; // rcx
  _DWORD *v23; // rcx
  int v24; // eax
  int v25; // eax
  unsigned int v26; // eax
  const WCHAR *v27; // rdx
  GUID v28; // xmm0
  __int64 v29; // rsi
  __int64 v30; // rcx
  int started; // eax
  unsigned int v32; // r15d
  unsigned int i; // eax
  unsigned int v34; // esi
  GUID *v35; // r12
  int v36; // r14d
  _QWORD *CurrentServerSiloGlobals; // rax
  _QWORD *v38; // rax
  const WCHAR *v39; // rdx
  ULONG v40; // eax
  ULONG Class; // [rsp+20h] [rbp-E0h]
  ULONG Classa; // [rsp+20h] [rbp-E0h]
  ULONG Classb; // [rsp+20h] [rbp-E0h]
  _WORD v45[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v46; // [rsp+44h] [rbp-BCh] BYREF
  GUID *Pool2; // [rsp+48h] [rbp-B8h]
  unsigned int v48; // [rsp+50h] [rbp-B0h] BYREF
  int v49; // [rsp+54h] [rbp-ACh] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v51; // [rsp+60h] [rbp-A0h]
  ULONG Disposition; // [rsp+64h] [rbp-9Ch] BYREF
  int v53; // [rsp+68h] [rbp-98h] BYREF
  int v54; // [rsp+6Ch] [rbp-94h] BYREF
  ULONG ValueData; // [rsp+70h] [rbp-90h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h] BYREF
  __int64 v57; // [rsp+80h] [rbp-80h] BYREF
  __int64 v58; // [rsp+88h] [rbp-78h]
  __int64 v59; // [rsp+90h] [rbp-70h] BYREF
  __int64 v60; // [rsp+98h] [rbp-68h]
  UNICODE_STRING v61; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v62; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v63; // [rsp+B8h] [rbp-48h]
  int v64; // [rsp+C0h] [rbp-40h] BYREF
  int v65; // [rsp+C4h] [rbp-3Ch] BYREF
  int v66; // [rsp+C8h] [rbp-38h] BYREF
  PCWSTR SourceStringa; // [rsp+D0h] [rbp-30h]
  UNICODE_STRING v68; // [rsp+D8h] [rbp-28h] BYREF
  UNICODE_STRING GuidString; // [rsp+E8h] [rbp-18h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+F8h] [rbp-8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+108h] [rbp+8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+138h] [rbp+38h] BYREF
  wchar_t *Str1; // [rsp+148h] [rbp+48h]
  const WCHAR *v74; // [rsp+150h] [rbp+50h]
  GUID Guid; // [rsp+158h] [rbp+58h] BYREF
  int v76; // [rsp+170h] [rbp+70h] BYREF
  int *v77; // [rsp+178h] [rbp+78h]
  int v78; // [rsp+180h] [rbp+80h] BYREF
  int *v79; // [rsp+188h] [rbp+88h]
  int v80; // [rsp+190h] [rbp+90h] BYREF
  __int64 v81; // [rsp+198h] [rbp+98h]
  int v82; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v83; // [rsp+1A8h] [rbp+A8h]
  int v84; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v85; // [rsp+1B8h] [rbp+B8h]
  int v86; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v87; // [rsp+1C8h] [rbp+C8h]
  int v88; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 *v89; // [rsp+1D8h] [rbp+D8h]
  int v90; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 *v91; // [rsp+1E8h] [rbp+E8h]
  int v92; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v93; // [rsp+1F8h] [rbp+F8h]
  int v94; // [rsp+200h] [rbp+100h] BYREF
  __int64 v95; // [rsp+208h] [rbp+108h]
  int v96; // [rsp+210h] [rbp+110h] BYREF
  __int64 v97; // [rsp+218h] [rbp+118h]
  int v98; // [rsp+220h] [rbp+120h] BYREF
  int *v99; // [rsp+228h] [rbp+128h]
  int v100; // [rsp+230h] [rbp+130h] BYREF
  UNICODE_STRING *p_GuidString; // [rsp+238h] [rbp+138h]
  int v102; // [rsp+240h] [rbp+140h] BYREF
  __int64 v103; // [rsp+248h] [rbp+148h]
  int v104; // [rsp+250h] [rbp+150h] BYREF
  unsigned int *v105; // [rsp+258h] [rbp+158h]
  int v106; // [rsp+260h] [rbp+160h] BYREF
  UNICODE_STRING *p_UnicodeString; // [rsp+268h] [rbp+168h]
  int v108; // [rsp+270h] [rbp+170h] BYREF
  __int64 *v109; // [rsp+278h] [rbp+178h]
  int v110; // [rsp+280h] [rbp+180h] BYREF
  int *v111; // [rsp+288h] [rbp+188h]
  int v112; // [rsp+290h] [rbp+190h] BYREF
  UNICODE_STRING *v113; // [rsp+298h] [rbp+198h]
  int v114; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 v115; // [rsp+2A8h] [rbp+1A8h]
  int v116[2]; // [rsp+2C0h] [rbp+1C0h] BYREF
  const wchar_t *v117; // [rsp+2D0h] [rbp+1D0h]
  int *v118; // [rsp+2D8h] [rbp+1D8h]
  int v119; // [rsp+2E0h] [rbp+1E0h]
  int *v120; // [rsp+2E8h] [rbp+1E8h]
  __int128 v121; // [rsp+2F8h] [rbp+1F8h]
  __int128 v122; // [rsp+308h] [rbp+208h]
  __int128 v123; // [rsp+318h] [rbp+218h]
  __int64 v124; // [rsp+328h] [rbp+228h]
  __int64 (__fastcall *v125)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+330h] [rbp+230h]
  const wchar_t *v126; // [rsp+340h] [rbp+240h]
  int *v127; // [rsp+348h] [rbp+248h]
  int v128; // [rsp+350h] [rbp+250h]
  __int64 v129; // [rsp+358h] [rbp+258h]
  __int64 (__fastcall *v130)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+368h] [rbp+268h]
  const wchar_t *v131; // [rsp+378h] [rbp+278h]
  int *v132; // [rsp+380h] [rbp+280h]
  int v133; // [rsp+388h] [rbp+288h]
  __int64 v134; // [rsp+390h] [rbp+290h]
  __int64 (__fastcall *v135)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+3A0h] [rbp+2A0h]
  const wchar_t *v136; // [rsp+3B0h] [rbp+2B0h]
  int *v137; // [rsp+3B8h] [rbp+2B8h]
  int v138; // [rsp+3C0h] [rbp+2C0h]
  __int64 v139; // [rsp+3C8h] [rbp+2C8h]
  __int64 (__fastcall *v140)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+3D8h] [rbp+2D8h]
  const wchar_t *v141; // [rsp+3E8h] [rbp+2E8h]
  int *v142; // [rsp+3F0h] [rbp+2F0h]
  int v143; // [rsp+3F8h] [rbp+2F8h]
  _WORD *v144; // [rsp+400h] [rbp+300h]
  int v145; // [rsp+408h] [rbp+308h]
  __int64 (__fastcall *v146)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+410h] [rbp+310h]
  const wchar_t *v147; // [rsp+420h] [rbp+320h]
  int *v148; // [rsp+428h] [rbp+328h]
  int v149; // [rsp+430h] [rbp+330h]
  __int64 v150; // [rsp+438h] [rbp+338h]
  int v151; // [rsp+440h] [rbp+340h]
  __int64 (__fastcall *v152)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+448h] [rbp+348h]
  const wchar_t *v153; // [rsp+458h] [rbp+358h]
  int *v154; // [rsp+460h] [rbp+360h]
  int v155; // [rsp+468h] [rbp+368h]
  __int64 v156; // [rsp+470h] [rbp+370h]
  int v157; // [rsp+478h] [rbp+378h]
  __int64 (__fastcall *v158)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+480h] [rbp+380h]
  const wchar_t *v159; // [rsp+490h] [rbp+390h]
  int *v160; // [rsp+498h] [rbp+398h]
  int v161; // [rsp+4A0h] [rbp+3A0h]
  int *v162; // [rsp+4A8h] [rbp+3A8h]
  int v163; // [rsp+4B0h] [rbp+3B0h]
  __int64 (__fastcall *v164)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+4B8h] [rbp+3B8h]
  const wchar_t *v165; // [rsp+4C8h] [rbp+3C8h]
  int *v166; // [rsp+4D0h] [rbp+3D0h]
  int v167; // [rsp+4D8h] [rbp+3D8h]
  int *v168; // [rsp+4E0h] [rbp+3E0h]
  int v169; // [rsp+4E8h] [rbp+3E8h]
  __int64 (__fastcall *v170)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+4F0h] [rbp+3F0h]
  const wchar_t *v171; // [rsp+500h] [rbp+400h]
  int *v172; // [rsp+508h] [rbp+408h]
  int v173; // [rsp+510h] [rbp+410h]
  int *v174; // [rsp+518h] [rbp+418h]
  int v175; // [rsp+520h] [rbp+420h]
  __int64 (__fastcall *v176)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+528h] [rbp+428h]
  const wchar_t *v177; // [rsp+538h] [rbp+438h]
  int *v178; // [rsp+540h] [rbp+440h]
  int v179; // [rsp+548h] [rbp+448h]
  int *v180; // [rsp+550h] [rbp+450h]
  __int64 (__fastcall *v181)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+560h] [rbp+460h]
  const wchar_t *v182; // [rsp+570h] [rbp+470h]
  int *v183; // [rsp+578h] [rbp+478h]
  int v184; // [rsp+580h] [rbp+480h]
  wchar_t *Buffer; // [rsp+588h] [rbp+488h]
  int Length; // [rsp+590h] [rbp+490h]
  __int64 (__fastcall *v187)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+598h] [rbp+498h]
  const WCHAR *v188; // [rsp+5A8h] [rbp+4A8h]
  int *v189; // [rsp+5B0h] [rbp+4B0h]
  int v190; // [rsp+5B8h] [rbp+4B8h]
  __int64 v191; // [rsp+5C0h] [rbp+4C0h]
  __int64 (__fastcall *v192)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+5D0h] [rbp+4D0h]
  const wchar_t *v193; // [rsp+5E0h] [rbp+4E0h]
  int *v194; // [rsp+5E8h] [rbp+4E8h]
  int v195; // [rsp+5F0h] [rbp+4F0h]
  unsigned int *v196; // [rsp+5F8h] [rbp+4F8h]
  __int64 (__fastcall *v197)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+608h] [rbp+508h]
  const wchar_t *v198; // [rsp+618h] [rbp+518h]
  int *v199; // [rsp+620h] [rbp+520h]
  int v200; // [rsp+628h] [rbp+528h]
  wchar_t *v201; // [rsp+630h] [rbp+530h]
  int v202; // [rsp+638h] [rbp+538h]
  __int64 (__fastcall *v203)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+640h] [rbp+540h]
  const wchar_t *v204; // [rsp+650h] [rbp+550h]
  int *v205; // [rsp+658h] [rbp+558h]
  int v206; // [rsp+660h] [rbp+560h]
  __int64 v207; // [rsp+668h] [rbp+568h]
  int v208; // [rsp+670h] [rbp+570h]
  __int64 (__fastcall *v209)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+678h] [rbp+578h]
  const wchar_t *v210; // [rsp+688h] [rbp+588h]
  int *v211; // [rsp+690h] [rbp+590h]
  int v212; // [rsp+698h] [rbp+598h]
  int *v213; // [rsp+6A0h] [rbp+5A0h]
  __int64 (__fastcall *v214)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+6B0h] [rbp+5B0h]
  const wchar_t *v215; // [rsp+6C0h] [rbp+5C0h]
  int *v216; // [rsp+6C8h] [rbp+5C8h]
  int v217; // [rsp+6D0h] [rbp+5D0h]
  wchar_t *v218; // [rsp+6D8h] [rbp+5D8h]
  int v219; // [rsp+6E0h] [rbp+5E0h]
  __int64 (__fastcall *v220)(__int64, int, const WCHAR *, unsigned int, __int64, __int64); // [rsp+6E8h] [rbp+5E8h]
  const wchar_t *v221; // [rsp+6F8h] [rbp+5F8h]
  int *v222; // [rsp+700h] [rbp+600h]
  int v223; // [rsp+708h] [rbp+608h]
  int v224; // [rsp+718h] [rbp+618h]

  SourceStringa = a3;
  v74 = a2;
  LODWORD(v63) = 0;
  LODWORD(v60) = 0;
  LODWORD(v58) = 0;
  Str1 = SourceString;
  v64 = 1;
  v4 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  v5 = 0LL;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  DestinationString = 0LL;
  KeyHandle = 0LL;
  Handle = 0LL;
  ValueData = 0;
  v53 = 0;
  GuidString = 0LL;
  v62 = 0LL;
  UnicodeString = 0LL;
  v59 = 0LL;
  v68 = 0LL;
  v57 = 0LL;
  v48 = 0;
  v54 = 0;
  v49 = 0;
  v46 = 0;
  v45[0] = 0;
  v66 = 0;
  v65 = 100;
  v51 = 0;
  Guid = 0LL;
  *(_QWORD *)&v61.Length = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  RtlInitUnicodeString(&DestinationString, v6);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  RegistryValues = ZwOpenKey(&KeyHandle, 0x2001Fu, &ObjectAttributes);
  if ( RegistryValues >= 0 )
  {
    Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x2000uLL, 'PwtE');
    v4 = Pool2;
    if ( !Pool2 || (v8 = ExAllocatePool2(POOL_FLAG_PAGED, 0x504uLL, 'PwtE'), (v5 = (__int64)v8) == 0) )
    {
      RegistryValues = STATUS_NO_MEMORY;
      goto LABEL_92;
    }
    *((_DWORD *)v8 + 11) = 0x20000;
    *((_DWORD *)v8 + 12) = 4;
    RtlInitUnicodeString((PUNICODE_STRING)v8 + 9, SourceString);
    *(_DWORD *)(v5 + 72) = 0x80000000;
    v9 = (_WORD *)(v5 + 180);
    v10 = (_WORD *)(v5 + 224);
    *(_BYTE *)(v5 + 74) = -1;
    v11 = (_WORD *)(v5 + 1252);
    *(_WORD *)(v5 + 72) = 176;
    *(_DWORD *)(v5 + 176) = 1;
    v12 = (_DWORD *)(v5 + 1272);
    v13 = 180;
    memset_0(v116, 0, 0x498uLL);
    *(_QWORD *)v116 = EtwpQueryRegistryCallback;
    v119 = 4;
    v118 = &v76;
    v76 = 4;
    v117 = L"Start";
    v77 = &v53;
    *((_QWORD *)&v122 + 1) = &v78;
    *(_QWORD *)&v122 = L"Immutable";
    *(_QWORD *)&v121 = EtwpQueryRegistryCallback;
    LODWORD(v123) = 4;
    v78 = 4;
    v79 = &v46;
    RegistryValues = RtlpQueryRegistryValues(0x40000000, (const WCHAR *)KeyHandle, (__int64)v116, 0LL, Class, 1);
    if ( RegistryValues < 0 )
    {
      goto LABEL_91;
    }
    if ( !SourceStringa )
    {
LABEL_14:
      if ( !v46 )
      {
        if ( Handle )
        {
          v124 = 0LL;
          v120 = &v53;
          v121 = 0LL;
          v122 = 0LL;
          v123 = 0LL;
          RegistryValues = RtlpQueryRegistryValues(0x40000000, (const WCHAR *)Handle, (__int64)v116, 0LL, Classa, 1);
          if ( RegistryValues < 0 )
          {
            RegistryValues = 0;
          }
        }
      }
      if ( !v53 )
      {
        goto LABEL_91;
      }
      LODWORD(v62) = 40;
      v119 = 4;
      *(_QWORD *)v116 = EtwpQueryRegistryCallback;
      v118 = &v76;
      v117 = L"FlushThreshold";
      v76 = 4;
      v77 = (int *)(v5 + 76);
      *(_QWORD *)&v121 = EtwpQueryRegistryCallback;
      *((_QWORD *)&v122 + 1) = &v78;
      *(_QWORD *)&v122 = L"BufferSize";
      v79 = (int *)(v5 + 48);
      v127 = &v80;
      v126 = L"MinimumBuffers";
      v81 = v5 + 52;
      v132 = &v82;
      v131 = L"FlushTimer";
      v83 = v5 + 68;
      v137 = &v84;
      v136 = L"MaximumBuffers";
      v85 = v5 + 56;
      v142 = &v86;
      v141 = L"FileName";
      v144 = v45;
      v87 = v5 + 128;
      v63 = v5 + 184;
      v148 = &v88;
      v147 = L"EnableKernelFlags";
      v89 = &v62;
      v58 = v5 + 228;
      v154 = &v90;
      v153 = L"StackWalkingFilter";
      LODWORD(v123) = 4;
      v78 = 4;
      v125 = EtwpQueryRegistryCallback;
      v128 = 4;
      v80 = 4;
      v130 = EtwpQueryRegistryCallback;
      v133 = 4;
      v82 = 4;
      v135 = EtwpQueryRegistryCallback;
      v138 = 4;
      v84 = 4;
      v140 = EtwpQueryRegistryCallback;
      v143 = 1;
      v86 = 1;
      v146 = EtwpQueryRegistryCallback;
      v149 = 3;
      v88 = 3;
      LODWORD(v57) = 1024;
      v152 = EtwpQueryRegistryCallback;
      v155 = 3;
      v90 = 3;
      v91 = &v57;
      v160 = &v92;
      v159 = L"ClockType";
      v162 = &v64;
      v93 = v5 + 40;
      v166 = &v94;
      v165 = L"MaxFileSize";
      v168 = &v65;
      v95 = v5 + 60;
      v172 = &v96;
      v171 = L"LogFileMode";
      v174 = &v66;
      v97 = v5 + 64;
      v178 = &v98;
      v177 = L"DisableRealtimePersistence";
      v99 = &v54;
      v183 = &v100;
      v182 = L"Guid";
      Buffer = v45;
      p_GuidString = &GuidString;
      v189 = &v102;
      v188 = L"FileCounter";
      v103 = v5 + 96;
      v194 = &v104;
      v193 = L"FileMax";
      v105 = &v48;
      v199 = &v106;
      v158 = EtwpQueryRegistryCallback;
      v161 = 4;
      v163 = 4;
      v92 = 4;
      v164 = EtwpQueryRegistryCallback;
      v167 = 4;
      v169 = 4;
      v94 = 4;
      v170 = EtwpQueryRegistryCallback;
      v173 = 4;
      v175 = 4;
      v96 = 4;
      v176 = EtwpQueryRegistryCallback;
      v179 = 4;
      v98 = 4;
      v181 = EtwpQueryRegistryCallback;
      v184 = 1;
      v100 = 1;
      v187 = EtwpQueryRegistryCallback;
      v190 = 4;
      v102 = 4;
      v192 = EtwpQueryRegistryCallback;
      v195 = 4;
      v104 = 4;
      v197 = EtwpQueryRegistryCallback;
      v198 = L"PoolTagFilter";
      v200 = 1;
      v201 = v45;
      p_UnicodeString = &UnicodeString;
      v60 = v5 + 1276;
      v205 = &v108;
      v204 = L"StackCaching";
      v109 = &v59;
      v211 = &v110;
      v210 = L"EnableSecurityProvider";
      v111 = &v49;
      v216 = &v112;
      v215 = L"DisallowList";
      v218 = v45;
      v113 = &v68;
      v222 = &v114;
      v221 = L"V2Options";
      v223 = 11;
      v114 = 11;
      v106 = 1;
      v203 = EtwpQueryRegistryCallback;
      v206 = 3;
      v108 = 3;
      v209 = EtwpQueryRegistryCallback;
      v212 = 4;
      v110 = 4;
      v214 = EtwpQueryRegistryCallback;
      v217 = 1;
      v112 = 1;
      v220 = EtwpQueryRegistryCallback;
      v115 = v5 + 80;
      LODWORD(v59) = 8;
      v224 = 8;
      RegistryValues = RtlpQueryRegistryValues(0x40000000, (const WCHAR *)KeyHandle, (__int64)v116, 0LL, Classa, 1);
      if ( RegistryValues < 0 )
      {
        goto LABEL_91;
      }
      if ( Handle )
      {
        if ( v46 )
        {
          *(_QWORD *)&v121 = 0LL;
          v118 = &v102;
          *(_QWORD *)v116 = EtwpQueryRegistryCallback;
          v117 = L"FileCounter";
          v119 = 4;
          v120 = (int *)(v5 + 96);
          v77 = (int *)(v5 + 96);
          v76 = 4;
        }
        else
        {
          v120 = (int *)(v5 + 76);
          *((_QWORD *)&v123 + 1) = v5 + 48;
          v129 = v5 + 52;
          v134 = v5 + 68;
          v139 = v5 + 56;
          v144 = *(_WORD **)(v5 + 136);
          v145 = *(unsigned __int16 *)(v5 + 128);
          v150 = v63;
          v151 = v62;
          v156 = v58;
          v157 = v57;
          v162 = (int *)(v5 + 40);
          v168 = (int *)(v5 + 60);
          v174 = (int *)(v5 + 64);
          v180 = &v54;
          Buffer = GuidString.Buffer;
          Length = GuidString.Length;
          v191 = v5 + 96;
          v196 = &v48;
          v201 = UnicodeString.Buffer;
          v202 = UnicodeString.Length;
          v207 = v60;
          v208 = v59;
          v213 = &v49;
          v218 = v68.Buffer;
          v219 = v68.Length;
        }
        RtlpQueryRegistryValues(0x40000000, (const WCHAR *)Handle, (__int64)v116, 0LL, Classb, 1);
      }
      v14 = *(_DWORD *)(v5 + 112) | 2;
      *(_DWORD *)(v5 + 112) = v14;
      if ( !v54 )
      {
        *(_DWORD *)(v5 + 112) = v14 | 1;
      }
      v15 = (unsigned int)v62 >> 2;
      if ( (unsigned __int16)((unsigned int)v62 >> 2) )
      {
        *(_WORD *)(v5 + 182) = 1;
        *v9 = v15 + 1;
        ++*(_WORD *)(v5 + 178);
        *(_WORD *)(v5 + 176) += v15 + 1;
        v13 = 4 * (unsigned __int16)*v9 + 180;
      }
      v16 = v57;
      if ( (_DWORD)v57 )
      {
        v17 = (unsigned int)v57 >> 2;
        *(_WORD *)(v5 + 226) = 3;
        v18 = (v16 >> 2) + 1;
        if ( (v16 & 3) == 0 )
        {
          v18 = v17;
        }
        *v10 = v18 + 1;
        ++*(_WORD *)(v5 + 178);
        *(_WORD *)(v5 + 176) += *v10;
        v13 += 4 * (unsigned __int16)*v10;
        if ( (_WORD)v15 )
        {
          v9 += 2 * (unsigned __int16)*v9;
        }
        if ( v9 != v10 )
        {
          memmove(v9, (const void *)(v5 + 224), 4LL * v18 + 4);
        }
      }
      if ( UnicodeString.Buffer )
      {
        v19 = (_WORD *)(v5 + 4 * (*(unsigned __int16 *)(v5 + 176) + 44LL));
        v20 = EtwpParsePoolTagFilter(&UnicodeString, v5 + 1256);
        v21 = v20;
        if ( v20 )
        {
          *(_WORD *)(v5 + 1254) = 4;
          *v11 = v20 + 1;
          ++*(_WORD *)(v5 + 178);
          *(_WORD *)(v5 + 176) += *v11;
          v13 += 4 * (unsigned __int16)*v11;
          if ( v19 != v11 )
          {
            memmove(v19, (const void *)(v5 + 1252), 4LL * v20 + 4);
          }
        }
      }
      else
      {
        v21 = v51;
      }
      if ( (_DWORD)v59 == 8 )
      {
        v22 = *(unsigned __int16 *)(v5 + 176);
        *v12 = 327683;
        ++*(_WORD *)(v5 + 178);
        *(_WORD *)(v5 + 176) += *(_WORD *)v12;
        v23 = (_DWORD *)(v5 + 4 * (v22 + 44));
        v13 += 4 * *(unsigned __int16 *)v12;
        if ( v23 != v12 )
        {
          memmove(v23, (const void *)(v5 + 1272), 0xCuLL);
        }
      }
      if ( !(_WORD)v15 && !(_DWORD)v57 && !(_DWORD)v59 && !v21 )
      {
        *(_DWORD *)(v5 + 72) = 0;
      }
      v24 = *(_DWORD *)(v5 + 64);
      if ( ((v24 & 0x500) == 0 || (v24 & 0x200) != 0)
        && !*(_QWORD *)(v5 + 136)
        && !RtlCreateUnicodeString((PUNICODE_STRING)(v5 + 128), L"%SystemRoot%") )
      {
        RegistryValues = STATUS_NO_MEMORY;
LABEL_91:
        v4 = Pool2;
        goto LABEL_92;
      }
      if ( v49 )
      {
        v25 = *(_DWORD *)(v5 + 64);
        if ( (v25 & 0x80u) == 0 || (v25 & 0x100) == 0 || *(_QWORD *)(v5 + 136) )
        {
          RegistryValues = STATUS_ACCESS_DENIED;
          goto LABEL_91;
        }
        *(_DWORD *)(v5 + 112) |= 0x8004000u;
      }
      if ( v48 )
      {
        v26 = *(_DWORD *)(v5 + 96) + 1;
        *(_DWORD *)(v5 + 96) = v26;
        if ( v26 > v48 || v26 > 0x10 )
        {
          *(_DWORD *)(v5 + 96) = 1;
        }
        v27 = (const WCHAR *)Handle;
        if ( !Handle )
        {
          v27 = (const WCHAR *)KeyHandle;
        }
        RtlWriteRegistryValue(0x40000000u, v27, L"FileCounter", 4u, (PVOID)(v5 + 96), 4u);
      }
      if ( !wcscmp(Str1, L"GlobalLogger") )
      {
        v28 = GlobalLoggerGuid;
        Guid = GlobalLoggerGuid;
      }
      else
      {
        if ( GuidString.Buffer )
        {
          RegistryValues = RtlGUIDFromString(&GuidString, &Guid);
        }
        else
        {
          RegistryValues = STATUS_INVALID_PARAMETER;
        }
        if ( RegistryValues < 0 )
        {
          goto LABEL_91;
        }
        v28 = Guid;
      }
      v29 = *(_QWORD *)&v61.Length;
      v30 = *(_QWORD *)&v61.Length;
      *(_DWORD *)v5 = v13;
      *(GUID *)(v5 + 24) = v28;
      started = EtwpStartLogger(v30, v5);
      v32 = *(unsigned __int16 *)(v5 + 8);
      RegistryValues = started;
      if ( started >= 0 )
      {
        if ( *(_WORD *)(v5 + 8) && v49 )
        {
          for ( i = 0; i < 0x10; ++i )
          {
            if ( !*(_WORD *)(v29 + 2LL * i + 4304) )
            {
              *(_WORD *)(v29 + 2LL * i + 4304) = v32;
              break;
            }
          }
        }
        if ( v68.Length )
        {
          if ( v68.Length == 76 * (v68.Length / 0x4Cu) )
          {
            v61.Buffer = v68.Buffer;
            v61.Length = 76;
            *(&v61.MaximumLength + 2) = 0;
            *(_DWORD *)&v61.MaximumLength = (unsigned __int16)(v68.MaximumLength - v68.Length + 76);
            v34 = v68.Length / 0x4Cu;
            if ( v34 <= 0x200 )
            {
              v35 = Pool2;
              v36 = 0;
              if ( v34 )
              {
                while ( 1 )
                {
                  RegistryValues = RtlGUIDFromString(&v61, &v35[v36]);
                  if ( RegistryValues )
                  {
                    break;
                  }
                  v61.Buffer += 38;
                  if ( ++v36 >= v34 )
                  {
                    goto LABEL_88;
                  }
                }
              }
              else
              {
LABEL_88:
                if ( !RegistryValues )
                {
                  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
                  EtwpUpdateDisallowList(CurrentServerSiloGlobals[104], v32, v34, v35);
                }
              }
            }
          }
        }
        v38 = PsGetCurrentServerSiloGlobals();
        EtwpEnableKeyProviders(v38[104], v32, v74, SourceStringa, v46);
      }
      goto LABEL_91;
    }
    Disposition = 0;
    RtlInitUnicodeString(&DestinationString, SourceStringa);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    RegistryValues = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    if ( RegistryValues == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( (unsigned int)EtwpCreateKeyTreeForPath((__int64)SourceStringa) )
      {
LABEL_11:
        RegistryValues = 0;
        Handle = 0LL;
LABEL_12:
        if ( Disposition == 1 )
        {
          v46 = 1;
        }
        goto LABEL_14;
      }
      RegistryValues = ZwCreateKey(&Handle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    }
    if ( !RegistryValues )
    {
      goto LABEL_12;
    }
    goto LABEL_11;
  }
LABEL_92:
  v39 = (const WCHAR *)KeyHandle;
  if ( KeyHandle )
  {
    if ( RegistryValues < 0 )
    {
      v40 = RtlNtStatusToDosError(RegistryValues);
      v39 = (const WCHAR *)KeyHandle;
      ValueData = v40;
    }
    if ( Handle )
    {
      v39 = (const WCHAR *)Handle;
    }
    RtlWriteRegistryValue(0x40000000u, v39, L"Status", 4u, &ValueData, 4u);
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v5 )
  {
    RtlFreeAnsiString((PUNICODE_STRING)(v5 + 128));
    ExFreePoolWithTag((PVOID)v5, 0);
  }
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  RtlFreeAnsiString(&GuidString);
  RtlFreeAnsiString(&UnicodeString);
  RtlFreeAnsiString(&v68);
  return (unsigned int)RegistryValues;
}
