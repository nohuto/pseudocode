/*
 * XREFs of ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180032090
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@Z @ 0x180031F50 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonBuilder@@@.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180032090 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1800330A0 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x18007E70C (-ApplyTrigger@ScenarioInst@Diagnostics@Microsoft@@QEAA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802EFCB0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 * Callees:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180032090 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180033B40 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$guid_to_string_upper@D@tlx@@YAXPEADAEBU_GUID@@_N@Z @ 0x180034570 (--$guid_to_string_upper@D@tlx@@YAXPEADAEBU_GUID@@_N@Z.c)
 *     ??$filetime_to_string@D@tlx@@YAXPEADAEBU_FILETIME@@_N@Z @ 0x180034790 (--$filetime_to_string@D@tlx@@YAXPEADAEBU_FILETIME@@_N@Z.c)
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180034A08 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180034BA0 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     _snprintf @ 0x18019B784 (_snprintf.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonRenderer::RenderStructure(JsonRenderer *this, const struct JsonConstIterator *a2, __int64 a3)
{
  int v3; // eax
  char v4; // r14
  unsigned __int64 v5; // rbx
  unsigned int v8; // r12d
  __int64 v9; // rdx
  __int64 *v10; // r9
  __int64 v11; // rcx
  __int64 v12; // r15
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  __int64 v19; // r8
  unsigned int *v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  bool v23; // zf
  int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // eax
  unsigned int v28; // ecx
  unsigned int v29; // eax
  unsigned int v30; // ecx
  unsigned int v31; // eax
  unsigned int v32; // ecx
  HANDLE v33; // rax
  LPVOID v34; // rax
  size_t v35; // rbx
  const void *v36; // r13
  int v37; // edx
  size_t v38; // rbx
  int v39; // ecx
  unsigned __int64 v40; // rbx
  int v41; // ecx
  int v42; // ecx
  size_t v43; // rsi
  const void *v44; // r15
  int v45; // edx
  __int64 v46; // r8
  int v47; // ecx
  size_t v48; // rsi
  int v49; // ecx
  unsigned int v50; // ecx
  _BYTE *v51; // r11
  unsigned __int64 v52; // r13
  unsigned __int64 v53; // r9
  char *v54; // r8
  char *v55; // rdx
  _BYTE *v56; // rcx
  _BYTE *v57; // r11
  unsigned int v58; // eax
  unsigned int v59; // ecx
  unsigned int v60; // eax
  unsigned int v61; // ecx
  unsigned int v62; // r13d
  unsigned __int64 v63; // r10
  unsigned int v64; // r8d
  unsigned int v65; // edx
  unsigned int v66; // r8d
  unsigned int v67; // edx
  unsigned int v68; // r8d
  DWORD v69; // r13d
  HANDLE v70; // rax
  void *v71; // r8
  DWORD v72; // edx
  void *v73; // rcx
  LPVOID v74; // rax
  int v75; // ecx
  unsigned __int64 v76; // rax
  int v77; // ecx
  int v78; // ecx
  __int64 v79; // rbx
  DWORD v80; // r13d
  HANDLE v81; // rax
  LPVOID v82; // rax
  DWORD v83; // r13d
  HANDLE ProcessHeap; // rax
  LPVOID v85; // rax
  _QWORD *v86; // r13
  unsigned __int64 v87; // rax
  char *v88; // rbx
  _BYTE *v89; // r11
  _BYTE *v90; // r13
  _BYTE *v91; // r8
  _BYTE *v92; // r9
  _BYTE *v93; // rdx
  _BYTE *v94; // rcx
  __int64 v95; // r8
  __int128 *v96; // rax
  __int128 v97; // xmm0
  unsigned int v98; // eax
  _BYTE *v99; // r11
  _BYTE *v100; // r11
  __int64 v101; // rcx
  unsigned int v102; // eax
  _BYTE *v103; // rbx
  _BYTE *v104; // rsi
  unsigned __int64 v105; // r10
  unsigned int v106; // r8d
  unsigned int v107; // edx
  unsigned int v108; // r8d
  unsigned int v109; // edx
  unsigned int v110; // r8d
  int v111; // ecx
  unsigned __int64 v112; // rax
  double v113; // xmm6_8
  char *v114; // rbx
  __int64 v115; // rax
  DWORD v116; // r13d
  HANDLE v117; // rax
  LPVOID v118; // rax
  HANDLE v119; // rax
  LPVOID v120; // rax
  char v121; // [rsp+28h] [rbp-89h]
  __int64 *lpMem; // [rsp+30h] [rbp-81h]
  void *lpMema; // [rsp+30h] [rbp-81h]
  __int64 *lpMemb; // [rsp+30h] [rbp-81h]
  DWORD lpMemc; // [rsp+30h] [rbp-81h]
  __int64 *v126; // [rsp+38h] [rbp-79h] BYREF
  unsigned int v127; // [rsp+40h] [rbp-71h]
  __int64 v128; // [rsp+48h] [rbp-69h] BYREF
  _QWORD v129[2]; // [rsp+50h] [rbp-61h] BYREF
  _QWORD v130[2]; // [rsp+60h] [rbp-51h] BYREF
  LPVOID v131[2]; // [rsp+70h] [rbp-41h] BYREF
  __int128 v132; // [rsp+80h] [rbp-31h] BYREF
  __int128 v133; // [rsp+90h] [rbp-21h] BYREF
  _BYTE v134[24]; // [rsp+B8h] [rbp+7h] BYREF
  _QWORD v135[3]; // [rsp+D0h] [rbp+1Fh] BYREF

  v3 = *((_DWORD *)this + 5);
  LODWORD(v5) = (unsigned __int8)a3;
  v4 = a3;
  LOBYTE(v5) = 32 * a3 + 91;
  v121 = a3;
  v8 = 15;
  if ( *((_DWORD *)this + 4) == v3 )
  {
    v29 = v3 + 1;
    if ( v29 <= 0xF )
    {
      LODWORD(v12) = 15;
    }
    else
    {
      _BitScanReverse(&v30, v29);
      LODWORD(v12) = (2 << v30) - 1;
      if ( !(2 << v30) )
      {
        if ( v29 == -1 )
LABEL_31:
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        LODWORD(v12) = -2;
      }
    }
    lpMema = (void *)*((_QWORD *)this + 1);
    v83 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( lpMema )
      v85 = HeapReAlloc(ProcessHeap, v83, lpMema, (unsigned int)v12);
    else
      v85 = HeapAlloc(ProcessHeap, v83, (unsigned int)v12);
    if ( !v85 )
      goto LABEL_94;
    *((_QWORD *)this + 1) = v85;
    *((_DWORD *)this + 5) = v12;
  }
  LODWORD(v9) = 0;
  *(_BYTE *)((unsigned int)(*((_DWORD *)this + 4))++ + *((_QWORD *)this + 1)) = v5;
  v10 = *(__int64 **)a2;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 8LL) )
  {
    a3 = *((unsigned int *)a2 + 2);
    v11 = *v10;
    if ( *(_BYTE *)(*v10 + 4 * a3 + 7) >= 0xFEu )
    {
      a3 = v11 + 4LL * ((unsigned int)a3 + ((2 * (*(_DWORD *)(v11 + 4 * a3 + 4) & 0xFFFFFFu) + 15) >> 2));
      do
      {
        v9 = *(unsigned int *)a3;
        a3 = v11 + 4 * v9;
      }
      while ( *(_BYTE *)(a3 + 7) == 0xFD );
    }
  }
  LODWORD(v12) = 0;
  v126 = *(__int64 **)a2;
  v127 = v9;
  if ( *((_DWORD *)v10 + 2) )
  {
    v13 = *((unsigned int *)a2 + 2);
    v14 = *v10;
    if ( *(_BYTE *)(*v10 + 4 * v13 + 7) >= 0xFEu )
    {
      a3 = v14 + 4LL * *(unsigned int *)(v14 + 4 * v13 + 8);
      do
      {
        v12 = *(unsigned int *)a3;
        a3 = v14 + 4 * v12;
      }
      while ( *(_BYTE *)(a3 + 7) == 0xFD );
    }
  }
  if ( (_DWORD)v9 != (_DWORD)v12 )
  {
    a2 = (JsonRenderer *)((char *)this + 8);
    *((_DWORD *)this + 13) += *((_DWORD *)this + 12);
    goto LABEL_12;
  }
  while ( 1 )
  {
    v24 = *((_DWORD *)this + 5);
    v4 = 32 * v4 + 93;
    if ( *((_DWORD *)this + 4) != v24 )
      break;
    v31 = v24 + 1;
    if ( v31 > v8 )
    {
      _BitScanReverse(&v32, v31);
      v8 = (2 << v32) - 1;
      if ( !(2 << v32) )
      {
        if ( v31 == -1 )
          goto LABEL_31;
        v8 = -2;
      }
    }
    a2 = (const struct JsonConstIterator *)*((_QWORD *)this + 1);
    LODWORD(v12) = v8;
    LODWORD(v5) = *((_BYTE *)this + 24) != 0 ? 8 : 0;
    v33 = GetProcessHeap();
    if ( a2 )
      v34 = HeapReAlloc(v33, v5, a2, v8);
    else
      v34 = HeapAlloc(v33, v5, v8);
    if ( v34 )
    {
      *((_QWORD *)this + 1) = v34;
      *((_DWORD *)this + 5) = v8;
      break;
    }
    do
    {
LABEL_94:
      std::_Xbad_alloc();
      __debugbreak();
LABEL_95:
      v74 = HeapReAlloc(v73, v72, v71, (unsigned int)v5);
LABEL_93:
      ;
    }
    while ( !v74 );
    *(_QWORD *)a2 = v74;
    *((_DWORD *)a2 + 3) = v5;
    while ( 1 )
    {
      *(_BYTE *)((unsigned int)(*((_DWORD *)a2 + 2))++ + *(_QWORD *)a2) = 44;
LABEL_12:
      if ( *((_BYTE *)this + 56) )
      {
        v35 = *((unsigned int *)this + 10);
        v36 = (const void *)*((_QWORD *)this + 4);
        if ( (unsigned int)v35 > *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 2) )
          JsonInternal::PodVector<char>::GrowBy(a2, (unsigned int)v35, a3);
        memcpy_0((void *)(*(_QWORD *)a2 + *((unsigned int *)a2 + 2)), v36, v35);
        *((_DWORD *)a2 + 2) += v35;
        v38 = *((unsigned int *)this + 13);
        if ( (unsigned int)v38 > *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 2) )
          JsonInternal::PodVector<char>::GrowBy(a2, (unsigned int)v38, a3);
        if ( (_DWORD)v38 )
        {
          LOBYTE(v37) = 32;
          memset_0((void *)(*(_QWORD *)a2 + *((unsigned int *)a2 + 2)), v37, v38);
        }
        *((_DWORD *)a2 + 2) += v38;
      }
      if ( v4 )
      {
        v15 = *v126;
        v129[0] = *v126 + 4 * (v127 + 3LL);
        v129[1] = *(_DWORD *)(v15 + 4LL * v127 + 4) & 0xFFFFFF;
        JsonRenderer::RenderString(this, v129, a3);
        v16 = *((_DWORD *)a2 + 3);
        if ( *((_DWORD *)a2 + 2) == v16 )
        {
          v27 = v16 + 1;
          if ( v27 <= v8 )
          {
            LODWORD(v5) = v8;
          }
          else
          {
            _BitScanReverse(&v28, v27);
            LODWORD(v5) = (2 << v28) - 1;
            if ( !(2 << v28) )
            {
              if ( v27 == -1 )
                goto LABEL_31;
              LODWORD(v5) = -2;
            }
          }
          lpMem = *(__int64 **)a2;
          v80 = *((_BYTE *)a2 + 16) != 0 ? 8 : 0;
          v81 = GetProcessHeap();
          if ( lpMem )
            v82 = HeapReAlloc(v81, v80, lpMem, (unsigned int)v5);
          else
            v82 = HeapAlloc(v81, v80, (unsigned int)v5);
          if ( !v82 )
            goto LABEL_94;
          *(_QWORD *)a2 = v82;
          *((_DWORD *)a2 + 3) = v5;
        }
        *(_BYTE *)(*((unsigned int *)a2 + 2) + *(_QWORD *)a2) = 58;
        v17 = *((_DWORD *)a2 + 2) + 1;
        *((_DWORD *)a2 + 2) = v17;
        if ( *((_BYTE *)this + 56) )
        {
          v49 = *((_DWORD *)a2 + 3);
          if ( v17 == v49 )
          {
            v58 = v49 + 1;
            if ( v49 + 1 <= v8 )
            {
              LODWORD(v5) = v8;
            }
            else
            {
              _BitScanReverse(&v59, v58);
              LODWORD(v5) = (2 << v59) - 1;
              if ( !(2 << v59) )
              {
                if ( v58 == -1 )
                  goto LABEL_31;
                LODWORD(v5) = -2;
              }
            }
            lpMemb = *(__int64 **)a2;
            v116 = *((_BYTE *)a2 + 16) != 0 ? 8 : 0;
            v117 = GetProcessHeap();
            if ( lpMemb )
              v118 = HeapReAlloc(v117, v116, lpMemb, (unsigned int)v5);
            else
              v118 = HeapAlloc(v117, v116, (unsigned int)v5);
            if ( !v118 )
              goto LABEL_94;
            *(_QWORD *)a2 = v118;
            *((_DWORD *)a2 + 3) = v5;
          }
          *(_BYTE *)((unsigned int)(*((_DWORD *)a2 + 2))++ + *(_QWORD *)a2) = 32;
        }
      }
      v18 = *(unsigned __int8 *)(*v126 + 4LL * v127 + 7);
      v19 = *v126 + 4LL * v127;
      if ( v18 == 245 )
      {
        v130[0] = v19 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v19 + 4) & 0xFFFFFF) + 15) >> 2);
        v130[1] = (unsigned __int64)*(unsigned int *)(v19 + 8) >> 1;
        JsonRenderer::RenderString(this, v130, v19);
      }
      else if ( v18 == 255 )
      {
        JsonRenderer::RenderStructure(this, (const struct JsonConstIterator *)&v126, 1);
      }
      else
      {
        switch ( *(_BYTE *)(*v126 + 4LL * v127 + 7) )
        {
          case 0xF6:
            v39 = *(_DWORD *)(v19 + 8);
            v40 = (2 * (unsigned __int64)(*(_DWORD *)(v19 + 4) & 0xFFFFFF) + 15) >> 2;
            if ( v39 == 8 )
            {
              v5 = *(_QWORD *)(v19 + 4 * v40);
            }
            else
            {
              v41 = v39 - 1;
              if ( v41 )
              {
                v42 = v41 - 1;
                if ( v42 )
                {
                  if ( v42 == 2 )
                    v5 = *(unsigned int *)(v19 + 4 * v40);
                  else
                    v5 = 0LL;
                }
                else
                {
                  v5 = *(unsigned __int16 *)(v19 + 4 * v40);
                }
              }
              else
              {
                v5 = *(unsigned __int8 *)(v19 + 4 * v40);
              }
            }
            v50 = *((_DWORD *)a2 + 2);
            if ( *((_DWORD *)a2 + 3) - v50 >= 0x14 )
              goto LABEL_72;
            v60 = v50 + 20;
            if ( v50 + 20 < v50 )
              goto LABEL_31;
            if ( v60 <= v8 )
            {
              v62 = v8;
            }
            else
            {
              _BitScanReverse(&v61, v60);
              v62 = (2 << v61) - 1;
              if ( !(2 << v61) )
              {
                if ( v60 == -1 )
                  goto LABEL_31;
                v62 = -2;
              }
            }
            v131[0] = *(LPVOID *)a2;
            lpMemc = *((_BYTE *)a2 + 16) != 0 ? 8 : 0;
            v119 = GetProcessHeap();
            if ( v131[0] )
              v120 = HeapReAlloc(v119, lpMemc, v131[0], v62);
            else
              v120 = HeapAlloc(v119, lpMemc, v62);
            if ( !v120 )
              goto LABEL_94;
            *(_QWORD *)a2 = v120;
            *((_DWORD *)a2 + 3) = v62;
LABEL_72:
            v51 = v135;
            v52 = *(_QWORD *)a2 + *((unsigned int *)a2 + 2);
            v53 = v52 + 20;
            if ( v5 >= 0x3B9ACA00 )
            {
              do
              {
                v63 = (unsigned __int64)((v5 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
                v64 = v5 - 1000000000 * v63;
                v5 = v63;
                v65 = v64 / 0xA / 0xA;
                *(v51 - 1) = v64 % 0xA + 48;
                *(v51 - 2) = v64 / 0xA - 10 * v65 + 48;
                *(v51 - 3) = v65 % 0xA + 48;
                *(v51 - 4) = v65 / 0xA % 0xA + 48;
                v66 = v65 / 0xA / 0xA / 0xA;
                *(v51 - 5) = v65 / 0xA / 0xA % 0xA + 48;
                v67 = v66 / 0xA;
                *(v51 - 6) = v66 % 0xA + 48;
                v68 = v66 / 0xA / 0xA;
                *(v51 - 7) = v67 - 10 * v68 + 48;
                *(v51 - 8) = v68 % 0xA + 48;
                v51 -= 9;
                *v51 = v68 / 0xA % 0xA + 48;
              }
              while ( v63 >= 0x3B9ACA00 );
              v4 = v121;
              v53 = v52 + 20;
            }
            do
            {
              *--v51 = (unsigned int)v5 % 0xA + 48;
              LODWORD(v5) = (unsigned int)v5 / 0xA;
            }
            while ( (_DWORD)v5 );
            v54 = (char *)((char *)v135 - v51);
            a2 = (JsonRenderer *)((char *)this + 8);
            v55 = (char *)((char *)v135 - v51 + v52);
            if ( (unsigned __int64)v55 <= v52 || (unsigned __int64)v55 > v53 )
            {
              LODWORD(v55) = v53;
            }
            else
            {
              v56 = (_BYTE *)v52;
              v57 = &v51[-v52];
              do
              {
                *v56 = v56[(_QWORD)v57];
                ++v56;
              }
              while ( &v56[-v52] != v54 );
            }
            *((_DWORD *)this + 4) = (_DWORD)v55 - *(_DWORD *)a2;
            break;
          case 0xF7:
            v75 = *(_DWORD *)(v19 + 8);
            v76 = (2 * (unsigned __int64)(*(_DWORD *)(v19 + 4) & 0xFFFFFF) + 15) >> 2;
            if ( v75 == 4 )
            {
              v79 = *(int *)(v19 + 4 * v76);
            }
            else
            {
              v77 = v75 - 1;
              if ( v77 )
              {
                v78 = v77 - 1;
                if ( v78 )
                {
                  if ( v78 == 6 )
                    v79 = *(_QWORD *)(v19 + 4 * v76);
                  else
                    v79 = 0LL;
                }
                else
                {
                  v79 = *(__int16 *)(v19 + 4 * v76);
                }
              }
              else
              {
                v79 = *(char *)(v19 + 4 * v76);
              }
            }
            if ( (unsigned int)(*((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 2)) < 0x14 )
              JsonInternal::PodVector<char>::GrowBy(a2, 20LL, v19);
            v89 = (_BYTE *)(*(_QWORD *)a2 + *((unsigned int *)a2 + 2));
            v90 = v89 + 20;
            v131[0] = v89 + 20;
            if ( v79 < 0 && v89 < v90 )
            {
              *v89++ = 45;
              v79 = -v79;
            }
            v91 = v134;
            if ( (unsigned __int64)v79 >= 0x3B9ACA00 )
            {
              v104 = v134;
              do
              {
                v105 = (unsigned __int64)(((unsigned __int64)v79 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
                v106 = v79 - 1000000000 * v105;
                v79 = v105;
                v107 = v106 / 0xA / 0xA;
                *(v104 - 1) = v106 % 0xA + 48;
                *(v104 - 2) = v106 / 0xA - 10 * v107 + 48;
                *(v104 - 3) = v107 % 0xA + 48;
                *(v104 - 4) = v107 / 0xA % 0xA + 48;
                v108 = v107 / 0xA / 0xA / 0xA;
                *(v104 - 5) = v107 / 0xA / 0xA % 0xA + 48;
                v109 = v108 / 0xA;
                *(v104 - 6) = v108 % 0xA + 48;
                v110 = v108 / 0xA / 0xA;
                *(v104 - 7) = v109 - 10 * v110 + 48;
                *(v104 - 8) = v110 % 0xA + 48;
                v104 -= 9;
                *v104 = v110 / 0xA % 0xA + 48;
              }
              while ( v105 >= 0x3B9ACA00 );
              v4 = v121;
              v91 = v104;
              v90 = v131[0];
            }
            do
            {
              *--v91 = (unsigned int)v79 % 0xA + 48;
              LODWORD(v79) = (unsigned int)v79 / 0xA;
            }
            while ( (_DWORD)v79 );
            v92 = (_BYTE *)(v134 - v91);
            a2 = (JsonRenderer *)((char *)this + 8);
            v93 = &v89[v134 - v91];
            if ( v93 <= v89 || v93 > v90 )
            {
              LODWORD(v93) = (_DWORD)v90;
            }
            else
            {
              v94 = v89;
              v95 = v91 - v89;
              do
              {
                *v94 = v94[v95];
                ++v94;
              }
              while ( (_BYTE *)(v94 - v89) != v92 );
            }
            *((_DWORD *)this + 4) = (_DWORD)v93 - *(_DWORD *)a2;
            break;
          case 0xF8:
            v111 = *(_DWORD *)(v19 + 8);
            v112 = (2 * (unsigned __int64)(*(_DWORD *)(v19 + 4) & 0xFFFFFF) + 15) >> 2;
            if ( v111 == 8 )
            {
              v113 = *(double *)(v19 + 4 * v112);
            }
            else if ( v111 == 4 )
            {
              v113 = *(float *)(v19 + 4 * v112);
            }
            else
            {
              v113 = 0.0;
            }
            if ( (unsigned int)(*((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 2)) < 0x20 )
              JsonInternal::PodVector<char>::GrowBy(a2, 32LL, v19);
            v114 = (char *)(*(_QWORD *)a2 + *((unsigned int *)a2 + 2));
            if ( _finite(v113) )
            {
              LODWORD(v115) = snprintf(v114, 0x1FuLL, "%.17g", v113);
              if ( (unsigned int)v115 > 0x1F )
                v115 = 31LL;
              v114[v115] = 0;
            }
            else
            {
              strcpy(v114, "null");
              LODWORD(v115) = 4;
            }
            *((_DWORD *)a2 + 2) = (_DWORD)v114 + v115 - *(_DWORD *)a2;
            break;
          case 0xF9:
            v86 = (_QWORD *)((char *)this + 8);
            v87 = (2 * (unsigned __int64)(*(_DWORD *)(v19 + 4) & 0xFFFFFF) + 15) >> 2;
            if ( *(_DWORD *)(v19 + 8) == 1 )
            {
              if ( !*(_BYTE *)(v19 + 4 * v87) )
              {
                v88 = (char *)this + 8;
LABEL_135:
                if ( (unsigned int)(*((_DWORD *)v88 + 3) - *((_DWORD *)v88 + 2)) < 5 )
                  JsonInternal::PodVector<char>::GrowBy(v88, 5LL, v19);
                qmemcpy((void *)(*((unsigned int *)v88 + 2) + *v86), "false", 5);
                *((_DWORD *)v88 + 2) += 5;
                break;
              }
            }
            else
            {
              v88 = (char *)this + 8;
              if ( *(_DWORD *)(v19 + 8) != 4 || !*(_DWORD *)(v19 + 4 * v87) )
                goto LABEL_135;
            }
            if ( (unsigned int)(*((_DWORD *)this + 5) - *((_DWORD *)this + 4)) < 4 )
              JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 4LL, v19);
            *(_DWORD *)(*((unsigned int *)this + 4) + *v86) = 1702195828;
            *((_DWORD *)this + 4) += 4;
            break;
          case 0xFA:
            if ( *(_DWORD *)(v19 + 8) == 8 )
              v101 = *(_QWORD *)(v19 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v19 + 4) & 0xFFFFFF) + 15) >> 2));
            else
              v101 = 0LL;
            v102 = *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 2);
            v128 = v101;
            if ( v102 < 0x20 )
              JsonInternal::PodVector<char>::GrowBy(a2, 32LL, v19);
            v103 = (_BYTE *)(*((unsigned int *)a2 + 2) + *(_QWORD *)a2);
            *v103 = 34;
            tlx::filetime_to_string<char>(v103 + 1, &v128);
            v103 += 29;
            *v103 = 34;
            *((_DWORD *)a2 + 2) = (_DWORD)v103 - *(_DWORD *)a2 + 1;
            break;
          case 0xFB:
            if ( *(_DWORD *)(v19 + 8) == 16 )
            {
              v96 = &v132;
              v132 = *(_OWORD *)(v19 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v19 + 4) & 0xFFFFFF) + 15) >> 2));
            }
            else
            {
              v96 = &v133;
              v133 = 0LL;
            }
            v97 = *v96;
            v98 = *((_DWORD *)a2 + 3) - *((_DWORD *)a2 + 2);
            *(_OWORD *)v131 = v97;
            if ( v98 < 0x26 )
              JsonInternal::PodVector<char>::GrowBy(a2, 38LL, v19);
            v99 = (_BYTE *)(*((unsigned int *)a2 + 2) + *(_QWORD *)a2);
            *v99 = 34;
            tlx::guid_to_string_upper<char>(v99 + 1, v131);
            v100 += 37;
            *v100 = 34;
            *((_DWORD *)a2 + 2) = (_DWORD)v100 - *(_DWORD *)a2 + 1;
            break;
          case 0xFC:
            JsonInternal::PodVector<char>::append(a2, "null", 4LL);
            break;
          case 0xFE:
            JsonRenderer::RenderStructure(this, (const struct JsonConstIterator *)&v126, 0);
            break;
          default:
            (**(void (__fastcall ***)(JsonRenderer *, const struct JsonConstIterator *, __int64 **))this)(
              this,
              a2,
              &v126);
            break;
        }
      }
      a3 = *v126;
      v20 = (unsigned int *)(*v126 + 4LL * v127);
      do
      {
        v21 = *v20;
        v20 = (unsigned int *)(a3 + 4 * v21);
      }
      while ( *((_BYTE *)v20 + 7) == 0xFD );
      v127 = v21;
      if ( (_DWORD)v21 == (_DWORD)v12 )
        break;
      v22 = *((_DWORD *)a2 + 3);
      if ( *((_DWORD *)a2 + 2) == v22 )
      {
        v25 = v22 + 1;
        if ( v25 <= v8 )
        {
          LODWORD(v5) = v8;
        }
        else
        {
          _BitScanReverse(&v26, v25);
          LODWORD(v5) = (2 << v26) - 1;
          if ( !(2 << v26) )
          {
            if ( v25 == -1 )
              goto LABEL_31;
            LODWORD(v5) = -2;
          }
        }
        v131[0] = *(LPVOID *)a2;
        v69 = *((_BYTE *)a2 + 16) != 0 ? 8 : 0;
        v70 = GetProcessHeap();
        v71 = v131[0];
        v72 = v69;
        v73 = v70;
        if ( !v131[0] )
        {
          v74 = HeapAlloc(v70, v69, (unsigned int)v5);
          goto LABEL_93;
        }
        goto LABEL_95;
      }
    }
    v23 = *((_BYTE *)this + 56) == 0;
    *((_DWORD *)this + 13) -= *((_DWORD *)this + 12);
    if ( !v23 )
    {
      v43 = *((unsigned int *)this + 10);
      v44 = (const void *)*((_QWORD *)this + 4);
      if ( (unsigned int)v43 > *((_DWORD *)this + 5) - *((_DWORD *)this + 4) )
        JsonInternal::PodVector<char>::GrowBy((char *)this + 8, (unsigned int)v43, a3);
      memcpy_0((void *)(*((_QWORD *)this + 1) + *((unsigned int *)this + 4)), v44, v43);
      v47 = v43 + *((_DWORD *)this + 4);
      *((_DWORD *)this + 4) = v47;
      v48 = *((unsigned int *)this + 13);
      if ( (unsigned int)v48 > *((_DWORD *)this + 5) - v47 )
        JsonInternal::PodVector<char>::GrowBy((char *)this + 8, (unsigned int)v48, v46);
      if ( (_DWORD)v48 )
      {
        LOBYTE(v45) = 32;
        memset_0((void *)(*((_QWORD *)this + 1) + *((unsigned int *)this + 4)), v45, v48);
      }
      *((_DWORD *)this + 4) += v48;
    }
  }
  *(_BYTE *)((unsigned int)(*((_DWORD *)this + 4))++ + *((_QWORD *)this + 1)) = v4;
}
