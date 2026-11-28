/*
 * XREFs of ?RenderString@JsonRenderer@@AEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18004AF30
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x180048EC0 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x180049BA0 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@D@JsonInternal@@AEAAXI@Z @ 0x18004BB0C (-GrowTo@-$PodVector@D@JsonInternal@@AEAAXI@Z.c)
 *     ?GetAppendPointer@?$PodVector@D@JsonInternal@@QEAAPEADI@Z @ 0x18004BCA0 (-GetAppendPointer@-$PodVector@D@JsonInternal@@QEAAPEADI@Z.c)
 */

unsigned __int64 __fastcall JsonRenderer::RenderString(_DWORD *a1, __int64 *a2)
{
  unsigned __int64 v2; // rbx
  _BYTE *v3; // r14
  int v4; // eax
  _DWORD *v5; // r15
  __int64 v6; // r12
  unsigned int v7; // ebp
  __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  int v10; // eax
  int v11; // eax
  unsigned __int64 result; // rax
  unsigned int v13; // ecx
  void *v14; // r13
  DWORD v15; // r15d
  HANDLE v16; // rax
  LPVOID v17; // rax
  unsigned int v18; // ecx
  unsigned int v19; // eax
  unsigned int v20; // ecx
  HANDLE v21; // rcx
  LPVOID v22; // rax
  HANDLE ProcessHeap; // rax
  LPVOID v24; // rax
  int v25; // eax
  int v26; // eax
  int v27; // ecx
  int v28; // eax
  int v29; // eax
  int v30; // ecx
  int v31; // eax
  unsigned int v32; // ecx
  unsigned int v33; // r15d
  unsigned int v34; // edx
  unsigned int v35; // ecx
  char v36; // bl
  int v37; // eax
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // r13d
  unsigned int v41; // edx
  unsigned int v42; // ecx
  unsigned int v43; // r15d
  void *v44; // r13
  HANDLE v45; // rax
  LPVOID v46; // rax
  void *v47; // r15
  HANDLE v48; // rax
  LPVOID v49; // rax
  __int64 AppendPointer; // rax
  __int64 v51; // rdx
  char v52; // r14
  int v53; // eax
  void *v54; // r13
  DWORD v55; // r15d
  HANDLE v56; // rax
  LPVOID v57; // rax
  void *v58; // r15
  HANDLE v59; // rax
  LPVOID v60; // rax
  HANDLE v61; // rax
  LPVOID v62; // rax
  int v63; // eax
  int v64; // eax
  int v65; // r8d
  int v66; // eax
  int v67; // eax
  _DWORD *v68; // [rsp+60h] [rbp+8h]
  unsigned int dwBytes; // [rsp+68h] [rbp+10h]

  v68 = a1;
  v4 = a1[5];
  v5 = a1;
  v6 = *a2;
  v7 = *((_DWORD *)a2 + 2);
  dwBytes = 15;
  if ( a1[4] != v4 )
  {
    v8 = (__int64)(a1 + 2);
    goto LABEL_3;
  }
  if ( (unsigned int)(v4 + 1) <= 0xF )
  {
    LODWORD(v3) = 15;
  }
  else
  {
    _BitScanReverse(&v18, v4 + 1);
    LODWORD(v3) = (2 << v18) - 1;
    if ( !(2 << v18) )
    {
      if ( v4 == -2 )
        goto LABEL_20;
      LODWORD(v3) = -2;
    }
  }
  v9 = *((_QWORD *)v5 + 1);
  v8 = *((_BYTE *)v5 + 24) != 0 ? 8 : 0;
  ProcessHeap = GetProcessHeap();
  if ( v9 )
    v24 = HeapReAlloc(ProcessHeap, v8, (LPVOID)v9, (unsigned int)v3);
  else
    v24 = HeapAlloc(ProcessHeap, v8, (unsigned int)v3);
  if ( !v24 )
  {
LABEL_25:
    std::_Xbad_alloc();
    __debugbreak();
    while ( 1 )
    {
      *(_QWORD *)v8 = v17;
      *(_DWORD *)(v8 + 12) = (_DWORD)v3;
      while ( 2 )
      {
        *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = v2;
        while ( 1 )
        {
          v5 = v68;
LABEL_12:
          ++*(_DWORD *)(v8 + 8);
LABEL_13:
          v9 = (unsigned int)(v9 + 1);
          if ( (_DWORD)v9 == v7 )
          {
            v8 = (__int64)(v5 + 2);
            goto LABEL_15;
          }
LABEL_4:
          v2 = *(unsigned __int16 *)(v6 + 2 * v9);
          if ( (unsigned int)v2 >= 0x20 && (_DWORD)v2 != 127 )
            break;
          v3 = v5 + 2;
          if ( (_DWORD)v2 == 8 )
          {
            v25 = v5[5];
            if ( v5[4] == v25 )
            {
              if ( (unsigned int)(v25 + 1) <= 0xF )
              {
                v33 = 15;
              }
              else
              {
                _BitScanReverse(&v32, v25 + 1);
                v33 = (2 << v32) - 1;
                if ( !(2 << v32) )
                {
                  if ( v25 == -2 )
                    goto LABEL_20;
                  v33 = -2;
                }
              }
              v44 = *(void **)v3;
              LODWORD(v2) = v3[16] != 0 ? 8 : 0;
              v45 = GetProcessHeap();
              if ( v44 )
                v46 = HeapReAlloc(v45, v2, v44, v33);
              else
                v46 = HeapAlloc(v45, v2, v33);
              if ( !v46 )
                goto LABEL_25;
              *(_QWORD *)v3 = v46;
              *((_DWORD *)v3 + 3) = v33;
            }
            *(_BYTE *)(*((unsigned int *)v3 + 2) + *(_QWORD *)v3) = 92;
            v26 = *((_DWORD *)v3 + 2) + 1;
            *((_DWORD *)v3 + 2) = v26;
            v27 = *(_DWORD *)(v8 + 12);
            if ( v26 == v27 )
            {
              v34 = v27 + 1;
              if ( (unsigned int)(v27 + 1) <= 0xF )
              {
                LODWORD(v3) = 15;
              }
              else
              {
                _BitScanReverse(&v35, v34);
                LODWORD(v3) = (2 << v35) - 1;
                if ( !(2 << v35) )
                {
                  if ( v34 == -1 )
                    goto LABEL_20;
                  LODWORD(v3) = -2;
                }
              }
              v47 = *(void **)v8;
              LODWORD(v2) = *(_BYTE *)(v8 + 16) != 0 ? 8 : 0;
              v48 = GetProcessHeap();
              if ( v47 )
                v49 = HeapReAlloc(v48, v2, v47, (unsigned int)v3);
              else
                v49 = HeapAlloc(v48, v2, (unsigned int)v3);
              if ( !v49 )
                goto LABEL_25;
              *(_QWORD *)v8 = v49;
              *(_DWORD *)(v8 + 12) = (_DWORD)v3;
            }
            *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = 98;
          }
          else
          {
            if ( (_DWORD)v2 == 9 )
            {
              if ( v5[4] == v5[5] )
                JsonInternal::PodVector<char>::GrowTo(v5 + 2);
              *(_BYTE *)((unsigned int)v5[4] + *(_QWORD *)v3) = 92;
              v63 = v5[4] + 1;
              v5[4] = v63;
              if ( v63 == *(_DWORD *)(v8 + 12) )
                JsonInternal::PodVector<char>::GrowTo(v8);
              *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = 116;
              goto LABEL_12;
            }
            if ( (_DWORD)v2 != 10 )
            {
              if ( (_DWORD)v2 == 12 )
              {
                if ( v5[4] == v5[5] )
                  JsonInternal::PodVector<char>::GrowTo(v5 + 2);
                *(_BYTE *)((unsigned int)v5[4] + *(_QWORD *)v3) = 92;
                v67 = v5[4] + 1;
                v5[4] = v67;
                if ( v67 == *(_DWORD *)(v8 + 12) )
                  JsonInternal::PodVector<char>::GrowTo(v8);
                *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = 102;
              }
              else
              {
                if ( (_DWORD)v2 != 13 )
                {
                  AppendPointer = JsonInternal::PodVector<char>::GetAppendPointer(v5 + 2, 6LL, 15LL, 1023LL);
                  *(_WORD *)AppendPointer = 30044;
                  *(_BYTE *)(AppendPointer + 2) = a0123456789abcd[v2 >> 12];
                  *(_BYTE *)(AppendPointer + 3) = a0123456789abcd[((unsigned int)v2 >> 8) & 0xF];
                  *(_BYTE *)(AppendPointer + 4) = a0123456789abcd[(unsigned __int8)v2 >> 4];
                  *(_BYTE *)(AppendPointer + 5) = a0123456789abcd[v2 & 0xF];
                  v5[4] = AppendPointer + 5 - *(_DWORD *)v8 + 1;
                  goto LABEL_13;
                }
                if ( v5[4] == v5[5] )
                  JsonInternal::PodVector<char>::GrowTo(v5 + 2);
                *(_BYTE *)((unsigned int)v5[4] + *(_QWORD *)v3) = 92;
                v64 = v5[4] + 1;
                v5[4] = v64;
                if ( v64 == *(_DWORD *)(v8 + 12) )
                  JsonInternal::PodVector<char>::GrowTo(v8);
                *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = 114;
              }
              goto LABEL_12;
            }
            v28 = v5[5];
            if ( v5[4] != v28 )
              goto LABEL_55;
            if ( (unsigned int)(v28 + 1) <= 0xF )
            {
              v40 = 15;
              goto LABEL_111;
            }
            _BitScanReverse(&v39, v28 + 1);
            v40 = (2 << v39) - 1;
            if ( !(2 << v39) )
            {
              if ( v28 != -2 )
              {
                v40 = -2;
                goto LABEL_111;
              }
LABEL_20:
              std::_Xlength_error("JsonVector - exceeded maximum capacity");
            }
LABEL_111:
            v58 = *(void **)v3;
            LODWORD(v2) = v3[16] != 0 ? 8 : 0;
            v59 = GetProcessHeap();
            if ( v58 )
              v60 = HeapReAlloc(v59, v2, v58, v40);
            else
              v60 = HeapAlloc(v59, v2, v40);
            if ( !v60 )
              goto LABEL_25;
            *((_DWORD *)v3 + 3) = v40;
            *(_QWORD *)v3 = v60;
LABEL_55:
            *(_BYTE *)(*((unsigned int *)v3 + 2) + *(_QWORD *)v3) = 92;
            v29 = *((_DWORD *)v3 + 2) + 1;
            *((_DWORD *)v3 + 2) = v29;
            v30 = *(_DWORD *)(v8 + 12);
            if ( v29 == v30 )
            {
              v41 = v30 + 1;
              if ( (unsigned int)(v30 + 1) <= 0xF )
              {
                v43 = 15;
              }
              else
              {
                _BitScanReverse(&v42, v41);
                v43 = (2 << v42) - 1;
                if ( !(2 << v42) )
                {
                  if ( v41 == -1 )
                    goto LABEL_20;
                  v43 = -2;
                }
              }
              v3 = *(_BYTE **)v8;
              LODWORD(v2) = *(_BYTE *)(v8 + 16) != 0 ? 8 : 0;
              v61 = GetProcessHeap();
              if ( v3 )
                v62 = HeapReAlloc(v61, v2, v3, v43);
              else
                v62 = HeapAlloc(v61, v2, v43);
              if ( !v62 )
                goto LABEL_25;
              *(_QWORD *)v8 = v62;
              *(_DWORD *)(v8 + 12) = v43;
            }
            *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = 110;
          }
        }
        if ( (unsigned int)v2 >= 0x80 )
        {
          if ( (unsigned int)v2 < 0x800 )
          {
            LODWORD(v3) = (unsigned int)v2 >> 6;
            LOBYTE(v3) = ((unsigned int)v2 >> 6) | 0xC0;
            if ( *(_DWORD *)(v8 + 8) != *(_DWORD *)(v8 + 12) )
            {
LABEL_69:
              v36 = v2 & 0x3F | 0x80;
              *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = (_BYTE)v3;
              v37 = *(_DWORD *)(v8 + 8) + 1;
              *(_DWORD *)(v8 + 8) = v37;
              if ( v37 == *(_DWORD *)(v8 + 12) )
                JsonInternal::PodVector<char>::GrowTo(v8);
              *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = v36;
              goto LABEL_12;
            }
LABEL_103:
            JsonInternal::PodVector<char>::GrowTo(v8);
            goto LABEL_69;
          }
          v51 = (unsigned int)(v9 + 1);
          if ( (_DWORD)v51 == v7
            || (unsigned int)(v2 - 55296) > 0x3FF
            || (v65 = *(unsigned __int16 *)(v6 + 2 * v51), (unsigned __int16)(v65 + 9216) > 0x3FFu) )
          {
            v52 = ((unsigned int)v2 >> 12) | 0xE0;
            if ( *(_DWORD *)(v8 + 8) == *(_DWORD *)(v8 + 12) )
              goto LABEL_136;
          }
          else
          {
            LODWORD(v9) = v9 + 1;
            LODWORD(v2) = ((((_DWORD)v2 - 55296) << 10) | (v65 - 56320)) + 0x10000;
            if ( *(_DWORD *)(v8 + 8) == *(_DWORD *)(v8 + 12) )
              JsonInternal::PodVector<char>::GrowTo(v8);
            *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = ((unsigned int)v2 >> 18) | 0xF0;
            v66 = *(_DWORD *)(v8 + 8) + 1;
            *(_DWORD *)(v8 + 8) = v66;
            v52 = ((unsigned int)v2 >> 12) & 0x3F | 0x80;
            if ( v66 == *(_DWORD *)(v8 + 12) )
LABEL_136:
              JsonInternal::PodVector<char>::GrowTo(v8);
          }
          *(_BYTE *)(*(unsigned int *)(v8 + 8) + *(_QWORD *)v8) = v52;
          LODWORD(v3) = (unsigned int)v2 >> 6;
          v53 = *(_DWORD *)(v8 + 8) + 1;
          *(_DWORD *)(v8 + 8) = v53;
          LOBYTE(v3) = ((unsigned int)v2 >> 6) & 0x3F | 0x80;
          if ( v53 != *(_DWORD *)(v8 + 12) )
            goto LABEL_69;
          goto LABEL_103;
        }
        if ( (_DWORD)v2 == 34 || (_DWORD)v2 == 92 )
        {
          v31 = *(_DWORD *)(v8 + 12);
          if ( *(_DWORD *)(v8 + 8) == v31 )
          {
            if ( (unsigned int)(v31 + 1) <= 0xF )
            {
              LODWORD(v3) = 15;
            }
            else
            {
              _BitScanReverse(&v38, v31 + 1);
              LODWORD(v3) = (2 << v38) - 1;
              if ( !(2 << v38) )
              {
                if ( v31 == -2 )
                  goto LABEL_20;
                LODWORD(v3) = -2;
              }
            }
            v54 = *(void **)v8;
            v55 = *(_BYTE *)(v8 + 16) != 0 ? 8 : 0;
            v56 = GetProcessHeap();
            if ( v54 )
              v57 = HeapReAlloc(v56, v55, v54, (unsigned int)v3);
            else
              v57 = HeapAlloc(v56, v55, (unsigned int)v3);
            if ( !v57 )
              goto LABEL_25;
            *(_QWORD *)v8 = v57;
            *(_DWORD *)(v8 + 12) = (_DWORD)v3;
          }
          *(_BYTE *)((unsigned int)(*(_DWORD *)(v8 + 8))++ + *(_QWORD *)v8) = 92;
        }
        v10 = *(_DWORD *)(v8 + 12);
        if ( *(_DWORD *)(v8 + 8) != v10 )
          continue;
        break;
      }
      if ( (unsigned int)(v10 + 1) <= 0xF )
      {
        LODWORD(v3) = 15;
      }
      else
      {
        _BitScanReverse(&v13, v10 + 1);
        LODWORD(v3) = (2 << v13) - 1;
        if ( !(2 << v13) )
        {
          if ( v10 == -2 )
            goto LABEL_20;
          LODWORD(v3) = -2;
        }
      }
      v14 = *(void **)v8;
      v15 = *(_BYTE *)(v8 + 16) != 0 ? 8 : 0;
      v16 = GetProcessHeap();
      if ( v14 )
        v17 = HeapReAlloc(v16, v15, v14, (unsigned int)v3);
      else
        v17 = HeapAlloc(v16, v15, (unsigned int)v3);
      if ( !v17 )
        goto LABEL_25;
    }
  }
  *((_QWORD *)v5 + 1) = v24;
  v8 = (__int64)(v5 + 2);
  v5[5] = (_DWORD)v3;
LABEL_3:
  v9 = 0LL;
  *(_BYTE *)((unsigned int)v5[4]++ + *((_QWORD *)v5 + 1)) = 34;
  if ( v7 )
    goto LABEL_4;
LABEL_15:
  v11 = *(_DWORD *)(v8 + 12);
  if ( *(_DWORD *)(v8 + 8) == v11 )
  {
    v19 = v11 + 1;
    if ( v19 > 0xF )
    {
      _BitScanReverse(&v20, v19);
      LODWORD(v68) = 0;
      dwBytes = (2 << v20) - 1;
      if ( !(2 << v20) )
      {
        if ( v19 == -1 )
          goto LABEL_20;
        dwBytes = -2;
      }
    }
    v9 = *(_QWORD *)v8;
    LODWORD(v2) = *(_BYTE *)(v8 + 16) != 0 ? 8 : 0;
    v7 = dwBytes;
    v21 = GetProcessHeap();
    if ( v9 )
      v22 = HeapReAlloc(v21, v2, (LPVOID)v9, dwBytes);
    else
      v22 = HeapAlloc(v21, v2, dwBytes);
    if ( !v22 )
      goto LABEL_25;
    *(_QWORD *)v8 = v22;
    *(_DWORD *)(v8 + 12) = dwBytes;
  }
  result = *(_QWORD *)v8;
  *(_BYTE *)((unsigned int)(*(_DWORD *)(v8 + 8))++ + *(_QWORD *)v8) = 34;
  return result;
}
