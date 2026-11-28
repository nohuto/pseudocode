/*
 * XREFs of ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1800330A0
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1802F1390 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 * Callees:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180032090 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180033B40 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$guid_to_string_upper@D@tlx@@YAXPEADAEBU_GUID@@_N@Z @ 0x180034570 (--$guid_to_string_upper@D@tlx@@YAXPEADAEBU_GUID@@_N@Z.c)
 *     ??$filetime_to_string@D@tlx@@YAXPEADAEBU_FILETIME@@_N@Z @ 0x180034790 (--$filetime_to_string@D@tlx@@YAXPEADAEBU_FILETIME@@_N@Z.c)
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180034A08 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x180034BA0 (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _snprintf @ 0x18019B8E4 (_snprintf.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonRenderer::RenderValue(JsonRenderer *this, const struct JsonConstIterator *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // r10
  int v9; // ecx
  unsigned __int64 v10; // rdi
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // rdi
  unsigned int v14; // ecx
  _BYTE *v15; // r11
  unsigned __int64 v16; // rsi
  char *v17; // r14
  char *v18; // rdx
  char *v19; // r8
  _BYTE *v20; // rcx
  _BYTE *v21; // r11
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // esi
  unsigned __int64 v25; // r10
  unsigned int v26; // r8d
  unsigned int v27; // edx
  unsigned int v28; // r8d
  unsigned int v29; // edx
  unsigned int v30; // r8d
  int v31; // ecx
  unsigned __int64 v32; // rax
  int v33; // ecx
  int v34; // ecx
  char *v35; // rdi
  unsigned __int64 v36; // rax
  char *v37; // rbx
  unsigned int v38; // ecx
  char *v39; // rsi
  _BYTE *v40; // r11
  _BYTE *v41; // rdx
  char *v42; // rcx
  __int64 v43; // r11
  __int128 v44; // xmm0
  unsigned int v45; // eax
  _BYTE *v46; // r11
  _BYTE *v47; // r11
  __int64 v48; // rdx
  _DWORD *v49; // rdi
  unsigned int v50; // eax
  _BYTE *v51; // rbx
  unsigned int v52; // eax
  unsigned int v53; // ecx
  unsigned __int64 v54; // r10
  unsigned int v55; // r8d
  unsigned int v56; // edx
  unsigned int v57; // r8d
  unsigned int v58; // edx
  unsigned int v59; // r8d
  int v60; // ecx
  unsigned __int64 v61; // rax
  double v62; // xmm6_8
  char *v63; // rdi
  __int64 v64; // rax
  void *v65; // r14
  SIZE_T v66; // r15
  DWORD v67; // ebp
  HANDLE ProcessHeap; // rax
  DWORD v69; // edx
  void *v70; // rcx
  LPVOID i; // rax
  DWORD v72; // ebp
  HANDLE v73; // rax
  LPVOID v74; // rax
  _OWORD v75[2]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v76[24]; // [rsp+48h] [rbp-60h] BYREF
  _QWORD v77[2]; // [rsp+60h] [rbp-48h] BYREF

  v5 = *((unsigned int *)a2 + 2);
  v6 = **(_QWORD **)a2;
  v7 = *(unsigned __int8 *)(v6 + 4 * v5 + 7);
  v8 = v6 + 4 * v5;
  if ( v7 == 245 )
  {
    *(_QWORD *)&v75[0] = v8 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v8 + 4) & 0xFFFFFF) + 15) >> 2);
    *((_QWORD *)&v75[0] + 1) = (unsigned __int64)*(unsigned int *)(v8 + 8) >> 1;
    JsonRenderer::RenderString(this, v75, a3);
  }
  else
  {
    if ( v7 == 255 )
    {
      LOBYTE(a3) = 1;
      JsonRenderer::RenderStructure(this, a2, a3);
      return;
    }
    switch ( *(_BYTE *)(v6 + 4 * v5 + 7) )
    {
      case 0xF6:
        v9 = *(_DWORD *)(v8 + 8);
        v10 = (2 * (unsigned __int64)(*(_DWORD *)(v8 + 4) & 0xFFFFFF) + 15) >> 2;
        if ( v9 == 8 )
        {
          v13 = *(_QWORD *)(v8 + 4 * v10);
        }
        else
        {
          v11 = v9 - 1;
          if ( v11 )
          {
            v12 = v11 - 1;
            if ( v12 )
            {
              if ( v12 == 2 )
                v13 = *(unsigned int *)(v8 + 4 * v10);
              else
                v13 = 0LL;
            }
            else
            {
              v13 = *(unsigned __int16 *)(v8 + 4 * v10);
            }
          }
          else
          {
            v13 = *(unsigned __int8 *)(v8 + 4 * v10);
          }
        }
        v14 = *((_DWORD *)this + 4);
        if ( *((_DWORD *)this + 5) - v14 >= 0x14 )
          goto LABEL_13;
        v22 = v14 + 20;
        if ( v14 + 20 < v14 )
          goto LABEL_25;
        if ( v22 <= 0xF )
        {
          v24 = 15;
        }
        else
        {
          _BitScanReverse(&v23, v22);
          v24 = (2 << v23) - 1;
          if ( !(2 << v23) )
          {
            if ( v22 == -1 )
              goto LABEL_25;
            v24 = -2;
          }
        }
        v65 = (void *)*((_QWORD *)this + 1);
        v66 = v24;
        v67 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
        ProcessHeap = GetProcessHeap();
        v69 = v67;
        v70 = ProcessHeap;
        if ( v65 )
          goto LABEL_88;
        for ( i = HeapAlloc(ProcessHeap, v67, v24); !i; i = HeapReAlloc(v70, v69, v65, v66) )
        {
LABEL_87:
          std::_Xbad_alloc();
          __debugbreak();
LABEL_88:
          ;
        }
        *((_QWORD *)this + 1) = i;
        *((_DWORD *)this + 5) = v24;
LABEL_13:
        v15 = v77;
        v16 = *((_QWORD *)this + 1) + *((unsigned int *)this + 4);
        v17 = (char *)(v16 + 20);
        if ( (unsigned __int64)v13 >= 0x3B9ACA00 )
        {
          do
          {
            v25 = (unsigned __int64)(((unsigned __int64)v13 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
            v26 = v13 - 1000000000 * v25;
            v13 = v25;
            v27 = v26 / 0xA / 0xA;
            *(v15 - 1) = v26 % 0xA + 48;
            *(v15 - 2) = v26 / 0xA - 10 * v27 + 48;
            *(v15 - 3) = v27 % 0xA + 48;
            *(v15 - 4) = v27 / 0xA % 0xA + 48;
            v28 = v27 / 0xA / 0xA / 0xA;
            *(v15 - 5) = v27 / 0xA / 0xA % 0xA + 48;
            v29 = v28 / 0xA;
            *(v15 - 6) = v28 % 0xA + 48;
            v30 = v28 / 0xA / 0xA;
            *(v15 - 7) = v29 - 10 * v30 + 48;
            *(v15 - 8) = v30 % 0xA + 48;
            v15 -= 9;
            *v15 = v30 / 0xA % 0xA + 48;
          }
          while ( v25 >= 0x3B9ACA00 );
        }
        do
        {
          *--v15 = (unsigned int)v13 % 0xA + 48;
          LODWORD(v13) = (unsigned int)v13 / 0xA;
        }
        while ( (_DWORD)v13 );
        v18 = (char *)((char *)v77 - v15);
        v19 = (char *)((char *)v77 - v15 + v16);
        if ( (unsigned __int64)v19 <= v16 || v19 > v17 )
          goto LABEL_105;
        v20 = (_BYTE *)v16;
        v21 = &v15[-v16];
        do
        {
          *v20 = v20[(_QWORD)v21];
          ++v20;
        }
        while ( &v20[-v16] != v18 );
        goto LABEL_19;
      case 0xF7:
        v31 = *(_DWORD *)(v8 + 8);
        v32 = (2 * (unsigned __int64)(*(_DWORD *)(v8 + 4) & 0xFFFFFF) + 15) >> 2;
        if ( v31 == 4 )
        {
          v13 = *(int *)(v8 + 4 * v32);
        }
        else
        {
          v33 = v31 - 1;
          if ( v33 )
          {
            v34 = v33 - 1;
            if ( v34 )
            {
              if ( v34 == 6 )
                v13 = *(_QWORD *)(v8 + 4 * v32);
              else
                v13 = 0LL;
            }
            else
            {
              v13 = *(__int16 *)(v8 + 4 * v32);
            }
          }
          else
          {
            v13 = *(char *)(v8 + 4 * v32);
          }
        }
        v38 = *((_DWORD *)this + 4);
        if ( *((_DWORD *)this + 5) - v38 >= 0x14 )
          goto LABEL_37;
        v52 = v38 + 20;
        if ( v38 + 20 < v38 )
          goto LABEL_25;
        if ( v52 <= 0xF )
        {
          v24 = 15;
        }
        else
        {
          _BitScanReverse(&v53, v52);
          v24 = (2 << v53) - 1;
          if ( !(2 << v53) )
          {
            if ( v52 == -1 )
LABEL_25:
              std::_Xlength_error("JsonVector - exceeded maximum capacity");
            v24 = -2;
          }
        }
        v65 = (void *)*((_QWORD *)this + 1);
        v66 = v24;
        v72 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
        v73 = GetProcessHeap();
        if ( v65 )
          v74 = HeapReAlloc(v73, v72, v65, v24);
        else
          v74 = HeapAlloc(v73, v72, v24);
        if ( !v74 )
          goto LABEL_87;
        *((_QWORD *)this + 1) = v74;
        *((_DWORD *)this + 5) = v24;
LABEL_37:
        v39 = (char *)(*((_QWORD *)this + 1) + *((unsigned int *)this + 4));
        v17 = v39 + 20;
        if ( v13 < 0 && v39 < v17 )
        {
          *v39++ = 45;
          v13 = -v13;
        }
        v40 = v76;
        if ( (unsigned __int64)v13 >= 0x3B9ACA00 )
        {
          do
          {
            v54 = (unsigned __int64)(((unsigned __int64)v13 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
            v55 = v13 - 1000000000 * v54;
            v13 = v54;
            v56 = v55 / 0xA / 0xA;
            *(v40 - 1) = v55 % 0xA + 48;
            *(v40 - 2) = v55 / 0xA - 10 * v56 + 48;
            *(v40 - 3) = v56 % 0xA + 48;
            *(v40 - 4) = v56 / 0xA % 0xA + 48;
            v57 = v56 / 0xA / 0xA / 0xA;
            *(v40 - 5) = v56 / 0xA / 0xA % 0xA + 48;
            v58 = v57 / 0xA;
            *(v40 - 6) = v57 % 0xA + 48;
            v59 = v57 / 0xA / 0xA;
            *(v40 - 7) = v58 - 10 * v59 + 48;
            *(v40 - 8) = v59 % 0xA + 48;
            v40 -= 9;
            *v40 = v59 / 0xA % 0xA + 48;
          }
          while ( v54 >= 0x3B9ACA00 );
        }
        do
        {
          *--v40 = (unsigned int)v13 % 0xA + 48;
          LODWORD(v13) = (unsigned int)v13 / 0xA;
        }
        while ( (_DWORD)v13 );
        v41 = (_BYTE *)(v76 - v40);
        v19 = &v39[v76 - v40];
        if ( v19 <= v39 || v19 > v17 )
        {
LABEL_105:
          LODWORD(v19) = (_DWORD)v17;
        }
        else
        {
          v42 = v39;
          v43 = v40 - v39;
          do
          {
            *v42 = v42[v43];
            ++v42;
          }
          while ( (_BYTE *)(v42 - v39) != v41 );
        }
LABEL_19:
        *((_DWORD *)this + 4) = (_DWORD)v19 - *((_DWORD *)this + 2);
        return;
      case 0xF8:
        v60 = *(_DWORD *)(v8 + 8);
        v61 = (2 * (unsigned __int64)(*(_DWORD *)(v8 + 4) & 0xFFFFFF) + 15) >> 2;
        if ( v60 == 8 )
        {
          v62 = *(double *)(v8 + 4 * v61);
        }
        else if ( v60 == 4 )
        {
          v62 = *(float *)(v8 + 4 * v61);
        }
        else
        {
          v62 = 0.0;
        }
        if ( (unsigned int)(*((_DWORD *)this + 5) - *((_DWORD *)this + 4)) < 0x20 )
          JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 32LL, a3);
        v63 = (char *)(*((_QWORD *)this + 1) + *((unsigned int *)this + 4));
        if ( _finite(v62) )
        {
          LODWORD(v64) = snprintf(v63, 0x1FuLL, "%.17g", v62);
          if ( (unsigned int)v64 > 0x1F )
            v64 = 31LL;
          v63[v64] = 0;
        }
        else
        {
          strcpy(v63, "null");
          LODWORD(v64) = 4;
        }
        *((_DWORD *)this + 4) = (_DWORD)v63 + v64 - *((_DWORD *)this + 2);
        return;
      case 0xF9:
        v35 = (char *)this + 8;
        v36 = (2 * (unsigned __int64)(*(_DWORD *)(v8 + 4) & 0xFFFFFF) + 15) >> 2;
        if ( *(_DWORD *)(v8 + 8) == 1 )
        {
          if ( !*(_BYTE *)(v8 + 4 * v36) )
          {
            v37 = (char *)this + 8;
LABEL_53:
            if ( (unsigned int)(*((_DWORD *)v37 + 3) - *((_DWORD *)v37 + 2)) < 5 )
              JsonInternal::PodVector<char>::GrowBy(v37, 5LL, a3);
            qmemcpy((void *)(*((unsigned int *)v37 + 2) + *(_QWORD *)v35), "false", 5);
            *((_DWORD *)v37 + 2) += 5;
            return;
          }
        }
        else
        {
          v37 = (char *)this + 8;
          if ( *(_DWORD *)(v8 + 8) != 4 || !*(_DWORD *)(v8 + 4 * v36) )
            goto LABEL_53;
        }
        if ( (unsigned int)(*((_DWORD *)v35 + 3) - *((_DWORD *)v35 + 2)) < 4 )
          JsonInternal::PodVector<char>::GrowBy(v35, 4LL, a3);
        *(_DWORD *)(*((unsigned int *)v35 + 2) + *(_QWORD *)v35) = 1702195828;
        *((_DWORD *)v35 + 2) += 4;
        break;
      case 0xFA:
        if ( *(_DWORD *)(v8 + 8) == 8 )
          v48 = *(_QWORD *)(v8 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v8 + 4) & 0xFFFFFF) + 15) >> 2));
        else
          v48 = 0LL;
        v49 = (_DWORD *)((char *)this + 8);
        v50 = *((_DWORD *)this + 5) - *((_DWORD *)this + 4);
        *(_QWORD *)&v75[0] = v48;
        if ( v50 < 0x20 )
          JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 32LL, a3);
        v51 = (_BYTE *)(*((unsigned int *)this + 4) + *((_QWORD *)this + 1));
        *v51 = 34;
        tlx::filetime_to_string<char>(v51 + 1, v75);
        v51 += 29;
        *v51 = 34;
        v49[2] = (_DWORD)v51 - *v49 + 1;
        return;
      case 0xFB:
        if ( *(_DWORD *)(v8 + 8) == 16 )
          v44 = *(_OWORD *)(v8 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v8 + 4) & 0xFFFFFF) + 15) >> 2));
        else
          v44 = 0LL;
        v75[0] = v44;
        v45 = *((_DWORD *)this + 5) - *((_DWORD *)this + 4);
        v75[0] = v44;
        if ( v45 < 0x26 )
          JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 38LL, a3);
        v46 = (_BYTE *)(*((unsigned int *)this + 4) + *((_QWORD *)this + 1));
        *v46 = 34;
        tlx::guid_to_string_upper<char>(v46 + 1, v75);
        v47 += 37;
        *v47 = 34;
        *((_DWORD *)this + 4) = (_DWORD)v47 - *((_DWORD *)this + 2) + 1;
        return;
      case 0xFC:
        JsonInternal::PodVector<char>::append((char *)this + 8, "null", 4LL);
        return;
      case 0xFE:
        JsonRenderer::RenderStructure(this, a2, 0LL);
        return;
      default:
        (**(void (__fastcall ***)(JsonRenderer *, char *, const struct JsonConstIterator *))this)(
          this,
          (char *)this + 8,
          a2);
        return;
    }
  }
}
