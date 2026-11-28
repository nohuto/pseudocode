/*
 * XREFs of ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180048EC0
 * Callers:
 *     ?Render@JsonRenderer@@QEAA?AV?$basic_string_view@DU?$char_traits@D@utl@@@utl@@AEBVJsonConstIterator@@@Z @ 0x1801E93F0 (-Render@JsonRenderer@@QEAA-AV-$basic_string_view@DU-$char_traits@D@utl@@@utl@@AEBVJsonConstItera.c)
 * Callees:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180049BA0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18004AF30 (-RenderString@JsonRenderer@@AEAAXAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$guid_to_string_upper@D@tlx@@YAXPEADAEBU_GUID@@_N@Z @ 0x18004B900 (--$guid_to_string_upper@D@tlx@@YAXPEADAEBU_GUID@@_N@Z.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18004BB0C (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18004BBDC (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?append@?$PodVector@D@JsonInternal@@QEAAXPEBDI@Z @ 0x18004BDAC (-append@-$PodVector@D@JsonInternal@@QEAAXPEBDI@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _snprintf @ 0x1801FFDF4 (_snprintf.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonRenderer::RenderValue(JsonRenderer *this, const struct JsonConstIterator *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // r9
  int v8; // ecx
  unsigned __int64 v9; // rsi
  int v10; // ecx
  int v11; // ecx
  unsigned __int64 v12; // rsi
  unsigned int v13; // ecx
  _BYTE *v14; // rbx
  unsigned __int64 v15; // rdi
  char *v16; // rbp
  char *v17; // rdx
  char *v18; // r8
  unsigned __int64 v19; // rcx
  _BYTE *v20; // rbx
  int v21; // ecx
  unsigned __int64 v22; // rax
  int v23; // ecx
  int v24; // ecx
  __int64 v25; // rbx
  unsigned int v26; // ecx
  char *v27; // rsi
  _BYTE *v28; // rdi
  _BYTE *v29; // rdx
  char *v30; // rcx
  __int64 v31; // rdi
  _SYSTEMTIME v32; // xmm0
  unsigned int v33; // ecx
  unsigned int v34; // eax
  _BYTE *v35; // r11
  _BYTE *v36; // r11
  _QWORD *v37; // rbx
  int v38; // ecx
  unsigned __int64 v39; // rdx
  int v40; // eax
  unsigned __int64 v41; // r10
  unsigned int v42; // r8d
  unsigned int v43; // eax
  FILETIME v44; // rcx
  unsigned int v45; // eax
  __int64 v46; // rsi
  __int64 v47; // rbp
  unsigned int v48; // ecx
  unsigned int wYear; // r9d
  __int64 v50; // rbx
  int v51; // r10d
  unsigned int wMonth; // r9d
  int v53; // edi
  int v54; // r10d
  __int64 v55; // rbx
  unsigned int wDay; // r9d
  __int64 v57; // rbx
  int v58; // r10d
  unsigned int wHour; // r9d
  __int64 v60; // rbx
  int v61; // r10d
  unsigned int wMinute; // r9d
  __int64 v63; // rbx
  int v64; // r10d
  unsigned int wSecond; // r9d
  __int64 v66; // r10
  __int64 v67; // r10
  int v68; // r9d
  _BYTE *v69; // rax
  unsigned int v70; // eax
  unsigned int v71; // ecx
  unsigned int v72; // edi
  void *v73; // rbp
  DWORD v74; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID v76; // rax
  int v77; // ecx
  unsigned __int64 v78; // rax
  double v79; // xmm6_8
  char *v80; // rbx
  unsigned int v81; // eax
  __int64 v82; // r10
  unsigned __int64 v83; // r10
  unsigned int v84; // r8d
  unsigned int v85; // eax
  unsigned int v86; // eax
  unsigned int v87; // ecx
  void *v88; // rbp
  HANDLE v89; // rax
  LPVOID v90; // rax
  FILETIME FileTime; // [rsp+20h] [rbp-98h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v93[24]; // [rsp+58h] [rbp-60h] BYREF
  _QWORD v94[2]; // [rsp+70h] [rbp-48h] BYREF

  v4 = *((unsigned int *)a2 + 2);
  v5 = **(_QWORD **)a2;
  v6 = *(unsigned __int8 *)(v5 + 4 * v4 + 7);
  v7 = v5 + 4 * v4;
  if ( v6 == 245 )
  {
    *(_QWORD *)&SystemTime.wYear = v7 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2);
    *(_QWORD *)&SystemTime.wHour = (unsigned __int64)*(unsigned int *)(v7 + 8) >> 1;
    JsonRenderer::RenderString(this, &SystemTime);
    return;
  }
  if ( v6 == 255 )
  {
    JsonRenderer::RenderStructure(this, a2, 1);
    return;
  }
  switch ( *(_BYTE *)(v5 + 4 * v4 + 7) )
  {
    case 0xF6:
      v8 = *(_DWORD *)(v7 + 8);
      v9 = (2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( v8 == 8 )
      {
        v12 = *(_QWORD *)(v7 + 4 * v9);
      }
      else
      {
        v10 = v8 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            if ( v11 == 2 )
              v12 = *(unsigned int *)(v7 + 4 * v9);
            else
              v12 = 0LL;
          }
          else
          {
            v12 = *(unsigned __int16 *)(v7 + 4 * v9);
          }
        }
        else
        {
          v12 = *(unsigned __int8 *)(v7 + 4 * v9);
        }
      }
      v13 = *((_DWORD *)this + 4);
      if ( *((_DWORD *)this + 5) - v13 >= 0x14 )
        goto LABEL_13;
      v70 = v13 + 20;
      if ( v13 + 20 < v13 )
        goto LABEL_72;
      if ( v70 <= 0xF )
      {
        v72 = 15;
      }
      else
      {
        _BitScanReverse(&v71, v70);
        FileTime.dwLowDateTime = 0;
        v72 = (2 << v71) - 1;
        if ( !(2 << v71) )
        {
          if ( v70 == -1 )
            goto LABEL_72;
          v72 = -2;
        }
      }
      v73 = (void *)*((_QWORD *)this + 1);
      v74 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
      ProcessHeap = GetProcessHeap();
      if ( v73 )
        v76 = HeapReAlloc(ProcessHeap, v74, v73, v72);
      else
        v76 = HeapAlloc(ProcessHeap, v74, v72);
      if ( !v76 )
        goto LABEL_85;
      goto LABEL_86;
    case 0xF7:
      v21 = *(_DWORD *)(v7 + 8);
      v22 = (2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( v21 == 4 )
      {
        v25 = *(int *)(v7 + 4 * v22);
      }
      else
      {
        v23 = v21 - 1;
        if ( v23 )
        {
          v24 = v23 - 1;
          if ( v24 )
          {
            if ( v24 == 6 )
              v25 = *(_QWORD *)(v7 + 4 * v22);
            else
              v25 = 0LL;
          }
          else
          {
            v25 = *(__int16 *)(v7 + 4 * v22);
          }
        }
        else
        {
          v25 = *(char *)(v7 + 4 * v22);
        }
      }
      v26 = *((_DWORD *)this + 4);
      if ( *((_DWORD *)this + 5) - v26 >= 0x14 )
        goto LABEL_27;
      v86 = v26 + 20;
      if ( v26 + 20 < v26 )
        goto LABEL_72;
      if ( v86 <= 0xF )
      {
        v72 = 15;
      }
      else
      {
        _BitScanReverse(&v87, v86);
        FileTime.dwLowDateTime = 0;
        v72 = (2 << v87) - 1;
        if ( !(2 << v87) )
        {
          if ( v86 == -1 )
LABEL_72:
            std::_Xlength_error("JsonVector - exceeded maximum capacity");
          v72 = -2;
        }
      }
      v88 = (void *)*((_QWORD *)this + 1);
      v12 = *((_BYTE *)this + 24) != 0 ? 8 : 0;
      v89 = GetProcessHeap();
      if ( v88 )
        v90 = HeapReAlloc(v89, v12, v88, v72);
      else
        v90 = HeapAlloc(v89, v12, v72);
      if ( v90 )
      {
        *((_QWORD *)this + 1) = v90;
        *((_DWORD *)this + 5) = v72;
LABEL_27:
        v27 = (char *)(*((_QWORD *)this + 1) + *((unsigned int *)this + 4));
        v16 = v27 + 20;
        if ( v25 < 0 && v27 < v16 )
        {
          *v27++ = 45;
          v25 = -v25;
        }
        v28 = v93;
        if ( (unsigned __int64)v25 >= 0x3B9ACA00 )
        {
          do
          {
            v83 = (unsigned __int64)(((unsigned __int64)v25 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
            v84 = v25 - 1000000000 * v83;
            v25 = v83;
            v85 = v84 / 0xA / 0xA;
            *(v28 - 1) = v84 % 0xA + 48;
            *(v28 - 2) = v84 / 0xA % 0xA + 48;
            *(v28 - 3) = v85 % 0xA + 48;
            *(v28 - 4) = v85 / 0xA % 0xA + 48;
            *(v28 - 5) = v85 / 0xA / 0xA % 0xA + 48;
            *(v28 - 6) = v85 / 0xA / 0xA / 0xA % 0xA + 48;
            *(v28 - 7) = v85 / 0xA / 0xA / 0xA / 0xA % 0xA + 48;
            *(v28 - 8) = v85 / 0xA / 0xA / 0xA / 0xA / 0xA % 0xA + 48;
            v28 -= 9;
            *v28 = v85 / 0xA / 0xA / 0xA / 0xA / 0xA / 0xA % 0xA + 48;
          }
          while ( v83 >= 0x3B9ACA00 );
        }
        do
        {
          *--v28 = (unsigned int)v25 % 0xA + 48;
          LODWORD(v25) = (unsigned int)v25 / 0xA;
        }
        while ( (_DWORD)v25 );
        v29 = (_BYTE *)(v93 - v28);
        v18 = &v27[v93 - v28];
        if ( v18 > v27 && v18 <= v16 )
        {
          v30 = v27;
          v31 = v28 - v27;
          do
          {
            *v30 = v30[v31];
            ++v30;
          }
          while ( (_BYTE *)(v30 - v27) != v29 );
          goto LABEL_19;
        }
      }
      else
      {
LABEL_85:
        std::_Xbad_alloc();
        __debugbreak();
LABEL_86:
        *((_QWORD *)this + 1) = v76;
        *((_DWORD *)this + 5) = v72;
LABEL_13:
        v14 = v94;
        v15 = *((_QWORD *)this + 1) + *((unsigned int *)this + 4);
        v16 = (char *)(v15 + 20);
        if ( v12 >= 0x3B9ACA00 )
        {
          do
          {
            v41 = (unsigned __int64)((v12 * (unsigned __int128)0x112E0BE826D694B3uLL) >> 64) >> 26;
            v42 = v12 - 1000000000 * v41;
            v12 = v41;
            v43 = v42 / 0xA / 0xA;
            *(v14 - 1) = v42 % 0xA + 48;
            *(v14 - 2) = v42 / 0xA % 0xA + 48;
            *(v14 - 3) = v43 % 0xA + 48;
            *(v14 - 4) = v43 / 0xA % 0xA + 48;
            *(v14 - 5) = v43 / 0xA / 0xA % 0xA + 48;
            *(v14 - 6) = v43 / 0xA / 0xA / 0xA % 0xA + 48;
            *(v14 - 7) = v43 / 0xA / 0xA / 0xA / 0xA % 0xA + 48;
            *(v14 - 8) = v43 / 0xA / 0xA / 0xA / 0xA / 0xA % 0xA + 48;
            v14 -= 9;
            *v14 = v43 / 0xA / 0xA / 0xA / 0xA / 0xA / 0xA % 0xA + 48;
          }
          while ( v41 >= 0x3B9ACA00 );
        }
        do
        {
          *--v14 = (unsigned int)v12 % 0xA + 48;
          LODWORD(v12) = (unsigned int)v12 / 0xA;
        }
        while ( (_DWORD)v12 );
        v17 = (char *)((char *)v94 - v14);
        v18 = (char *)((char *)v94 - v14 + v15);
        if ( (unsigned __int64)v18 > v15 && v18 <= v16 )
        {
          v19 = v15;
          v20 = &v14[-v15];
          do
          {
            *(_BYTE *)v19 = v20[v19];
            ++v19;
          }
          while ( (char *)(v19 - v15) != v17 );
LABEL_19:
          *((_DWORD *)this + 4) = (_DWORD)v18 - *((_DWORD *)this + 2);
          return;
        }
      }
      LODWORD(v18) = (_DWORD)v16;
      goto LABEL_19;
    case 0xF8:
      v77 = *(_DWORD *)(v7 + 8);
      v78 = (2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( v77 == 8 )
      {
        v79 = *(double *)(v7 + 4 * v78);
      }
      else if ( v77 == 4 )
      {
        v79 = *(float *)(v7 + 4 * v78);
      }
      else
      {
        v79 = 0.0;
      }
      if ( (unsigned int)(*((_DWORD *)this + 5) - *((_DWORD *)this + 4)) < 0x20 )
        JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 32LL);
      v80 = (char *)(*((_QWORD *)this + 1) + *((unsigned int *)this + 4));
      if ( _finite(v79) )
      {
        v81 = snprintf(v80, 0x1FuLL, "%.17g", v79);
        v82 = v81;
        if ( v81 > 0x1F )
          v82 = 31LL;
        v80[v82] = 0;
      }
      else
      {
        LODWORD(v82) = 4;
        strcpy(v80, "null");
      }
      *((_DWORD *)this + 4) = v82 + (_DWORD)v80 - *((_DWORD *)this + 2);
      return;
    case 0xF9:
      v37 = (_QWORD *)((char *)this + 8);
      v38 = *((_DWORD *)this + 4);
      v39 = (2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2;
      if ( *(_DWORD *)(v7 + 8) == 1 )
      {
        v40 = *((_DWORD *)this + 5);
        if ( *(_BYTE *)(v7 + 4 * v39) )
        {
LABEL_41:
          if ( (unsigned int)(v40 - v38) < 4 )
            JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 4LL);
          *(_DWORD *)(*((unsigned int *)this + 4) + *v37) = 1702195828;
          *((_DWORD *)this + 4) += 4;
          return;
        }
      }
      else
      {
        v40 = *((_DWORD *)this + 5);
        if ( *(_DWORD *)(v7 + 8) == 4 && *(_DWORD *)(v7 + 4 * v39) )
          goto LABEL_41;
      }
      if ( (unsigned int)(v40 - v38) < 5 )
        JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 5LL);
      qmemcpy((void *)(*((unsigned int *)this + 4) + *v37), "false", 5);
      *((_DWORD *)this + 4) += 5;
      return;
    case 0xFA:
      if ( *(_DWORD *)(v7 + 8) == 8 )
        v44 = *(FILETIME *)(v7 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2));
      else
        v44 = 0LL;
      v45 = *((_DWORD *)this + 5) - *((_DWORD *)this + 4);
      FileTime = v44;
      if ( v45 < 0x20 )
        JsonInternal::PodVector<char>::GrowBy((char *)this + 8, 32LL);
      v46 = *((unsigned int *)this + 4);
      v47 = *((_QWORD *)this + 1);
      SystemTime = 0LL;
      *(_BYTE *)(v46 + v47) = 34;
      if ( FileTimeToSystemTime(&FileTime, &SystemTime) )
      {
        v48 = *(unsigned __int64 *)&FileTime % 0x989680;
      }
      else
      {
        v48 = 0;
        SystemTime = 0LL;
      }
      wYear = SystemTime.wYear;
      v50 = v46 + v47 + 5;
      v51 = 4;
      do
      {
        *(_BYTE *)--v50 = wYear % 0xA + 48;
        wYear /= 0xAu;
        --v51;
      }
      while ( v51 );
      wMonth = SystemTime.wMonth;
      v53 = 2;
      *(_BYTE *)(v46 + v47 + 5) = 45;
      v54 = 2;
      v55 = v46 + v47 + 8;
      do
      {
        *(_BYTE *)--v55 = wMonth % 0xA + 48;
        wMonth /= 0xAu;
        --v54;
      }
      while ( v54 );
      wDay = SystemTime.wDay;
      v57 = v46 + v47 + 11;
      *(_BYTE *)(v46 + v47 + 8) = 45;
      v58 = 2;
      do
      {
        *(_BYTE *)--v57 = wDay % 0xA + 48;
        wDay /= 0xAu;
        --v58;
      }
      while ( v58 );
      wHour = SystemTime.wHour;
      v60 = v46 + v47 + 14;
      *(_BYTE *)(v46 + v47 + 11) = 84;
      v61 = 2;
      do
      {
        *(_BYTE *)--v60 = wHour % 0xA + 48;
        wHour /= 0xAu;
        --v61;
      }
      while ( v61 );
      wMinute = SystemTime.wMinute;
      v63 = v46 + v47 + 17;
      *(_BYTE *)(v46 + v47 + 14) = 58;
      v64 = 2;
      do
      {
        *(_BYTE *)--v63 = wMinute % 0xA + 48;
        wMinute /= 0xAu;
        --v64;
      }
      while ( v64 );
      wSecond = SystemTime.wSecond;
      v66 = v46 + v47 + 20;
      *(_BYTE *)(v46 + v47 + 17) = 58;
      do
      {
        *(_BYTE *)--v66 = wSecond % 0xA + 48;
        wSecond /= 0xAu;
        --v53;
      }
      while ( v53 );
      *(_BYTE *)(v46 + v47 + 20) = 46;
      v67 = v46 + v47 + 28;
      v68 = 7;
      do
      {
        *(_BYTE *)--v67 = v48 % 0xA + 48;
        v48 /= 0xAu;
        --v68;
      }
      while ( v68 );
      *(_BYTE *)(v46 + v47 + 28) = 90;
      v69 = (_BYTE *)(v46 + v47 + 29);
      *v69 = 34;
      *((_DWORD *)this + 4) = (_DWORD)v69 - *((_DWORD *)this + 2) + 1;
      return;
    case 0xFB:
      if ( *(_DWORD *)(v7 + 8) == 16 )
        v32 = *(_SYSTEMTIME *)(v7 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v7 + 4) & 0xFFFFFF) + 15) >> 2));
      else
        v32 = 0LL;
      v33 = *((_DWORD *)this + 4);
      v34 = *((_DWORD *)this + 5) - v33;
      SystemTime = v32;
      if ( v34 >= 0x26 )
        goto LABEL_38;
      if ( v33 + 38 < v33 )
        goto LABEL_72;
      JsonInternal::PodVector<char>::GrowTo((char *)this + 8);
LABEL_38:
      v35 = (_BYTE *)(*((unsigned int *)this + 4) + *((_QWORD *)this + 1));
      *v35 = 34;
      tlx::guid_to_string_upper<char>(v35 + 1, &SystemTime);
      v36 += 37;
      *v36 = 34;
      *((_DWORD *)this + 4) = (_DWORD)v36 - *((_DWORD *)this + 2) + 1;
      return;
    case 0xFC:
      JsonInternal::PodVector<char>::append((char *)this + 8, "null", 4LL);
      return;
    case 0xFE:
      JsonRenderer::RenderStructure(this, a2, 0);
      return;
    default:
      (**(void (__fastcall ***)(JsonRenderer *, char *, const struct JsonConstIterator *, __int64))this)(
        this,
        (char *)this + 8,
        a2,
        v7);
      return;
  }
}
