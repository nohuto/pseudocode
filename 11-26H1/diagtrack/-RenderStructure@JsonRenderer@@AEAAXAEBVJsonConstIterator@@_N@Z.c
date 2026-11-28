/*
 * XREFs of ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180049BA0
 * Callers:
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18004799C (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180048EC0 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180049BA0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180124840 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801E93F0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 * Callees:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180049BA0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18004AF30 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$guid_to_string_upper@D@tlx@@YAXPEADAEBU_GUID@@_N@Z @ 0x18004B900 (--$guid_to_string_upper@D@tlx@@YAXPEADAEBU_GUID@@_N@Z.c)
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18004BBDC (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x18004BDAC (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     _snprintf @ 0x1801FFDF4 (_snprintf.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonRenderer::RenderStructure(JsonRenderer *this, unsigned __int64 a2, char a3)
{
  unsigned int *v3; // r15
  int v5; // edx
  char v6; // bl
  char v7; // si
  int v9; // r13d
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 *v12; // rcx
  __int64 v13; // r10
  __int64 v14; // r8
  unsigned int *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int *v18; // rax
  int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int *v23; // rax
  unsigned int v24; // eax
  bool v25; // zf
  int v26; // eax
  char v27; // si
  __int64 v28; // rcx
  unsigned int v29; // edx
  int v30; // eax
  unsigned int v31; // edx
  int v32; // ecx
  unsigned __int64 v33; // rbx
  int v34; // ecx
  int v35; // ecx
  unsigned __int64 v36; // rbx
  unsigned int v37; // ecx
  void *v38; // rdi
  __int64 v39; // rax
  unsigned int v40; // ecx
  _BYTE *v41; // r11
  unsigned __int64 v42; // rdi
  char *v43; // rdx
  char *v44; // r8
  unsigned __int64 v45; // rcx
  _BYTE *v46; // r11
  unsigned int v47; // edx
  unsigned int v48; // ecx
  unsigned int v49; // edx
  unsigned int v50; // ecx
  unsigned int v51; // esi
  unsigned int v52; // eax
  unsigned int v53; // ecx
  DWORD v54; // ebx
  HANDLE v55; // rcx
  LPVOID v56; // rax
  void *v57; // rsi
  DWORD v58; // ebx
  HANDLE v59; // rax
  LPVOID v60; // rax
  size_t v61; // rbx
  const void *v62; // rdi
  int v63; // edx
  unsigned int v64; // ecx
  size_t v65; // rbx
  void *v66; // rsi
  DWORD v67; // ebx
  HANDLE v68; // rax
  LPVOID v69; // rax
  __int64 v70; // rax
  __int64 v71; // rax
  size_t v72; // rdi
  const void *v73; // rsi
  int v74; // edx
  int v75; // ecx
  size_t v76; // rbx
  HANDLE ProcessHeap; // rax
  LPVOID v78; // rax
  int v79; // ecx
  unsigned __int64 v80; // rax
  int v81; // ecx
  int v82; // ecx
  __int64 v83; // rbx
  unsigned int v84; // ecx
  _BYTE *v85; // r11
  _BYTE *v86; // rsi
  _BYTE *v87; // rdi
  _BYTE *v88; // r8
  _BYTE *v89; // rcx
  _BYTE *v90; // rdx
  __int64 v91; // rdi
  _SYSTEMTIME v92; // xmm0
  unsigned int v93; // eax
  _BYTE *v94; // r11
  _BYTE *v95; // r11
  _QWORD *v96; // rbx
  int v97; // ecx
  unsigned __int64 v98; // rdx
  int v99; // eax
  unsigned __int64 v100; // r10
  unsigned int v101; // r8d
  unsigned int v102; // eax
  FILETIME v103; // rcx
  unsigned int v104; // eax
  __int64 v105; // rbx
  _BYTE *v106; // rdi
  unsigned int v107; // ecx
  unsigned int wYear; // r9d
  char *v109; // r11
  int v110; // r10d
  unsigned int wMonth; // r9d
  char *v112; // r11
  int v113; // r10d
  unsigned int wDay; // r9d
  char *v115; // r11
  int v116; // r10d
  unsigned int wHour; // r9d
  char *v118; // r11
  int v119; // r10d
  unsigned int wMinute; // r9d
  char *v121; // r11
  int v122; // r10d
  unsigned int wSecond; // r9d
  char *v124; // r11
  int v125; // r10d
  char *v126; // r10
  _BYTE *v127; // rax
  unsigned int v128; // edx
  unsigned int v129; // ecx
  unsigned int v130; // edx
  unsigned int v131; // ecx
  unsigned int v132; // ebx
  DWORD v133; // esi
  HANDLE v134; // rax
  LPVOID v135; // rax
  void *v136; // rsi
  HANDLE v137; // rax
  LPVOID v138; // rax
  int v139; // ecx
  unsigned __int64 v140; // rax
  double v141; // xmm6_8
  char *v142; // rbx
  __int64 v143; // rax
  unsigned __int64 v144; // r10
  unsigned int v145; // r8d
  unsigned int v146; // eax
  unsigned int v147; // edx
  unsigned int v148; // ecx
  DWORD v149; // esi
  HANDLE v150; // rax
  LPVOID v151; // rax
  unsigned int dwBytes; // [rsp+30h] [rbp-71h]
  int v154; // [rsp+38h] [rbp-69h]
  __int64 *v155; // [rsp+40h] [rbp-61h] BYREF
  unsigned int v156; // [rsp+48h] [rbp-59h]
  FILETIME FileTime; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v158[2]; // [rsp+58h] [rbp-49h] BYREF
  _QWORD v159[2]; // [rsp+68h] [rbp-39h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+78h] [rbp-29h] BYREF
  _BYTE v161[24]; // [rsp+A0h] [rbp-1h] BYREF
  _QWORD v162[4]; // [rsp+B8h] [rbp+17h] BYREF

  v5 = *((_DWORD *)this + 5);
  v6 = 32 * a3 + 91;
  v7 = a3;
  dwBytes = 15;
  v9 = 2;
  if ( *((_DWORD *)this + 4) == v5 )
  {
    v49 = v5 + 1;
    if ( v49 <= 0xF )
    {
      v51 = 15;
    }
    else
    {
      _BitScanReverse(&v50, v49);
      v51 = (2 << v50) - 1;
      if ( !(2 << v50) )
      {
        if ( v49 == -1 )
LABEL_37:
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        v51 = -2;
      }
    }
    v3 = (unsigned int *)*((_QWORD *)this + 1);
    LODWORD(v38) = *((_BYTE *)this + 24) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v3 )
      v78 = HeapReAlloc(ProcessHeap, (DWORD)v38, v3, v51);
    else
      v78 = HeapAlloc(ProcessHeap, (DWORD)v38, v51);
    if ( !v78 )
      goto LABEL_69;
    *((_DWORD *)this + 5) = v51;
    v7 = a3;
    *((_QWORD *)this + 1) = v78;
  }
  v10 = a2 + 8;
  LODWORD(v11) = 0;
  *(_BYTE *)((unsigned int)(*((_DWORD *)this + 4))++ + *((_QWORD *)this + 1)) = v6;
  v12 = *(__int64 **)a2;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 8LL) )
  {
    v13 = *(unsigned int *)v10;
    v14 = *v12;
    if ( *(_BYTE *)(*v12 + 4 * v13 + 7) >= 0xFEu )
    {
      v11 = *(unsigned int *)(v14
                            + 4LL * ((unsigned int)v13 + ((2 * (*(_DWORD *)(v14 + 4 * v13 + 4) & 0xFFFFFFu) + 15) >> 2)));
      v15 = (unsigned int *)(v14 + 4 * v11);
      if ( *((_BYTE *)v15 + 7) == 0xFD )
      {
        do
        {
          v70 = *v15;
          v25 = *(_BYTE *)(v14 + 4 * v70 + 7) == 0xFD;
          LODWORD(v11) = v70;
          v15 = (unsigned int *)(v14 + 4 * v70);
        }
        while ( v25 );
        v10 = a2 + 8;
      }
    }
  }
  LODWORD(a2) = 0;
  v155 = v12;
  v156 = v11;
  v154 = 0;
  if ( *((_DWORD *)v12 + 2) )
  {
    v16 = *(unsigned int *)v10;
    v17 = *v12;
    if ( *(_BYTE *)(v17 + 4 * v16 + 7) >= 0xFEu )
    {
      a2 = *(unsigned int *)(v17 + 4LL * *(unsigned int *)(v17 + 4 * v16 + 8));
      v18 = (unsigned int *)(v17 + 4 * a2);
      v154 = a2;
      if ( *((_BYTE *)v18 + 7) == 0xFD )
      {
        do
        {
          v71 = *v18;
          v25 = *(_BYTE *)(v17 + 4 * v71 + 7) == 0xFD;
          LODWORD(a2) = v71;
          v18 = (unsigned int *)(v17 + 4 * v71);
          v154 = a2;
        }
        while ( v25 );
      }
    }
  }
  if ( (_DWORD)v11 == (_DWORD)a2 )
    goto LABEL_22;
  v3 = (unsigned int *)((char *)this + 8);
  *((_DWORD *)this + 13) += *((_DWORD *)this + 12);
  while ( 1 )
  {
    if ( *((_BYTE *)this + 56) )
    {
      v61 = *((unsigned int *)this + 10);
      v62 = (const void *)*((_QWORD *)this + 4);
      if ( (unsigned int)v61 > v3[3] - v3[2] )
        JsonInternal::PodVector<char>::GrowBy(v3, (unsigned int)v61);
      memcpy_0((void *)(*(_QWORD *)v3 + v3[2]), v62, v61);
      v64 = v61 + v3[2];
      v3[2] = v64;
      v65 = *((unsigned int *)this + 13);
      if ( (unsigned int)v65 > v3[3] - v64 )
        JsonInternal::PodVector<char>::GrowBy(v3, (unsigned int)v65);
      if ( (_DWORD)v65 )
      {
        LOBYTE(v63) = 32;
        memset_0((void *)(*(_QWORD *)v3 + v3[2]), v63, v65);
      }
      *((_DWORD *)this + 4) += v65;
    }
    if ( v7 )
    {
      v28 = *v155;
      v158[0] = *v155 + 4 * (v156 + 3LL);
      v158[1] = *(_DWORD *)(v28 + 4LL * v156 + 4) & 0xFFFFFF;
      JsonRenderer::RenderString(this, v158);
      v29 = v3[3];
      if ( v3[2] == v29 )
      {
        v47 = v29 + 1;
        if ( v47 <= 0xF )
        {
          LODWORD(v38) = 15;
        }
        else
        {
          _BitScanReverse(&v48, v47);
          LODWORD(v38) = (v9 << v48) - 1;
          if ( !(v9 << v48) )
          {
            if ( v47 == -1 )
              goto LABEL_37;
            LODWORD(v38) = -2;
          }
        }
        v66 = *(void **)v3;
        v67 = *((_BYTE *)v3 + 16) != 0 ? 8 : 0;
        v68 = GetProcessHeap();
        if ( v66 )
          v69 = HeapReAlloc(v68, v67, v66, (unsigned int)v38);
        else
          v69 = HeapAlloc(v68, v67, (unsigned int)v38);
        if ( !v69 )
          goto LABEL_69;
        *(_QWORD *)v3 = v69;
        v3[3] = (unsigned int)v38;
      }
      *(_BYTE *)(v3[2] + *(_QWORD *)v3) = 58;
      v30 = v3[2] + 1;
      v3[2] = v30;
      if ( *((_BYTE *)this + 56) )
      {
        v31 = v3[3];
        if ( v30 == v31 )
        {
          v130 = v31 + 1;
          if ( v130 <= 0xF )
          {
            v132 = 15;
          }
          else
          {
            _BitScanReverse(&v131, v130);
            v132 = (v9 << v131) - 1;
            if ( !(v9 << v131) )
            {
              if ( v130 == -1 )
                goto LABEL_37;
              v132 = -2;
            }
          }
          v136 = *(void **)v3;
          LODWORD(v38) = *((_BYTE *)v3 + 16) != 0 ? 8 : 0;
          v137 = GetProcessHeap();
          if ( v136 )
            v138 = HeapReAlloc(v137, (DWORD)v38, v136, v132);
          else
            v138 = HeapAlloc(v137, (DWORD)v38, v132);
          if ( !v138 )
            goto LABEL_69;
          *(_QWORD *)v3 = v138;
          v3[3] = v132;
        }
        *(_BYTE *)(v3[2]++ + *(_QWORD *)v3) = 32;
      }
    }
    v19 = *(unsigned __int8 *)(*v155 + 4LL * v156 + 7);
    v20 = *v155 + 4LL * v156;
    if ( v19 == 245 )
    {
      v159[0] = v20 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v20 + 4) & 0xFFFFFF) + 15) >> 2);
      v159[1] = (unsigned __int64)*(unsigned int *)(v20 + 8) >> 1;
      JsonRenderer::RenderString(this, v159);
    }
    else if ( v19 == 255 )
    {
      JsonRenderer::RenderStructure(this, (const struct JsonConstIterator *)&v155, 1);
    }
    else
    {
      switch ( *(_BYTE *)(*v155 + 4LL * v156 + 7) )
      {
        case 0xF6:
          v32 = *(_DWORD *)(v20 + 8);
          v33 = (2 * (unsigned __int64)(*(_DWORD *)(v20 + 4) & 0xFFFFFF) + 15) >> 2;
          if ( v32 == 8 )
          {
            v36 = *(_QWORD *)(v20 + 4 * v33);
          }
          else
          {
            v34 = v32 - 1;
            if ( v34 )
            {
              v35 = v34 - 1;
              if ( v35 )
              {
                if ( v35 == v9 )
                  v36 = *(unsigned int *)(v20 + 4 * v33);
                else
                  v36 = 0LL;
              }
              else
              {
                v36 = *(unsigned __int16 *)(v20 + 4 * v33);
              }
            }
            else
            {
              v36 = *(unsigned __int8 *)(v20 + 4 * v33);
            }
          }
          v40 = v3[2];
          if ( v3[3] - v40 >= 0x14 )
            goto LABEL_42;
          v128 = v40 + 20;
          if ( v40 + 20 < v40 )
            goto LABEL_37;
          if ( v128 <= 0xF )
          {
            LODWORD(v38) = 15;
          }
          else
          {
            _BitScanReverse(&v129, v128);
            LODWORD(v38) = (v9 << v129) - 1;
            if ( !(v9 << v129) )
            {
              if ( v128 == -1 )
                goto LABEL_37;
              LODWORD(v38) = -2;
            }
          }
          a2 = *(_QWORD *)v3;
          v133 = *((_BYTE *)v3 + 16) != 0 ? 8 : 0;
          v134 = GetProcessHeap();
          if ( a2 )
            v135 = HeapReAlloc(v134, v133, (LPVOID)a2, (unsigned int)v38);
          else
            v135 = HeapAlloc(v134, v133, (unsigned int)v38);
          if ( !v135 )
            goto LABEL_69;
          *(_QWORD *)v3 = v135;
          v3[3] = (unsigned int)v38;
LABEL_42:
          v41 = v162;
          v42 = *(_QWORD *)v3 + v3[2];
          if ( v36 >= 0x3B9ACA00 )
          {
            do
            {
              v100 = (unsigned __int64)((v36 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
              v101 = v36 - 1000000000 * v100;
              v36 = v100;
              v10 = v101 / 0xA;
              v102 = v101 / 0xA / 0xA;
              *(v41 - 1) = v101 % 0xA + 48;
              LOBYTE(v10) = v101 / 0xA % 0xA + 48;
              *(v41 - 2) = v10;
              *(v41 - 3) = v102 % 0xA + 48;
              *(v41 - 4) = v102 / 0xA % 0xA + 48;
              *(v41 - 5) = v102 / 0xA / 0xA % 0xA + 48;
              *(v41 - 6) = v102 / 0xA / 0xA / 0xA % 0xA + 48;
              *(v41 - 7) = v102 / 0xA / 0xA / 0xA / 0xA % 0xA + 48;
              *(v41 - 8) = v102 / 0xA / 0xA / 0xA / 0xA / 0xA % 0xA + 48;
              v41 -= 9;
              *v41 = v102 / 0xA / 0xA / 0xA / 0xA / 0xA / 0xA % 0xA + 48;
            }
            while ( v100 >= 0x3B9ACA00 );
            v3 = (unsigned int *)((char *)this + 8);
          }
          do
          {
            *--v41 = (unsigned int)v36 % 0xA + 48;
            LODWORD(v36) = (unsigned int)v36 / 0xA;
          }
          while ( (_DWORD)v36 );
          LODWORD(a2) = v154;
          v43 = (char *)((char *)v162 - v41);
          v44 = (char *)((char *)v162 - v41 + v42);
          if ( (unsigned __int64)v44 <= v42 || (unsigned __int64)v44 > v42 + 20 )
          {
            LODWORD(v44) = v42 + 20;
          }
          else
          {
            v45 = v42;
            v46 = &v41[-v42];
            do
            {
              *(_BYTE *)v45 = v46[v45];
              ++v45;
            }
            while ( (char *)(v45 - v42) != v43 );
          }
          *((_DWORD *)this + 4) = (_DWORD)v44 - *v3;
          break;
        case 0xF7:
          v79 = *(_DWORD *)(v20 + 8);
          v80 = (2 * (unsigned __int64)(*(_DWORD *)(v20 + 4) & 0xFFFFFF) + 15) >> 2;
          if ( v79 == 4 )
          {
            v83 = *(int *)(v20 + 4 * v80);
          }
          else
          {
            v81 = v79 - 1;
            if ( v81 )
            {
              v82 = v81 - 1;
              if ( v82 )
              {
                if ( v82 == 6 )
                  v83 = *(_QWORD *)(v20 + 4 * v80);
                else
                  v83 = 0LL;
              }
              else
              {
                v83 = *(__int16 *)(v20 + 4 * v80);
              }
            }
            else
            {
              v83 = *(char *)(v20 + 4 * v80);
            }
          }
          v84 = v3[2];
          if ( v3[3] - v84 >= 0x14 )
            goto LABEL_109;
          v147 = v84 + 20;
          if ( v84 + 20 < v84 )
            goto LABEL_37;
          if ( v147 <= 0xF )
          {
            LODWORD(v38) = 15;
          }
          else
          {
            _BitScanReverse(&v148, v147);
            LODWORD(v38) = (v9 << v148) - 1;
            if ( !(v9 << v148) )
            {
              if ( v147 == -1 )
                goto LABEL_37;
              LODWORD(v38) = -2;
            }
          }
          a2 = *(_QWORD *)v3;
          v149 = *((_BYTE *)v3 + 16) != 0 ? 8 : 0;
          v150 = GetProcessHeap();
          if ( a2 )
            v151 = HeapReAlloc(v150, v149, (LPVOID)a2, (unsigned int)v38);
          else
            v151 = HeapAlloc(v150, v149, (unsigned int)v38);
          if ( !v151 )
            goto LABEL_69;
          LODWORD(a2) = v154;
          *(_QWORD *)v3 = v151;
          v3[3] = (unsigned int)v38;
LABEL_109:
          v85 = (_BYTE *)(*(_QWORD *)v3 + v3[2]);
          v86 = v85 + 20;
          if ( v83 < 0 && v85 < v86 )
          {
            *v85++ = 45;
            v83 = -v83;
          }
          v87 = v161;
          if ( (unsigned __int64)v83 >= 0x3B9ACA00 )
          {
            do
            {
              v144 = (unsigned __int64)(((unsigned __int64)v83 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
              v145 = v83 - 1000000000 * v144;
              v83 = v144;
              v10 = v145 / 0xA;
              v146 = v145 / 0xA / 0xA;
              *(v87 - 1) = v145 % 0xA + 48;
              LOBYTE(v10) = v145 / 0xA % 0xA + 48;
              *(v87 - 2) = v10;
              *(v87 - 3) = v146 % 0xA + 48;
              *(v87 - 4) = v146 / 0xA % 0xA + 48;
              *(v87 - 5) = v146 / 0xA / 0xA % 0xA + 48;
              *(v87 - 6) = v146 / 0xA / 0xA / 0xA % 0xA + 48;
              *(v87 - 7) = v146 / 0xA / 0xA / 0xA / 0xA % 0xA + 48;
              *(v87 - 8) = v146 / 0xA / 0xA / 0xA / 0xA / 0xA % 0xA + 48;
              v87 -= 9;
              *v87 = v146 / 0xA / 0xA / 0xA / 0xA / 0xA / 0xA % 0xA + 48;
            }
            while ( v144 >= 0x3B9ACA00 );
            LODWORD(a2) = v154;
          }
          do
          {
            *--v87 = (unsigned int)v83 % 0xA + 48;
            LODWORD(v83) = (unsigned int)v83 / 0xA;
          }
          while ( (_DWORD)v83 );
          v88 = (_BYTE *)(v161 - v87);
          v3 = (unsigned int *)((char *)this + 8);
          v89 = &v85[v161 - v87];
          if ( v89 <= v85 || v89 > v86 )
          {
            LODWORD(v89) = (_DWORD)v86;
          }
          else
          {
            v90 = v85;
            v91 = v87 - v85;
            do
            {
              *v90 = v90[v91];
              ++v90;
            }
            while ( (_BYTE *)(v90 - v85) != v88 );
          }
          *((_DWORD *)this + 4) = (_DWORD)v89 - *v3;
          break;
        case 0xF8:
          v139 = *(_DWORD *)(v20 + 8);
          v140 = (2 * (unsigned __int64)(*(_DWORD *)(v20 + 4) & 0xFFFFFF) + 15) >> 2;
          if ( v139 == 8 )
          {
            v141 = *(double *)(v20 + 4 * v140);
          }
          else if ( v139 == 4 )
          {
            v141 = *(float *)(v20 + 4 * v140);
          }
          else
          {
            v141 = 0.0;
          }
          if ( v3[3] - v3[2] < 0x20 )
            JsonInternal::PodVector<char>::GrowBy(v3, 32LL);
          v142 = (char *)(*(_QWORD *)v3 + v3[2]);
          if ( _finite(v141) )
          {
            LODWORD(v143) = snprintf(v142, 0x1FuLL, "%.17g", v141);
            if ( (unsigned int)v143 > 0x1F )
              v143 = 31LL;
            v142[v143] = 0;
          }
          else
          {
            strcpy(v142, "null");
            LODWORD(v143) = 4;
          }
          *((_DWORD *)this + 4) = (_DWORD)v142 + v143 - *v3;
          break;
        case 0xF9:
          v96 = (_QWORD *)((char *)this + 8);
          v97 = *((_DWORD *)this + 4);
          v98 = (2 * (unsigned __int64)(*(_DWORD *)(v20 + 4) & 0xFFFFFF) + 15) >> 2;
          if ( *(_DWORD *)(v20 + 8) == 1 )
          {
            v99 = *((_DWORD *)this + 5);
            if ( *(_BYTE *)(v20 + 4 * v98) )
              goto LABEL_124;
          }
          else
          {
            v99 = *((_DWORD *)this + 5);
            if ( *(_DWORD *)(v20 + 8) == 4 && *(_DWORD *)(v20 + 4 * v98) )
            {
LABEL_124:
              if ( (unsigned int)(v99 - v97) < 4 )
                JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 4LL);
              *(_DWORD *)(*((unsigned int *)this + 4) + *v96) = 1702195828;
              *((_DWORD *)this + 4) += 4;
              break;
            }
          }
          if ( (unsigned int)(v99 - v97) < 5 )
            JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 5LL);
          qmemcpy((void *)(*((unsigned int *)this + 4) + *v96), "false", 5);
          *((_DWORD *)this + 4) += 5;
          break;
        case 0xFA:
          if ( *(_DWORD *)(v20 + 8) == 8 )
            v103 = *(FILETIME *)(v20 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v20 + 4) & 0xFFFFFF) + 15) >> 2));
          else
            v103 = 0LL;
          v104 = v3[3] - v3[2];
          FileTime = v103;
          if ( v104 < 0x20 )
            JsonInternal::PodVector<char>::GrowBy(v3, 32LL);
          v105 = v3[2];
          v106 = *(_BYTE **)v3;
          SystemTime = 0LL;
          v106[v105] = 34;
          if ( FileTimeToSystemTime(&FileTime, &SystemTime) )
          {
            v107 = *(unsigned __int64 *)&FileTime % 0x989680;
          }
          else
          {
            v107 = 0;
            SystemTime = 0LL;
          }
          wYear = SystemTime.wYear;
          v109 = &v106[v105 + 5];
          v110 = 4;
          do
          {
            *--v109 = wYear % 0xA + 48;
            wYear /= 0xAu;
            --v110;
          }
          while ( v110 );
          wMonth = SystemTime.wMonth;
          v112 = &v106[v105 + 8];
          v106[v105 + 5] = 45;
          v113 = v9;
          do
          {
            *--v112 = wMonth % 0xA + 48;
            wMonth /= 0xAu;
            --v113;
          }
          while ( v113 );
          wDay = SystemTime.wDay;
          v115 = &v106[v105 + 11];
          v106[v105 + 8] = 45;
          v116 = v9;
          do
          {
            *--v115 = wDay % 0xA + 48;
            wDay /= 0xAu;
            --v116;
          }
          while ( v116 );
          wHour = SystemTime.wHour;
          v118 = &v106[v105 + 14];
          v106[v105 + 11] = 84;
          v119 = v9;
          do
          {
            *--v118 = wHour % 0xA + 48;
            wHour /= 0xAu;
            --v119;
          }
          while ( v119 );
          wMinute = SystemTime.wMinute;
          v121 = &v106[v105 + 17];
          v106[v105 + 14] = 58;
          v122 = v9;
          do
          {
            *--v121 = wMinute % 0xA + 48;
            wMinute /= 0xAu;
            --v122;
          }
          while ( v122 );
          wSecond = SystemTime.wSecond;
          v124 = &v106[v105 + 20];
          v106[v105 + 17] = 58;
          v125 = v9;
          do
          {
            *--v124 = wSecond % 0xA + 48;
            wSecond /= 0xAu;
            --v125;
          }
          while ( v125 );
          v106[v105 + 20] = 46;
          v126 = &v106[v105 + 28];
          LODWORD(v10) = 7;
          do
          {
            *--v126 = v107 % 0xA + 48;
            v107 /= 0xAu;
            v25 = (_DWORD)v10 == 1;
            v10 = (unsigned int)(v10 - 1);
          }
          while ( !v25 );
          v106[v105 + 28] = 90;
          v127 = &v106[v105 + 29];
          *v127 = 34;
          *((_DWORD *)this + 4) = (_DWORD)v127 - *v3 + 1;
          break;
        case 0xFB:
          if ( *(_DWORD *)(v20 + 8) == 16 )
            v92 = *(_SYSTEMTIME *)(v20 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v20 + 4) & 0xFFFFFF) + 15) >> 2));
          else
            v92 = 0LL;
          v93 = v3[3] - v3[2];
          SystemTime = v92;
          if ( v93 < 0x26 )
            JsonInternal::PodVector<char>::GrowBy(v3, 38LL);
          v94 = (_BYTE *)(v3[2] + *(_QWORD *)v3);
          *v94 = 34;
          tlx::guid_to_string_upper<char>(v94 + 1, &SystemTime);
          v95 += 37;
          *v95 = 34;
          *((_DWORD *)this + 4) = (_DWORD)v95 - *v3 + 1;
          break;
        case 0xFC:
          JsonInternal::PodVector<char>::append(v3, "null", 4LL);
          break;
        case 0xFE:
          JsonRenderer::RenderStructure(this, (const struct JsonConstIterator *)&v155, 0);
          break;
        default:
          (**(void (__fastcall ***)(JsonRenderer *, unsigned int *, __int64 **, unsigned int *))this)(
            this,
            v3,
            &v155,
            (unsigned int *)v10);
          break;
      }
    }
    v21 = *v155;
    v22 = *(unsigned int *)(*v155 + 4LL * v156);
    v23 = (unsigned int *)(*v155 + 4 * v22);
    if ( *((_BYTE *)v23 + 7) == 0xFD )
    {
      do
      {
        v39 = *v23;
        v25 = *(_BYTE *)(v21 + 4 * v39 + 7) == 0xFD;
        LODWORD(v22) = v39;
        v23 = (unsigned int *)(v21 + 4 * v39);
      }
      while ( v25 );
    }
    v156 = v22;
    if ( (_DWORD)v22 == (_DWORD)a2 )
      break;
    v24 = v3[3];
    if ( v3[2] != v24 )
      goto LABEL_19;
    if ( v24 + 1 <= 0xF )
    {
      LODWORD(v38) = 15;
    }
    else
    {
      _BitScanReverse(&v37, v24 + 1);
      LODWORD(v38) = (v9 << v37) - 1;
      if ( !(v9 << v37) )
      {
        if ( v24 == -2 )
          goto LABEL_37;
        LODWORD(v38) = -2;
      }
    }
    v57 = *(void **)v3;
    v58 = *((_BYTE *)v3 + 16) != 0 ? 8 : 0;
    v59 = GetProcessHeap();
    if ( v57 )
      v60 = HeapReAlloc(v59, v58, v57, (unsigned int)v38);
    else
      v60 = HeapAlloc(v59, v58, (unsigned int)v38);
    if ( !v60 )
      goto LABEL_69;
LABEL_70:
    *(_QWORD *)v3 = v60;
    v3[3] = (unsigned int)v38;
LABEL_19:
    v7 = a3;
    *(_BYTE *)(v3[2]++ + *(_QWORD *)v3) = 44;
  }
  v25 = *((_BYTE *)this + 56) == 0;
  *((_DWORD *)this + 13) -= *((_DWORD *)this + 12);
  if ( !v25 )
  {
    v72 = *((unsigned int *)this + 10);
    v73 = (const void *)*((_QWORD *)this + 4);
    if ( (unsigned int)v72 > *((_DWORD *)this + 5) - *((_DWORD *)this + 4) )
      JsonInternal::PodVector<char>::GrowBy((char *)this + 8, (unsigned int)v72);
    memcpy_0((void *)(*((_QWORD *)this + 1) + *((unsigned int *)this + 4)), v73, v72);
    v75 = v72 + *((_DWORD *)this + 4);
    *((_DWORD *)this + 4) = v75;
    v76 = *((unsigned int *)this + 13);
    if ( (unsigned int)v76 > *((_DWORD *)this + 5) - v75 )
      JsonInternal::PodVector<char>::GrowBy((char *)this + 8, (unsigned int)v76);
    if ( (_DWORD)v76 )
    {
      LOBYTE(v74) = 32;
      memset_0((void *)(*((_QWORD *)this + 1) + *((unsigned int *)this + 4)), v74, v76);
    }
    *((_DWORD *)this + 4) += v76;
  }
  v7 = a3;
LABEL_22:
  v26 = *((_DWORD *)this + 5);
  v27 = 32 * v7 + 93;
  if ( *((_DWORD *)this + 4) != v26 )
    goto LABEL_23;
  v52 = v26 + 1;
  if ( v52 > 0xF )
  {
    _BitScanReverse(&v53, v52);
    v9 <<= v53;
    dwBytes = v9 - 1;
    if ( !v9 )
    {
      if ( v52 == -1 )
        goto LABEL_37;
      dwBytes = -2;
    }
  }
  v38 = (void *)*((_QWORD *)this + 1);
  v54 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
  LODWORD(a2) = dwBytes;
  v55 = GetProcessHeap();
  if ( v38 )
    v56 = HeapReAlloc(v55, v54, v38, dwBytes);
  else
    v56 = HeapAlloc(v55, v54, dwBytes);
  if ( !v56 )
  {
LABEL_69:
    std::_Xbad_alloc();
    __debugbreak();
    goto LABEL_70;
  }
  *((_QWORD *)this + 1) = v56;
  *((_DWORD *)this + 5) = dwBytes;
LABEL_23:
  *(_BYTE *)((unsigned int)(*((_DWORD *)this + 4))++ + *((_QWORD *)this + 1)) = v27;
}
