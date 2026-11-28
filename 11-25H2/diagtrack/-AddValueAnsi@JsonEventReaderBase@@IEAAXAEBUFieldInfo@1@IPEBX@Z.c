/*
 * XREFs of ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x1800F4EB4
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180050E90 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x180050DB4 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     memcpy_0 @ 0x1801C5D79 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonEventReaderBase::AddValueAnsi(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        const CHAR *a4)
{
  UINT v8; // eax
  __int64 v9; // rbx
  unsigned __int64 v10; // r14
  unsigned int v11; // ecx
  DWORD LastError; // edx
  __int64 v13; // r12
  unsigned int v14; // ebp
  signed __int64 v15; // r8
  int v16; // eax
  char *v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rax
  signed __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rax
  LPWSTR lpWideCharStr; // [rsp+20h] [rbp-88h]
  unsigned int v24; // [rsp+40h] [rbp-68h]
  int cchWideChar; // [rsp+48h] [rbp-60h]
  __int64 Size; // [rsp+50h] [rbp-58h]
  int v27[20]; // [rsp+58h] [rbp-50h] BYREF
  UINT CodePage; // [rsp+B0h] [rbp+8h]

  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
  {
    if ( *((_WORD *)a2 + 23) == 28 || (unsigned int)*((unsigned __int16 *)a2 + 23) - 34 < 2 )
      v8 = 65001;
    else
      v8 = 0;
    v9 = *((_QWORD *)this + 5);
    CodePage = v8;
    if ( !a3 )
    {
      JsonBuilder::AddValue((signed __int64 *)v9, v27, 0, (__int64)a2, (char **)a2 + 2, 0xF5u, 0, 0LL);
      return;
    }
    if ( a3 > 0x7FFFFFFF )
    {
      LastError = 534;
      goto LABEL_34;
    }
    cchWideChar = MultiByteToWideChar(v8, 0, a4, a3, 0LL, 0);
    if ( !cchWideChar )
    {
      LastError = GetLastError();
      goto LABEL_20;
    }
    if ( *(_QWORD *)a2 != v9 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v9);
    v10 = *(_QWORD *)v9;
    if ( *(_BYTE *)(*(_QWORD *)v9 + 4LL * *((unsigned int *)a2 + 2) + 7) < 0xFEu )
      __int2c();
    v11 = 2 * cchWideChar;
    if ( *((_QWORD *)a2 + 3) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    if ( v11 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v13 = *(unsigned int *)(v9 + 8);
    v24 = *((_DWORD *)a2 + 6);
    Size = 2LL * v24;
    v14 = v13 + ((unsigned __int64)(Size + 15) >> 2) + (((unsigned __int64)v11 + 3) >> 2);
    if ( v14 <= (unsigned int)v13 )
      std::_Xlength_error("JsonBuilder - too much data");
    JsonInternal::PodVector<unsigned int>::reserve(v9, v14);
    *(_DWORD *)(v9 + 8) = v14;
    v15 = *(_QWORD *)v9;
    *(_QWORD *)v27 = v15;
    v16 = *(_DWORD *)(v15 + 4 * v13 + 4);
    *(_DWORD *)(v15 + 4 * v13) = 0;
    *(_DWORD *)(v15 + 4 * v13 + 4) ^= (v24 ^ v16) & 0xFFFFFF;
    *(_BYTE *)(v15 + 4 * v13 + 7) = -11;
    v17 = (char *)*((_QWORD *)a2 + 2);
    if ( v10 != *(_QWORD *)v9 && v10 < (unsigned __int64)v17 && (unsigned __int64)v17 < v10 + 4 * v13 )
      v17 += *(_QWORD *)v9 - v10;
    memcpy_0((void *)(v15 + 12 + 4 * v13), v17, Size);
    *(_DWORD *)(*(_QWORD *)v27 + 4 * v13 + 8) = 2 * cchWideChar;
    v18 = *((unsigned int *)a2 + 2);
    v19 = *(unsigned int *)(*(_QWORD *)v9 + 4 * v18 + 8);
    *(_DWORD *)(*(_QWORD *)v9 + 4 * v18 + 8) = v13;
    v20 = *(_QWORD *)v9;
    *(_DWORD *)(v20 + 4 * v13) = *(_DWORD *)(*(_QWORD *)v9 + 4 * v19);
    *(_DWORD *)(v20 + 4LL * (unsigned int)v19) = v13;
    v21 = MultiByteToWideChar(
            CodePage,
            0,
            a4,
            a3,
            (LPWSTR)(*(_QWORD *)v9
                   + 4 * v13
                   + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(*(_QWORD *)v9 + 4 * v13 + 4) & 0xFFFFFF) + 15) >> 2)),
            cchWideChar);
    if ( v21 != cchWideChar )
    {
      if ( v21 )
        LastError = 13;
      else
        LastError = GetLastError();
      if ( !(_DWORD)v13 )
        __int2c();
      *(_BYTE *)(*(_QWORD *)v9 + 4 * v13 + 7) = -3;
LABEL_20:
      if ( !LastError )
        return;
LABEL_34:
      v22 = *(_QWORD *)this;
      *((_DWORD *)this + 14) = LastError;
      LODWORD(lpWideCharStr) = LastError;
      (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v22 + 8))(
        this,
        a2,
        (char *)a2 + 16,
        L"[ERROR:MB2WC=%u]",
        lpWideCharStr);
    }
  }
}
