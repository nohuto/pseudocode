/*
 * XREFs of ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180050E90
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016EB80 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802F1BC0 (-OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x180050DB4 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x1800524A4 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x180052800 (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z @ 0x180052C00 (-OnShouldAddValue@UtcJsonEtwReader@@MEAA_NAEBUFieldInfo@JsonEventReaderBase@@IPEBX@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800544B8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800558C8 (-AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180055C78 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180056CD0 (-AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x180057E6C (-AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1800EE484 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800F4ED4 (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18010477C (-AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x180128CBC (-AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x180141D28 (-AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     wcsnlen_0 @ 0x18019DC15 (wcsnlen_0.c)
 *     strnlen_0 @ 0x18019DC21 (strnlen_0.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonEventReaderBase::VisitScalar(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned int v2; // eax
  const struct JsonEventReaderBase::FieldInfo *v3; // rsi
  JsonEventReaderBase *v4; // rbx
  int v5; // eax
  unsigned __int64 v6; // rdx
  __int64 v7; // rbp
  int v8; // r9d
  __int64 v9; // rcx
  unsigned int v10; // r9d
  const unsigned __int8 *v11; // r14
  char *v12; // r13
  JsonBuilder *v13; // rbx
  SIZE_T v14; // rdx
  unsigned __int64 v15; // r15
  DWORD v16; // ecx
  size_t v17; // r8
  DWORD v18; // r12d
  __int64 v19; // rcx
  __int64 v20; // r12
  int v21; // r15d
  SIZE_T v22; // rdi
  char *v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rdx
  DWORD *v26; // rcx
  __int64 v27; // rcx
  char *v28; // r15
  char v29; // al
  JsonBuilder *v30; // rbx
  unsigned __int64 v31; // r13
  unsigned __int64 v32; // rbp
  __int64 v33; // rcx
  _QWORD *v34; // r14
  char v35; // al
  JsonBuilder *v36; // rbx
  unsigned __int64 v37; // r12
  unsigned __int64 v38; // r13
  __int64 v39; // r15
  __int64 v40; // rdx
  __int64 v41; // rbp
  unsigned int v42; // edi
  _DWORD *v43; // r9
  char v44; // cl
  HANDLE v45; // rax
  char *v46; // rax
  __int64 v47; // r8
  int v48; // ecx
  char *v49; // rdi
  char *v50; // r10
  __int64 v51; // rcx
  __int64 v52; // rdx
  char *v53; // rcx
  __int64 v54; // rcx
  const CHAR *v55; // rbp
  UINT v56; // r14d
  JsonBuilder *v57; // r12
  char *v58; // r13
  int cchWideChar; // r15d
  unsigned __int64 v60; // r13
  __int64 v61; // rcx
  unsigned int v62; // ecx
  __int64 v63; // r8
  size_t v64; // rdx
  int v65; // r13d
  char *v66; // r10
  __int64 v67; // rcx
  __int64 v68; // rdx
  int v69; // eax
  DWORD *v70; // rdx
  int v71; // eax
  DWORD v72; // r15d
  DWORD LastError; // r15d
  unsigned int v74; // eax
  unsigned __int64 v75; // r8
  unsigned int v76; // r12d
  unsigned __int64 v77; // rcx
  bool v78; // cf
  bool v79; // zf
  __int64 v80; // rcx
  unsigned int v81; // edx
  const CHAR *v82; // r13
  UINT v83; // r14d
  JsonBuilder *v84; // rbp
  __int64 v85; // rcx
  unsigned __int64 v86; // r13
  unsigned int v87; // ecx
  size_t v88; // r8
  size_t v89; // rdx
  int v90; // r13d
  char *v91; // r10
  __int64 v92; // rcx
  __int64 v93; // rdx
  int v94; // eax
  DWORD *v95; // rcx
  size_t v96; // rdx
  int v97; // eax
  __int64 v98; // r12
  __int64 v99; // rdx
  __int64 v100; // r14
  unsigned int v101; // edi
  _DWORD *v102; // r8
  char v103; // cl
  HANDLE ProcessHeap; // rax
  char *v105; // rax
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // rcx
  char *v109; // r8
  __int64 v110; // rcx
  int v111; // ebp
  char *v112; // rdi
  char *v113; // r9
  __int64 v114; // rcx
  __int64 v115; // rdx
  char *v116; // rcx
  __int64 v117; // r9
  __int64 v118; // r8
  __int64 v119; // rdx
  unsigned __int16 *v120; // rcx
  unsigned int v121; // eax
  __int64 v122; // r8
  char *v123; // r9
  const unsigned __int8 *v124; // rax
  unsigned int v125; // edi
  const unsigned __int8 *v126; // rax
  unsigned int v127; // edi
  const unsigned __int8 *v128; // rax
  __int64 v129; // rax
  unsigned int v130; // edi
  unsigned int v131; // ecx
  const struct _SID *v132; // rax
  unsigned int v133; // edi
  const unsigned __int8 *v134; // rax
  const unsigned __int8 *v135; // rax
  const unsigned __int8 *v136; // rax
  const unsigned __int8 *v137; // rax
  __int64 v138; // rax
  __int64 v139; // rax
  const unsigned __int8 *v140; // rax
  const unsigned __int8 *v141; // rax
  char *v142; // r8
  const wchar_t *v143; // r9
  char *v144; // rax
  __int64 v145; // rax
  __int64 v146; // rax
  __int64 v147; // rax
  __int64 v148; // rax
  LPWSTR lpWideCharStr; // [rsp+20h] [rbp-88h]
  LPWSTR lpWideCharStra; // [rsp+20h] [rbp-88h]
  int lpWideCharStre; // [rsp+20h] [rbp-88h]
  int lpWideCharStrb; // [rsp+20h] [rbp-88h]
  int lpWideCharStrc; // [rsp+20h] [rbp-88h]
  int lpWideCharStrd; // [rsp+20h] [rbp-88h]
  unsigned int lpWideCharStrf; // [rsp+20h] [rbp-88h]
  unsigned int lpMultiByteStr; // [rsp+40h] [rbp-68h]
  const CHAR *lpMultiByteStra; // [rsp+40h] [rbp-68h]
  unsigned int v158; // [rsp+48h] [rbp-60h]
  size_t v159; // [rsp+48h] [rbp-60h]
  unsigned __int64 v160; // [rsp+50h] [rbp-58h]
  size_t v161; // [rsp+58h] [rbp-50h]
  __int64 v162; // [rsp+58h] [rbp-50h]
  size_t v163; // [rsp+60h] [rbp-48h] BYREF
  DWORD dwFlags; // [rsp+B8h] [rbp+10h]
  char *dwFlagsa; // [rsp+B8h] [rbp+10h]
  int dwFlagsb; // [rsp+B8h] [rbp+10h]
  DWORD dwFlagsc; // [rsp+B8h] [rbp+10h]
  DWORD dwFlagsd; // [rsp+B8h] [rbp+10h]
  char *dwFlagse; // [rsp+B8h] [rbp+10h]
  int dwFlagsf; // [rsp+B8h] [rbp+10h]
  size_t Size; // [rsp+C0h] [rbp+18h]
  unsigned int Sizea; // [rsp+C0h] [rbp+18h]
  size_t Sizeb; // [rsp+C0h] [rbp+18h]
  unsigned int Sizec; // [rsp+C0h] [rbp+18h]
  size_t Sized; // [rsp+C0h] [rbp+18h]
  unsigned int Sizee; // [rsp+C0h] [rbp+18h]
  size_t Sizef; // [rsp+C0h] [rbp+18h]
  SIZE_T dwBytes; // [rsp+C8h] [rbp+20h]
  __int64 dwBytesa; // [rsp+C8h] [rbp+20h]
  SIZE_T dwBytesb; // [rsp+C8h] [rbp+20h]
  int dwBytesc; // [rsp+C8h] [rbp+20h]
  __int64 dwBytesd; // [rsp+C8h] [rbp+20h]

  v2 = *((unsigned __int16 *)a2 + 22);
  v3 = a2;
  v4 = this;
  if ( v2 == 20 )
  {
LABEL_27:
    v27 = *((unsigned int *)this + 15);
    v28 = (char *)*((_QWORD *)v4 + 8);
    if ( (unsigned int)v27 < 4 )
    {
      v144 = &v28[v27];
      lpWideCharStrc = 4;
LABEL_221:
      *((_QWORD *)v4 + 8) = v144;
      v145 = *(_QWORD *)v4;
      *((_QWORD *)v4 + 7) = 13LL;
      (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v145 + 8))(
        v4,
        a2,
        (char *)a2 + 16,
        L"[ERROR:ConsumePayload(%u)]",
        lpWideCharStrc);
      return;
    }
    *((_QWORD *)v4 + 8) = v28 + 4;
    *((_DWORD *)v4 + 15) = v27 - 4;
    if ( !v28 )
      return;
    if ( *((_WORD *)a2 + 23) == 23 )
    {
      JsonEventReaderBase::AddValueIPv4(v4, a2, v28);
      return;
    }
    v29 = *(bool (__fastcall **)(UtcJsonEtwReader *__hidden, const struct JsonEventReaderBase::FieldInfo *, unsigned int, const void *))(*(_QWORD *)v4 + 56LL) == UtcJsonEtwReader::OnShouldAddValue
        ? UtcJsonEtwReader::OnShouldAddValue(v4, a2, 4u, v28)
        : (*(unsigned __int64 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, char *))(*(_QWORD *)v4 + 56LL))(
            v4,
            a2,
            4LL,
            v28);
    if ( !v29 )
      return;
    v30 = (JsonBuilder *)*((_QWORD *)v4 + 5);
    if ( *(JsonBuilder **)v3 != v30 )
      __int2c();
    JsonBuilder::EnsureRootExists(v30);
    v31 = *(_QWORD *)v30;
    if ( *(_BYTE *)(*(_QWORD *)v30 + 4LL * *((unsigned int *)v3 + 2) + 7) < 0xFEu )
      __int2c();
    v32 = *((_QWORD *)v3 + 3);
    if ( v32 > 0xFFFFFF )
      goto LABEL_38;
    v98 = *((unsigned int *)v30 + 2);
    v99 = 2LL * (unsigned int)v32;
    v100 = (unsigned int)v98 + (unsigned int)((unsigned __int64)(v99 + 15) >> 2);
    v101 = v100 + 1;
    if ( (int)v100 + 1 <= (unsigned int)v98 )
      goto LABEL_116;
    v102 = *(_DWORD **)v30;
    dwFlagse = *(char **)v30;
    if ( *((_DWORD *)v30 + 3) < v101 )
    {
      Sizee = JsonInternal::PodVectorBase::GetNewCapacity(v101, v99);
      dwBytesd = 4LL * Sizee;
      v103 = -*((_BYTE *)v30 + 16);
      v163 = *(_QWORD *)v30;
      dwFlagsf = v103 != 0 ? 8 : 0;
      ProcessHeap = GetProcessHeap();
      if ( v163 )
        v105 = (char *)HeapReAlloc(ProcessHeap, dwFlagsf, (LPVOID)v163, dwBytesd);
      else
        v105 = (char *)HeapAlloc(ProcessHeap, dwFlagsf, dwBytesd);
      dwFlagse = v105;
      v102 = v105;
      if ( !v105 )
        goto LABEL_115;
      v99 = 2LL * (unsigned int)v32;
      *((_DWORD *)v30 + 3) = Sizee;
      *(_QWORD *)v30 = v105;
    }
    *((_DWORD *)v30 + 2) = v101;
    v110 = v98;
    v111 = (v102[v98 + 1] ^ v32) & 0xFFFFFF;
    v102[v110] = 0;
    v102[v110 + 1] ^= v111;
    HIBYTE(v102[v110 + 1]) = -10;
    v112 = *(char **)v30;
    v113 = (char *)*((_QWORD *)v3 + 2);
    Sizef = 4 * v98;
    if ( v31 != *(_QWORD *)v30 && v31 < (unsigned __int64)v113 && (unsigned __int64)v113 < v110 * 4 + v31 )
      v113 = &v112[(_QWORD)v113 - v31];
    memcpy_0(&v102[v110 + 3], v113, v99);
    *(_DWORD *)&dwFlagse[Sizef + 8] = 4;
    if ( (char *)v31 != v112 && v31 < (unsigned __int64)v28 && (unsigned __int64)v28 < Sizef + v31 )
      v28 = &v112[(_QWORD)v28 - v31];
    *(_DWORD *)(*(_QWORD *)v30 + 4 * v100) = *(_DWORD *)v28;
    v114 = *((unsigned int *)v3 + 2);
    v115 = *(unsigned int *)(*(_QWORD *)v30 + 4 * v114 + 8);
    *(_DWORD *)(*(_QWORD *)v30 + 4 * v114 + 8) = v98;
    v116 = (char *)(*(_QWORD *)v30 + 4 * v115);
    *(_DWORD *)(*(_QWORD *)v30 + 4 * v98) = *(_DWORD *)v116;
    *(_DWORD *)v116 = v98;
    return;
  }
  if ( v2 == 21 )
  {
LABEL_39:
    v33 = *((unsigned int *)this + 15);
    v34 = (_QWORD *)*((_QWORD *)v4 + 8);
    if ( (unsigned int)v33 < 8 )
    {
      *((_QWORD *)v4 + 7) = 13LL;
      *((_QWORD *)v4 + 8) = (char *)v34 + v33;
      v142 = (char *)a2 + 16;
      lpWideCharStrb = 8;
      v143 = L"[ERROR:ConsumePayload(%u)]";
LABEL_219:
      (*(void (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, int))(*(_QWORD *)v4 + 8LL))(
        v4,
        a2,
        v142,
        v143,
        lpWideCharStrb);
      return;
    }
    *((_QWORD *)v4 + 8) = v34 + 1;
    *((_DWORD *)v4 + 15) = v33 - 8;
    if ( !v34 )
      return;
    v35 = *(bool (__fastcall **)(UtcJsonEtwReader *__hidden, const struct JsonEventReaderBase::FieldInfo *, unsigned int, const void *))(*(_QWORD *)v4 + 56LL) == UtcJsonEtwReader::OnShouldAddValue
        ? UtcJsonEtwReader::OnShouldAddValue(v4, a2, 8u, v34)
        : (*(unsigned __int64 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, _QWORD *))(*(_QWORD *)v4 + 56LL))(
            v4,
            a2,
            8LL,
            v34);
    if ( !v35 )
      return;
    v36 = (JsonBuilder *)*((_QWORD *)v4 + 5);
    if ( *(JsonBuilder **)v3 != v36 )
      __int2c();
    JsonBuilder::EnsureRootExists(v36);
    v37 = *(_QWORD *)v36;
    if ( *(_BYTE *)(*(_QWORD *)v36 + 4LL * *((unsigned int *)v3 + 2) + 7) < 0xFEu )
      __int2c();
    v38 = *((_QWORD *)v3 + 3);
    if ( v38 > 0xFFFFFF )
      goto LABEL_38;
    v39 = *((unsigned int *)v36 + 2);
    v40 = 2LL * (unsigned int)v38;
    v41 = (unsigned int)v39 + (unsigned int)((unsigned __int64)(v40 + 15) >> 2);
    v42 = v41 + 2;
    if ( (int)v41 + 2 <= (unsigned int)v39 )
      goto LABEL_116;
    v43 = *(_DWORD **)v36;
    dwFlagsa = *(char **)v36;
    if ( *((_DWORD *)v36 + 3) >= v42 )
    {
LABEL_55:
      *((_DWORD *)v36 + 2) = v42;
      v47 = v39;
      v48 = v38 ^ v43[v39 + 1];
      v43[v47] = 0;
      Sizeb = 4 * v39;
      v43[v47 + 1] ^= v48 & 0xFFFFFF;
      HIBYTE(v43[v47 + 1]) = -10;
      v49 = *(char **)v36;
      v50 = (char *)*((_QWORD *)v3 + 2);
      if ( v37 != *(_QWORD *)v36 && v37 < (unsigned __int64)v50 && (unsigned __int64)v50 < v37 + v47 * 4 )
        v50 = &v49[(_QWORD)v50 - v37];
      memcpy_0(&v43[v47 + 3], v50, v40);
      *(_DWORD *)&dwFlagsa[Sizeb + 8] = 8;
      if ( (char *)v37 != v49 && v37 < (unsigned __int64)v34 && (unsigned __int64)v34 < v37 + Sizeb )
        v34 = (_QWORD *)((char *)v34 + (_QWORD)v49 - v37);
      *(_QWORD *)(*(_QWORD *)v36 + 4 * v41) = *v34;
      v51 = *((unsigned int *)v3 + 2);
      v52 = *(unsigned int *)(*(_QWORD *)v36 + 4 * v51 + 8);
      *(_DWORD *)(*(_QWORD *)v36 + 4 * v51 + 8) = v39;
      v53 = (char *)(*(_QWORD *)v36 + 4 * v52);
      *(_DWORD *)(*(_QWORD *)v36 + 4 * v39) = *(_DWORD *)v53;
      *(_DWORD *)v53 = v39;
      return;
    }
    Sizea = JsonInternal::PodVectorBase::GetNewCapacity(v42, v40);
    dwBytesa = 4LL * Sizea;
    v44 = -*((_BYTE *)v36 + 16);
    v163 = *(_QWORD *)v36;
    dwFlagsb = v44 != 0 ? 8 : 0;
    v45 = GetProcessHeap();
    if ( v163 )
      v46 = (char *)HeapReAlloc(v45, dwFlagsb, (LPVOID)v163, dwBytesa);
    else
      v46 = (char *)HeapAlloc(v45, dwFlagsb, dwBytesa);
    dwFlagsa = v46;
    v43 = v46;
    if ( v46 )
    {
      v40 = 2LL * (unsigned int)v38;
      *(_QWORD *)v36 = v46;
      *((_DWORD *)v36 + 3) = Sizea;
      goto LABEL_55;
    }
LABEL_115:
    std::_Xbad_alloc();
    __debugbreak();
    goto LABEL_116;
  }
  if ( v2 != 4 )
  {
    if ( v2 == 300 )
    {
LABEL_139:
      v119 = *((unsigned int *)this + 15);
      v120 = (unsigned __int16 *)*((_QWORD *)this + 8);
      if ( (unsigned int)v119 < 2 )
      {
        *((_QWORD *)v4 + 7) = 13LL;
        *((_QWORD *)v4 + 8) = (char *)v120 + v119;
        v143 = L"[ERROR:ConsumePayload(%u)]";
        lpWideCharStrb = 2;
LABEL_230:
        v142 = (char *)v3 + 16;
        a2 = v3;
        goto LABEL_219;
      }
      *((_QWORD *)v4 + 8) = v120 + 1;
      v121 = v119 - 2;
      *((_DWORD *)v4 + 15) = v119 - 2;
      if ( v120 )
      {
        v122 = *v120;
        v123 = (char *)*((_QWORD *)v4 + 8);
        if ( v121 < (unsigned int)v122 )
        {
          *((_QWORD *)v4 + 8) = &v123[v121];
          *((_QWORD *)v4 + 7) = 13LL;
          (*(void (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, const wchar_t *, _DWORD))(*(_QWORD *)v4 + 8LL))(
            v4,
            v3,
            (__int64)v3 + 16,
            L"[ERROR:ConsumePayload(%u)]",
            v122);
        }
        else
        {
          *((_QWORD *)v4 + 8) = &v123[v122];
          *((_DWORD *)v4 + 15) = v121 - v122;
          if ( v123 )
            JsonEventReaderBase::AddValueWide(v4, v3, v122, v123);
        }
      }
      return;
    }
    if ( v2 > 0x12C )
    {
      switch ( *((_WORD *)a2 + 22) )
      {
        case 0x12D:
LABEL_203:
          v137 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
          if ( v137 )
          {
            v127 = *(unsigned __int16 *)v137;
            goto LABEL_205;
          }
          break;
        case 0x12E:
          v124 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
          if ( v124 )
          {
            v125 = (unsigned __int16)__ROR2__(*(_WORD *)v124, 8);
            v126 = JsonEventReaderBase::ConsumePayload(v4, v3, v125);
            if ( v126 )
              goto LABEL_149;
          }
          break;
        case 0x12F:
          v140 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
          if ( v140 )
          {
            v127 = (unsigned __int16)__ROR2__(*(_WORD *)v140, 8);
LABEL_205:
            v128 = JsonEventReaderBase::ConsumePayload(v4, v3, v127);
            if ( v128 )
              goto LABEL_159;
          }
          break;
        case 0x130:
          v125 = *((_DWORD *)this + 15);
          v126 = JsonEventReaderBase::ConsumePayload(this, a2, v125);
LABEL_149:
          JsonEventReaderBase::AddValueWide(v4, v3, v125, v126);
          break;
        case 0x131:
          v127 = *((_DWORD *)this + 15);
          v128 = JsonEventReaderBase::ConsumePayload(this, a2, v127);
LABEL_159:
          JsonEventReaderBase::AddValueAnsi(v4, v3, v127, v128);
          break;
        case 0x132:
          JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 245LL, 2LL);
          break;
        case 0x133:
          v141 = JsonEventReaderBase::ConsumePayload(this, a2, 1u);
          if ( v141 )
            JsonEventReaderBase::AddValueAnsi(v4, v3, 1u, v141);
          break;
        case 0x134:
LABEL_211:
          JsonEventReaderBase::ConsumePayloadAndAddValueRaw(
            this,
            a2,
            (unsigned int)(*((_WORD *)a2 + 23) == 9) + 246,
            *((unsigned __int8 *)this + 34));
          break;
        default:
LABEL_207:
          v138 = *(_QWORD *)this;
          *((_DWORD *)this + 14) = 1630;
          (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v138 + 8))(
            this,
            a2,
            (char *)a2 + 16,
            L"[ERROR:InType=%u]",
            *((unsigned __int16 *)a2 + 22));
          break;
      }
      return;
    }
    switch ( *((_WORD *)a2 + 22) )
    {
      case 0:
        v118 = 252LL;
        lpWideCharStra = 0LL;
        v117 = 0LL;
        goto LABEL_136;
      case 1:
        if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
        {
          v7 = 2 * (unsigned int)*((unsigned __int16 *)a2 + 25);
          v11 = JsonEventReaderBase::ConsumePayload(this, a2, 2 * (unsigned int)*((unsigned __int16 *)a2 + 25));
          goto LABEL_12;
        }
        v5 = wcsnlen_0(*((const wchar_t **)this + 8), (unsigned __int64)*((unsigned int *)this + 15) >> 1);
        v6 = *((unsigned int *)v4 + 15);
        v7 = (unsigned int)(2 * v5);
        v8 = 2;
        v9 = *((_QWORD *)v4 + 8);
        if ( v7 + 2 > v6 )
          v8 = 0;
        v10 = v7 + v8;
        if ( (unsigned int)v6 >= v10 )
        {
          v11 = (const unsigned __int8 *)*((_QWORD *)v4 + 8);
          *((_QWORD *)v4 + 8) = v9 + v10;
          *((_DWORD *)v4 + 15) = v6 - v10;
LABEL_12:
          v12 = (char *)v3 + 16;
          goto LABEL_13;
        }
        *((_QWORD *)v4 + 8) = v9 + v6;
        v12 = (char *)v3 + 16;
        v146 = *(_QWORD *)v4;
        *((_QWORD *)v4 + 7) = 13LL;
        v11 = 0LL;
        (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, const wchar_t *, ...))(v146 + 8))(
          v4,
          v3,
          (__int64)v3 + 16,
          L"[ERROR:ConsumePayload(%u)]",
          v10);
LABEL_13:
        if ( !v11
          || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, _QWORD, const unsigned __int8 *))(*(_QWORD *)v4 + 56LL))(
                v4,
                v3,
                (unsigned int)v7,
                v11) )
        {
          return;
        }
        v13 = (JsonBuilder *)*((_QWORD *)v4 + 5);
        if ( *(JsonBuilder **)v3 != v13 )
          __int2c();
        JsonBuilder::EnsureRootExists(v13);
        v14 = *(_QWORD *)v13;
        dwBytes = *(_QWORD *)v13;
        if ( *(_BYTE *)(*(_QWORD *)v13 + 4LL * *((unsigned int *)v3 + 2) + 7) < 0xFEu )
          __int2c();
        v15 = *((_QWORD *)v12 + 1);
        if ( v15 > 0xFFFFFF )
          goto LABEL_38;
        if ( (unsigned int)v7 > 0xF0000000 )
          goto LABEL_234;
        v16 = *((_DWORD *)v13 + 2);
        dwFlags = v16;
        v17 = 2LL * (unsigned int)v15;
        v18 = v16 + ((v17 + 15) >> 2) + ((unsigned __int64)(v7 + 3) >> 2);
        lpMultiByteStr = v16 + ((v17 + 15) >> 2);
        if ( v18 <= v16 )
          goto LABEL_116;
        if ( *((_DWORD *)v13 + 3) < v18 )
        {
          JsonInternal::PodVector<unsigned int>::GrowTo(v13, v18);
          v16 = dwFlags;
          v14 = dwBytes;
          v17 = 2LL * (unsigned int)v15;
        }
        *((_DWORD *)v13 + 2) = v18;
        v19 = 4LL * v16;
        v20 = v19 + *(_QWORD *)v13;
        Size = v19;
        v21 = (*(_DWORD *)(v20 + 4) ^ v15) & 0xFFFFFF;
        *(_DWORD *)v20 = 0;
        *(_DWORD *)(v20 + 4) ^= v21;
        *(_BYTE *)(v20 + 7) = -11;
        v22 = *(_QWORD *)v13;
        v23 = *(char **)v12;
        if ( v14 != *(_QWORD *)v13 && v14 < (unsigned __int64)v23 && (unsigned __int64)v23 < v19 + v14 )
          v23 += v22 - v14;
        memcpy_0((void *)(v20 + 12), v23, v17);
        *(_DWORD *)(v20 + 8) = v7;
        if ( dwBytes != v22 && dwBytes < (unsigned __int64)v11 && (unsigned __int64)v11 < Size + dwBytes )
          v11 += v22 - dwBytes;
        memcpy_0((void *)(*(_QWORD *)v13 + 4LL * lpMultiByteStr), v11, (unsigned int)v7);
        v24 = *((unsigned int *)v3 + 2);
        v25 = *(unsigned int *)(*(_QWORD *)v13 + 4 * v24 + 8);
        *(_DWORD *)(*(_QWORD *)v13 + 4 * v24 + 8) = dwFlags;
        v26 = (DWORD *)(*(_QWORD *)v13 + 4 * v25);
        *(_DWORD *)(Size + *(_QWORD *)v13) = *v26;
        *v26 = dwFlags;
        return;
      case 2:
        LastError = 13;
        if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
        {
          v76 = *((unsigned __int16 *)a2 + 25);
          v82 = (const CHAR *)JsonEventReaderBase::ConsumePayload(this, a2, v76);
          lpMultiByteStra = v82;
        }
        else
        {
          v74 = strnlen_0(*((const char **)this + 8), *((unsigned int *)this + 15));
          v75 = *((unsigned int *)v4 + 15);
          v76 = v74;
          v77 = v74 + 1LL;
          v78 = v77 < v75;
          v79 = v77 == v75;
          v80 = *((_QWORD *)v4 + 8);
          v81 = v74 + (v78 || v79);
          if ( (unsigned int)v75 < v81 )
          {
            lpWideCharStrf = v74 + (v78 || v79);
            *((_QWORD *)v4 + 8) = v80 + v75;
            v147 = *(_QWORD *)v4;
            lpMultiByteStra = 0LL;
            *((_QWORD *)v4 + 7) = 13LL;
            v82 = 0LL;
            (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, const wchar_t *, ...))(v147 + 8))(
              v4,
              v3,
              (__int64)v3 + 16,
              L"[ERROR:ConsumePayload(%u)]",
              lpWideCharStrf);
          }
          else
          {
            v82 = (const CHAR *)*((_QWORD *)v4 + 8);
            lpMultiByteStra = v82;
            *((_QWORD *)v4 + 8) = v80 + v81;
            *((_DWORD *)v4 + 15) = v75 - v81;
          }
        }
        if ( !v82
          || !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, _QWORD, const CHAR *))(*(_QWORD *)v4 + 56LL))(
                v4,
                v3,
                v76,
                v82) )
        {
          return;
        }
        if ( *((_WORD *)v3 + 23) == 28 || (unsigned int)*((unsigned __int16 *)v3 + 23) - 34 < 2 )
          v83 = 65001;
        else
          v83 = 0;
        v84 = (JsonBuilder *)*((_QWORD *)v4 + 5);
        if ( !v76 )
        {
          JsonBuilder::AddValue((int)v84, (int)&v163, 0, (int)v3, (__int64)v3 + 16, 245, 0, 0LL);
          return;
        }
        if ( v76 > 0x7FFFFFFF )
        {
          LastError = 534;
LABEL_233:
          *((_DWORD *)v4 + 14) = LastError;
          v143 = L"[ERROR:MB2WC=%u]";
          lpWideCharStrb = LastError;
          goto LABEL_230;
        }
        dwBytesc = MultiByteToWideChar(v83, 0, v82, v76, 0LL, 0);
        if ( !dwBytesc )
        {
          LastError = GetLastError();
LABEL_107:
          if ( LastError )
            goto LABEL_233;
          return;
        }
        if ( *(JsonBuilder **)v3 != v84 )
          __int2c();
        JsonBuilder::EnsureRootExists(v84);
        v160 = *(_QWORD *)v84;
        if ( *(_BYTE *)(*(_QWORD *)v84 + 4LL * *((unsigned int *)v3 + 2) + 7) < 0xFEu )
          __int2c();
        v85 = (unsigned int)(2 * dwBytesc);
        v86 = *((_QWORD *)v3 + 3);
        if ( v86 > 0xFFFFFF )
          goto LABEL_38;
        if ( (unsigned int)v85 > 0xF0000000 )
          goto LABEL_234;
        dwFlagsd = *((_DWORD *)v84 + 2);
        v162 = 2LL * (unsigned int)v86;
        v87 = dwFlagsd + ((unsigned __int64)(v162 + 15) >> 2) + ((unsigned __int64)(v85 + 3) >> 2);
        v158 = v87;
        if ( v87 > dwFlagsd )
        {
          JsonInternal::PodVector<unsigned int>::reserve((__int64)v84, v87);
          *((_DWORD *)v84 + 2) = v158;
          v88 = 4LL * dwFlagsd;
          v89 = v88 + *(_QWORD *)v84;
          v163 = v88;
          v159 = v89;
          v90 = (*(_DWORD *)(v89 + 4) ^ v86) & 0xFFFFFF;
          *(_DWORD *)v89 = 0;
          *(_DWORD *)(v89 + 4) ^= v90;
          *(_BYTE *)(v89 + 7) = -11;
          v91 = (char *)*((_QWORD *)v3 + 2);
          if ( v160 != *(_QWORD *)v84 && v160 < (unsigned __int64)v91 && (unsigned __int64)v91 < v88 + v160 )
            v91 += *(_QWORD *)v84 - v160;
          memcpy_0((void *)(v89 + 12), v91, v162);
          *(_DWORD *)(v159 + 8) = 2 * dwBytesc;
          v92 = *((unsigned int *)v3 + 2);
          v93 = *(unsigned int *)(*(_QWORD *)v84 + 4 * v92 + 8);
          *(_DWORD *)(*(_QWORD *)v84 + 4 * v92 + 8) = dwFlagsd;
          v94 = *(_DWORD *)(*(_QWORD *)v84 + 4 * v93);
          v95 = (DWORD *)(*(_QWORD *)v84 + 4 * v93);
          v96 = v163;
          *(_DWORD *)(v163 + *(_QWORD *)v84) = v94;
          *v95 = dwFlagsd;
          v97 = MultiByteToWideChar(
                  v83,
                  0,
                  lpMultiByteStra,
                  v76,
                  (LPWSTR)(v96
                         + *(_QWORD *)v84
                         + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v96 + *(_QWORD *)v84 + 4) & 0xFFFFFF) + 15) >> 2)),
                  dwBytesc);
          if ( v97 == dwBytesc )
            return;
          if ( !v97 )
            LastError = GetLastError();
          if ( !dwFlagsd )
            __int2c();
          *(_BYTE *)(*(_QWORD *)v84 + 4LL * dwFlagsd + 7) = -3;
          goto LABEL_107;
        }
        break;
      case 3:
        JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 247LL, 1LL);
        return;
      case 5:
        JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 247LL, 2LL);
        return;
      case 6:
        v106 = *((unsigned int *)this + 15);
        v107 = *((_QWORD *)this + 8);
        if ( (unsigned int)v106 < 2 )
        {
          lpWideCharStrd = 2;
          goto LABEL_225;
        }
        *((_QWORD *)v4 + 8) = v107 + 2;
        *((_DWORD *)v4 + 15) = v106 - 2;
        if ( v107 )
          JsonEventReaderBase::AddValueRaw(v4, v3, (unsigned int)(*((_WORD *)v3 + 23) != 1) + 245, 2LL, v107);
        return;
      case 7:
        JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 247LL, 4LL);
        return;
      case 8:
        goto LABEL_27;
      case 9:
        v106 = *((unsigned int *)this + 15);
        v107 = *((_QWORD *)this + 8);
        if ( (unsigned int)v106 < 8 )
        {
          lpWideCharStrd = 8;
LABEL_225:
          *((_QWORD *)v4 + 7) = 13LL;
          *((_QWORD *)v4 + 8) = v107 + v106;
          (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, const wchar_t *, ...))(*(_QWORD *)v4 + 8LL))(
            v4,
            v3,
            (__int64)v3 + 16,
            L"[ERROR:ConsumePayload(%u)]",
            lpWideCharStrd);
        }
        else
        {
          *((_QWORD *)v4 + 8) = v107 + 8;
          *((_DWORD *)v4 + 15) = v106 - 8;
          if ( v107 )
            JsonEventReaderBase::AddValueRaw(v4, v3, 247LL, 8LL, v107);
        }
        return;
      case 0xA:
        goto LABEL_39;
      case 0xB:
        JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 248LL, 4LL);
        return;
      case 0xC:
        JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 248LL, 8LL);
        return;
      case 0xD:
        JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 249LL, 4LL);
        return;
      case 0xE:
        if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
          v133 = *((unsigned __int16 *)a2 + 25);
        else
          v133 = *((_DWORD *)this + 15);
        v134 = JsonEventReaderBase::ConsumePayload(this, a2, v133);
        if ( v134 )
          goto LABEL_173;
        return;
      case 0xF:
        v108 = *((unsigned int *)this + 15);
        v109 = (char *)*((_QWORD *)v4 + 8);
        if ( (unsigned int)v108 < 0x10 )
        {
          v144 = &v109[v108];
          lpWideCharStrc = 16;
          goto LABEL_221;
        }
        *((_QWORD *)v4 + 8) = v109 + 16;
        *((_DWORD *)v4 + 15) = v108 - 16;
        if ( v109 )
          JsonEventReaderBase::AddValueGuid(v4, a2, v109);
        return;
      case 0x10:
        goto LABEL_211;
      case 0x11:
        JsonEventReaderBase::ConsumePayloadAndAddValueRaw(this, a2, 250LL, 8LL);
        return;
      case 0x12:
        v135 = JsonEventReaderBase::ConsumePayload(this, a2, 0x10u);
        if ( v135 )
          JsonEventReaderBase::AddValueSystemTime(v4, v3, v135);
        return;
      case 0x13:
        if ( *((_DWORD *)this + 15) >= 8u && (v129 = *((_QWORD *)this + 8)) != 0 )
        {
          v130 = 4 * *(unsigned __int8 *)(v129 + 1) + 8;
          if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
          {
            v131 = *((unsigned __int16 *)a2 + 25);
            if ( v131 < v130 )
            {
              v139 = *(_QWORD *)v4;
              lpWideCharStre = *((unsigned __int16 *)a2 + 25);
              *((_DWORD *)v4 + 14) = 1337;
              (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v139 + 8))(
                v4,
                a2,
                (char *)a2 + 16,
                L"[ERROR:BadSidLength=%u]",
                lpWideCharStre);
              return;
            }
          }
          else
          {
            v131 = 4 * *(unsigned __int8 *)(v129 + 1) + 8;
          }
          v132 = (const struct _SID *)JsonEventReaderBase::ConsumePayload(v4, a2, v131);
          if ( v132 )
            JsonEventReaderBase::AddValueSid(v4, v3, v130, v132);
        }
        else
        {
          JsonEventReaderBase::ConsumePayload(this, a2, 8u);
        }
        return;
      case 0x16:
        goto LABEL_139;
      case 0x17:
        goto LABEL_203;
      case 0x19:
        v136 = JsonEventReaderBase::ConsumePayload(this, a2, 2u);
        if ( v136 )
        {
          v133 = *(unsigned __int16 *)v136;
          v134 = JsonEventReaderBase::ConsumePayload(v4, v3, v133);
          if ( v134 )
LABEL_173:
            JsonEventReaderBase::AddValueHex(v4, v3, v133, v134);
        }
        return;
      default:
        goto LABEL_207;
    }
    goto LABEL_116;
  }
  v54 = *((unsigned int *)this + 15);
  v55 = (const CHAR *)*((_QWORD *)v4 + 8);
  if ( !(_DWORD)v54 )
  {
    *((_QWORD *)v4 + 7) = 13LL;
    *((_QWORD *)v4 + 8) = &v55[v54];
    (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)v4 + 8LL))(
      v4,
      a2,
      (char *)a2 + 16,
      L"[ERROR:ConsumePayload(%u)]",
      1);
    return;
  }
  *((_QWORD *)v4 + 8) = v55 + 1;
  *((_DWORD *)v4 + 15) = v54 - 1;
  if ( v55 )
  {
    if ( *((_WORD *)a2 + 23) != 1 )
    {
      lpWideCharStra = (LPWSTR)v55;
      this = v4;
      v117 = 1LL;
      v118 = 246LL;
      if ( *((_WORD *)a2 + 23) == 13 && (*((_BYTE *)v4 + 33) & 4) == 0 )
        v118 = 249LL;
LABEL_136:
      JsonEventReaderBase::AddValueRaw(this, a2, v118, v117, lpWideCharStra);
      return;
    }
    if ( !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, __int64, const CHAR *))(*(_QWORD *)v4 + 56LL))(
            v4,
            a2,
            1LL,
            v55) )
      return;
    if ( *((_WORD *)v3 + 23) == 28 || (unsigned int)*((unsigned __int16 *)v3 + 23) - 34 < 2 )
      v56 = 65001;
    else
      v56 = 0;
    v57 = (JsonBuilder *)*((_QWORD *)v4 + 5);
    v58 = (char *)v3 + 16;
    cchWideChar = MultiByteToWideChar(v56, 0, v55, 1, 0LL, 0);
    if ( !cchWideChar )
    {
      v72 = GetLastError();
      goto LABEL_80;
    }
    if ( *(JsonBuilder **)v3 != v57 )
      __int2c();
    JsonBuilder::EnsureRootExists(v57);
    dwBytesb = *(_QWORD *)v57;
    if ( *(_BYTE *)(*(_QWORD *)v57 + 4LL * *((unsigned int *)v3 + 2) + 7) < 0xFEu )
      __int2c();
    v60 = *((_QWORD *)v3 + 3);
    v61 = (unsigned int)(2 * cchWideChar);
    if ( v60 <= 0xFFFFFF )
    {
      if ( (unsigned int)v61 > 0xF0000000 )
LABEL_234:
        std::_Xlength_error("JsonBuilder - cbValue too large");
      dwFlagsc = *((_DWORD *)v57 + 2);
      v163 = 2LL * (unsigned int)v60;
      v62 = dwFlagsc + ((v163 + 15) >> 2) + ((unsigned __int64)(v61 + 3) >> 2);
      Sizec = v62;
      if ( v62 <= dwFlagsc )
LABEL_116:
        std::_Xlength_error("JsonBuilder - too much data");
      JsonInternal::PodVector<unsigned int>::reserve((__int64)v57, v62);
      *((_DWORD *)v57 + 2) = Sizec;
      v63 = 4LL * dwFlagsc;
      v64 = v63 + *(_QWORD *)v57;
      v161 = v63;
      Sized = v64;
      v65 = (*(_DWORD *)(v64 + 4) ^ v60) & 0xFFFFFF;
      *(_DWORD *)v64 = 0;
      *(_DWORD *)(v64 + 4) ^= v65;
      v58 = (char *)v3 + 16;
      *(_BYTE *)(v64 + 7) = -11;
      v66 = (char *)*((_QWORD *)v3 + 2);
      if ( dwBytesb != *(_QWORD *)v57 && dwBytesb < (unsigned __int64)v66 && (unsigned __int64)v66 < dwBytesb + v63 )
        v66 += *(_QWORD *)v57 - dwBytesb;
      memcpy_0((void *)(v64 + 12), v66, v163);
      *(_DWORD *)(Sized + 8) = 2 * cchWideChar;
      v67 = *((unsigned int *)v3 + 2);
      v68 = *(unsigned int *)(*(_QWORD *)v57 + 4 * v67 + 8);
      *(_DWORD *)(*(_QWORD *)v57 + 4 * v67 + 8) = dwFlagsc;
      v69 = *(_DWORD *)(*(_QWORD *)v57 + 4 * v68);
      v70 = (DWORD *)(*(_QWORD *)v57 + 4 * v68);
      *(_DWORD *)(v161 + *(_QWORD *)v57) = v69;
      *v70 = dwFlagsc;
      v71 = MultiByteToWideChar(
              v56,
              0,
              v55,
              1,
              (LPWSTR)(v161
                     + *(_QWORD *)v57
                     + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v161 + *(_QWORD *)v57 + 4) & 0xFFFFFF) + 15) >> 2)),
              cchWideChar);
      if ( v71 == cchWideChar )
        return;
      if ( v71 )
        v72 = 13;
      else
        v72 = GetLastError();
      if ( !dwFlagsc )
        __int2c();
      *(_BYTE *)(*(_QWORD *)v57 + 4LL * dwFlagsc + 7) = -3;
LABEL_80:
      if ( v72 )
      {
        v148 = *(_QWORD *)v4;
        *((_DWORD *)v4 + 14) = v72;
        LODWORD(lpWideCharStr) = v72;
        (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v148 + 8))(
          v4,
          v3,
          v58,
          L"[ERROR:MB2WC=%u]",
          lpWideCharStr);
      }
      return;
    }
LABEL_38:
    std::_Xlength_error("JsonBuilder - cchName too large");
  }
}
