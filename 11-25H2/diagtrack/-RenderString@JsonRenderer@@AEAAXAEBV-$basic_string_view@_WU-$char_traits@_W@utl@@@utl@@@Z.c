/*
 * XREFs of ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180033B40
 * Callers:
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180032090 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x1800330A0 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     ?GrowBy@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180034A08 (-GrowBy@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x180034AD0 (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 */

SIZE_T __fastcall JsonRenderer::RenderString(SIZE_T a1, __int64 *a2)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // r8
  SIZE_T v4; // r12
  int v5; // eax
  __int64 v6; // r15
  int v7; // r13d
  SIZE_T v8; // rsi
  unsigned __int64 v9; // rdi
  int v10; // ecx
  int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // ecx
  void *v14; // rbp
  int v15; // eax
  SIZE_T result; // rax
  int v17; // r14d
  HANDLE v18; // rax
  DWORD v19; // edx
  void *v20; // rcx
  LPVOID i; // rax
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  HANDLE v26; // rax
  LPVOID v27; // rax
  __int64 *v28; // r14
  int v29; // eax
  int v30; // eax
  int v31; // ecx
  HANDLE ProcessHeap; // rax
  LPVOID v33; // rax
  int v34; // eax
  int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // ecx
  unsigned int v38; // eax
  unsigned int v39; // ecx
  unsigned int v40; // eax
  unsigned int v41; // ecx
  int v42; // edx
  __int64 v43; // rcx
  int v44; // eax
  __int64 v45; // rdx
  int v46; // r9d
  int v47; // edx
  int v48; // edx
  int v49; // edx
  char v50; // bp
  unsigned int v51; // eax
  unsigned int v52; // ecx
  unsigned int v53; // r14d
  unsigned int v54; // eax
  unsigned int v55; // ecx
  int v56; // eax
  int v57; // edx
  int v58; // edx
  char v59; // bl
  int v60; // edx
  int v61; // eax
  int v62; // edx
  int v63; // eax
  int v64; // edx
  int v65; // eax
  int v66; // edx
  HANDLE v67; // rax
  LPVOID v68; // rax
  void *v69; // r14
  HANDLE v70; // rax
  LPVOID v71; // rax
  HANDLE v72; // rax
  LPVOID v73; // rax
  DWORD v74; // r14d
  HANDLE v75; // rax
  DWORD v76; // r14d
  HANDLE v77; // rax
  LPVOID v78; // rax
  SIZE_T v79; // [rsp+60h] [rbp+8h]
  __int64 v80; // [rsp+70h] [rbp+18h]

  v79 = a1;
  v3 = *a2;
  v4 = a1;
  v5 = *(_DWORD *)(a1 + 20);
  v6 = 15LL;
  v7 = *((_DWORD *)a2 + 2);
  v80 = *a2;
  if ( *(_DWORD *)(a1 + 16) == v5 )
  {
    v22 = v5 + 1;
    if ( v22 <= 0xF )
    {
      LODWORD(v9) = 15;
    }
    else
    {
      _BitScanReverse(&v23, v22);
      LODWORD(v9) = (2 << v23) - 1;
      if ( !(2 << v23) )
      {
        if ( v22 == -1 )
          goto LABEL_18;
        LODWORD(v9) = -2;
      }
    }
    v14 = *(void **)(v4 + 8);
    v8 = *(_BYTE *)(v4 + 24) != 0 ? 8 : 0;
    ProcessHeap = GetProcessHeap();
    if ( v14 )
      v33 = HeapReAlloc(ProcessHeap, v8, v14, (unsigned int)v9);
    else
      v33 = HeapAlloc(ProcessHeap, v8, (unsigned int)v9);
    if ( !v33 )
      goto LABEL_26;
    v3 = v80;
    v8 = v4 + 8;
    *(_QWORD *)(v4 + 8) = v33;
    *(_DWORD *)(v4 + 20) = v9;
  }
  else
  {
    v8 = a1 + 8;
  }
  v9 = 0LL;
  *(_BYTE *)(*(unsigned int *)(v4 + 16) + *(_QWORD *)(v4 + 8)) = 34;
  v10 = *(_DWORD *)(v4 + 16) + 1;
  *(_DWORD *)(v4 + 16) = v10;
  if ( v7 )
    goto LABEL_4;
LABEL_20:
  v15 = *(_DWORD *)(v8 + 12);
  if ( v10 == v15 )
  {
    v24 = v15 + 1;
    if ( v24 > 0xF )
    {
      _BitScanReverse(&v25, v24);
      LODWORD(v79) = 0;
      v6 = (unsigned int)((2 << v25) - 1);
      if ( !(2 << v25) )
      {
        if ( v24 == -1 )
          goto LABEL_18;
        v6 = 4294967294LL;
      }
    }
    v9 = *(_QWORD *)v8;
    LODWORD(v14) = v6;
    LODWORD(v2) = *(_BYTE *)(v8 + 16) != 0 ? 8 : 0;
    v26 = GetProcessHeap();
    if ( v9 )
      v27 = HeapReAlloc(v26, v2, (LPVOID)v9, (unsigned int)v6);
    else
      v27 = HeapAlloc(v26, v2, (unsigned int)v6);
    if ( v27 )
    {
      *(_QWORD *)v8 = v27;
      *(_DWORD *)(v8 + 12) = v6;
      goto LABEL_21;
    }
LABEL_26:
    std::_Xbad_alloc();
    __debugbreak();
    while ( 1 )
    {
      for ( i = HeapReAlloc(v20, v19, (LPVOID)v6, v4); ; i = HeapReAlloc(v75, v74, (LPVOID)v6, (unsigned int)v14) )
      {
LABEL_25:
        if ( !i )
          goto LABEL_26;
        *(_QWORD *)v8 = i;
        *(_DWORD *)(v8 + 12) = (_DWORD)v14;
LABEL_10:
        v4 = v79;
        for ( *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = v2;
              ;
              *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = 98 )
        {
          v6 = 15LL;
LABEL_12:
          v10 = ++*(_DWORD *)(v8 + 8);
LABEL_13:
          v9 = (unsigned int)(v9 + 1);
          if ( (_DWORD)v9 == v7 )
          {
            v8 = v4 + 8;
            goto LABEL_20;
          }
          v3 = v80;
LABEL_4:
          v2 = *(unsigned __int16 *)(v3 + 2 * v9);
          if ( (unsigned int)v2 >= 0x20 && (_DWORD)v2 != 127 )
            break;
          v28 = (__int64 *)(v4 + 8);
          if ( (_DWORD)v2 != 8 )
          {
            v42 = *(_DWORD *)(v4 + 20);
            switch ( (_DWORD)v2 )
            {
              case 9:
                if ( v10 == v42 )
                  JsonInternal::PodVector<char>::GrowTo(v4 + 8, (unsigned int)(v42 + 1));
                *(_BYTE *)(*(unsigned int *)(v4 + 16) + *v28) = 92;
                v61 = *(_DWORD *)(v4 + 16) + 1;
                *(_DWORD *)(v4 + 16) = v61;
                v62 = *(_DWORD *)(v8 + 12);
                if ( v61 == v62 )
                  JsonInternal::PodVector<char>::GrowTo(v8, (unsigned int)(v62 + 1));
                *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = 116;
                break;
              case 0xA:
                if ( v10 == v42 )
                  JsonInternal::PodVector<char>::GrowTo(v4 + 8, (unsigned int)(v42 + 1));
                *(_BYTE *)(*(unsigned int *)(v4 + 16) + *v28) = 92;
                v56 = *(_DWORD *)(v4 + 16) + 1;
                *(_DWORD *)(v4 + 16) = v56;
                v57 = *(_DWORD *)(v8 + 12);
                if ( v56 == v57 )
                  JsonInternal::PodVector<char>::GrowTo(v8, (unsigned int)(v57 + 1));
                *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = 110;
                break;
              case 0xC:
                if ( v10 == v42 )
                  JsonInternal::PodVector<char>::GrowTo(v4 + 8, (unsigned int)(v42 + 1));
                *(_BYTE *)(*(unsigned int *)(v4 + 16) + *v28) = 92;
                v65 = *(_DWORD *)(v4 + 16) + 1;
                *(_DWORD *)(v4 + 16) = v65;
                v66 = *(_DWORD *)(v8 + 12);
                if ( v65 == v66 )
                  JsonInternal::PodVector<char>::GrowTo(v8, (unsigned int)(v66 + 1));
                *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = 102;
                break;
              case 0xD:
                if ( v10 == v42 )
                  JsonInternal::PodVector<char>::GrowTo(v4 + 8, (unsigned int)(v42 + 1));
                *(_BYTE *)(*(unsigned int *)(v4 + 16) + *v28) = 92;
                v63 = *(_DWORD *)(v4 + 16) + 1;
                *(_DWORD *)(v4 + 16) = v63;
                v64 = *(_DWORD *)(v8 + 12);
                if ( v63 == v64 )
                  JsonInternal::PodVector<char>::GrowTo(v8, (unsigned int)(v64 + 1));
                *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = 114;
                break;
              default:
                if ( (unsigned int)(v42 - v10) < 6 )
                  JsonInternal::PodVector<char>::GrowBy(v4 + 8, 6LL, v3);
                v43 = *(_QWORD *)(v4 + 8) + *(unsigned int *)(v4 + 16);
                *(_WORD *)v43 = 30044;
                *(_BYTE *)(v43 + 2) = a0123456789abcd[v2 >> 12];
                *(_BYTE *)(v43 + 3) = a0123456789abcd[((unsigned int)v2 >> 8) & 0xF];
                *(_BYTE *)(v43 + 4) = a0123456789abcd[(unsigned __int8)v2 >> 4];
                v43 += 5LL;
                *(_BYTE *)v43 = a0123456789abcd[v2 & 0xF];
                v10 = v43 - *(_DWORD *)v8 + 1;
                *(_DWORD *)(v8 + 8) = v10;
                goto LABEL_13;
            }
            goto LABEL_12;
          }
          v29 = *(_DWORD *)(v4 + 20);
          if ( v10 == v29 )
          {
            v38 = v29 + 1;
            if ( v38 <= 0xF )
            {
              LODWORD(v2) = 15;
            }
            else
            {
              _BitScanReverse(&v39, v38);
              LODWORD(v2) = (2 << v39) - 1;
              if ( !(2 << v39) )
              {
                if ( v38 == -1 )
                  goto LABEL_18;
                LODWORD(v2) = -2;
              }
            }
            v6 = *v28;
            v4 = (unsigned int)v2;
            LODWORD(v14) = *(_BYTE *)(v79 + 24) != 0 ? 8 : 0;
            v67 = GetProcessHeap();
            if ( v6 )
              v68 = HeapReAlloc(v67, (DWORD)v14, (LPVOID)v6, (unsigned int)v2);
            else
              v68 = HeapAlloc(v67, (DWORD)v14, (unsigned int)v2);
            if ( !v68 )
              goto LABEL_26;
            v4 = v79;
            *v28 = (__int64)v68;
            *(_DWORD *)(v79 + 20) = v2;
          }
          *(_BYTE *)(*(unsigned int *)(v4 + 16) + *v28) = 92;
          v30 = *(_DWORD *)(v4 + 16) + 1;
          *(_DWORD *)(v4 + 16) = v30;
          v31 = *(_DWORD *)(v8 + 12);
          if ( v30 == v31 )
          {
            v40 = v31 + 1;
            if ( (unsigned int)(v31 + 1) <= 0xF )
            {
              LODWORD(v2) = 15;
            }
            else
            {
              _BitScanReverse(&v41, v40);
              LODWORD(v2) = (2 << v41) - 1;
              if ( !(2 << v41) )
              {
                if ( v40 == -1 )
                  goto LABEL_18;
                LODWORD(v2) = -2;
              }
            }
            v69 = *(void **)v8;
            v6 = (unsigned int)v2;
            LODWORD(v14) = *(_BYTE *)(v8 + 16) != 0 ? 8 : 0;
            v70 = GetProcessHeap();
            if ( v69 )
              v71 = HeapReAlloc(v70, (DWORD)v14, v69, (unsigned int)v2);
            else
              v71 = HeapAlloc(v70, (DWORD)v14, (unsigned int)v2);
            if ( !v71 )
              goto LABEL_26;
            *(_QWORD *)v8 = v71;
            *(_DWORD *)(v8 + 12) = v2;
          }
        }
        if ( (unsigned int)v2 < 0x80 )
          break;
        if ( (unsigned int)v2 >= 0x800 )
        {
          v45 = (unsigned int)(v9 + 1);
          if ( (_DWORD)v45 == v7
            || (unsigned int)v2 < 0xD800
            || (unsigned int)v2 >= 0xDC00
            || (v46 = *(unsigned __int16 *)(v3 + 2 * v45), (unsigned __int16)(v46 + 9216) > 0x3FFu) )
          {
            v58 = *(_DWORD *)(v8 + 12);
            if ( v10 == v58 )
              JsonInternal::PodVector<char>::GrowTo(v8, (unsigned int)(v58 + 1));
            *(_BYTE *)((unsigned int)(*(_DWORD *)(v8 + 8))++ + *(_QWORD *)v8) = ((unsigned int)v2 >> 12) | 0xE0;
            v49 = *(_DWORD *)(v8 + 12);
            v50 = ((unsigned int)v2 >> 6) & 0x3F | 0x80;
            if ( *(_DWORD *)(v8 + 8) == v49 )
LABEL_101:
              JsonInternal::PodVector<char>::GrowTo(v8, (unsigned int)(v49 + 1));
          }
          else
          {
            LODWORD(v9) = v9 + 1;
            v47 = *(_DWORD *)(v8 + 12);
            LODWORD(v2) = ((v46 - 56320) | (((_DWORD)v2 - 55296) << 10)) + 0x10000;
            if ( v10 == v47 )
              JsonInternal::PodVector<char>::GrowTo(v8, (unsigned int)(v47 + 1));
            *(_BYTE *)((unsigned int)(*(_DWORD *)(v8 + 8))++ + *(_QWORD *)v8) = ((unsigned int)v2 >> 18) | 0xF0;
            v48 = *(_DWORD *)(v8 + 12);
            if ( *(_DWORD *)(v8 + 8) == v48 )
              JsonInternal::PodVector<char>::GrowTo(v8, (unsigned int)(v48 + 1));
            *(_BYTE *)((unsigned int)(*(_DWORD *)(v8 + 8))++ + *(_QWORD *)v8) = ((unsigned int)v2 >> 12) & 0x3F | 0x80;
            v49 = *(_DWORD *)(v8 + 12);
            v50 = ((unsigned int)v2 >> 6) & 0x3F | 0x80;
            if ( *(_DWORD *)(v8 + 8) == v49 )
              goto LABEL_101;
          }
          v59 = v2 & 0x3F | 0x80;
          *(_BYTE *)((unsigned int)(*(_DWORD *)(v8 + 8))++ + *(_QWORD *)v8) = v50;
          v60 = *(_DWORD *)(v8 + 12);
          if ( *(_DWORD *)(v8 + 8) == v60 )
            JsonInternal::PodVector<char>::GrowTo(v8, (unsigned int)(v60 + 1));
          *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = v59;
          goto LABEL_12;
        }
        v34 = *(_DWORD *)(v8 + 12);
        LODWORD(v14) = (unsigned int)v2 >> 6;
        LOBYTE(v14) = ((unsigned int)v2 >> 6) | 0xC0;
        if ( v10 != v34 )
          goto LABEL_53;
        v51 = v34 + 1;
        if ( v51 > 0xF )
        {
          _BitScanReverse(&v52, v51);
          v53 = (2 << v52) - 1;
          if ( 2 << v52 )
            goto LABEL_134;
          if ( v51 != -1 )
          {
            v53 = -2;
            goto LABEL_134;
          }
LABEL_18:
          std::_Xlength_error("JsonVector - exceeded maximum capacity");
        }
        v53 = 15;
LABEL_134:
        v4 = *(_QWORD *)v8;
        v6 = *(_BYTE *)(v8 + 16) != 0 ? 8 : 0;
        v72 = GetProcessHeap();
        if ( v4 )
          v73 = HeapReAlloc(v72, v6, (LPVOID)v4, v53);
        else
          v73 = HeapAlloc(v72, v6, v53);
        if ( !v73 )
          goto LABEL_26;
        *(_QWORD *)v8 = v73;
        *(_DWORD *)(v8 + 12) = v53;
LABEL_53:
        LOBYTE(v2) = v2 & 0x3F | 0x80;
        *(_BYTE *)((unsigned int)(*(_DWORD *)(v8 + 8))++ + *(_QWORD *)v8) = (_BYTE)v14;
        v35 = *(_DWORD *)(v8 + 12);
        if ( *(_DWORD *)(v8 + 8) != v35 )
          goto LABEL_10;
        v36 = v35 + 1;
        if ( v36 <= 0xF )
        {
          LODWORD(v14) = 15;
        }
        else
        {
          _BitScanReverse(&v37, v36);
          LODWORD(v14) = (2 << v37) - 1;
          if ( !(2 << v37) )
          {
            if ( v36 == -1 )
              goto LABEL_18;
            LODWORD(v14) = -2;
          }
        }
        v6 = *(_QWORD *)v8;
        v4 = (unsigned int)v14;
        v74 = *(_BYTE *)(v8 + 16) != 0 ? 8 : 0;
        v75 = GetProcessHeap();
        v19 = v74;
        v20 = v75;
        if ( !v6 )
          goto LABEL_24;
      }
      if ( (_DWORD)v2 == 34 || (_DWORD)v2 == 92 )
      {
        v44 = *(_DWORD *)(v8 + 12);
        if ( v10 != v44 )
        {
LABEL_74:
          *(_BYTE *)((unsigned int)(*(_DWORD *)(v8 + 8))++ + *(_QWORD *)v8) = 92;
          v10 = *(_DWORD *)(v8 + 8);
          goto LABEL_9;
        }
        v54 = v44 + 1;
        if ( v54 <= 0xF )
        {
          LODWORD(v14) = 15;
        }
        else
        {
          _BitScanReverse(&v55, v54);
          LODWORD(v14) = (2 << v55) - 1;
          if ( !(2 << v55) )
          {
            if ( v54 == -1 )
              goto LABEL_18;
            LODWORD(v14) = -2;
          }
        }
        v6 = *(_QWORD *)v8;
        v4 = (unsigned int)v14;
        v76 = *(_BYTE *)(v8 + 16) != 0 ? 8 : 0;
        v77 = GetProcessHeap();
        if ( v6 )
          v78 = HeapReAlloc(v77, v76, (LPVOID)v6, (unsigned int)v14);
        else
          v78 = HeapAlloc(v77, v76, (unsigned int)v14);
        if ( v78 )
        {
          *(_QWORD *)v8 = v78;
          *(_DWORD *)(v8 + 12) = (_DWORD)v14;
          goto LABEL_74;
        }
        goto LABEL_26;
      }
LABEL_9:
      v11 = *(_DWORD *)(v8 + 12);
      if ( v10 != v11 )
        goto LABEL_10;
      v12 = v11 + 1;
      if ( v12 <= 0xF )
      {
        LODWORD(v14) = 15;
      }
      else
      {
        _BitScanReverse(&v13, v12);
        LODWORD(v14) = (2 << v13) - 1;
        if ( !(2 << v13) )
        {
          if ( v12 == -1 )
            goto LABEL_18;
          LODWORD(v14) = -2;
        }
      }
      v6 = *(_QWORD *)v8;
      v4 = (unsigned int)v14;
      v17 = *(_BYTE *)(v8 + 16) != 0 ? 8 : 0;
      v18 = GetProcessHeap();
      v19 = v17;
      v20 = v18;
      if ( !v6 )
      {
LABEL_24:
        i = HeapAlloc(v20, v19, v4);
        goto LABEL_25;
      }
    }
  }
LABEL_21:
  result = *(_QWORD *)v8;
  *(_BYTE *)((unsigned int)(*(_DWORD *)(v8 + 8))++ + *(_QWORD *)v8) = 34;
  return result;
}
