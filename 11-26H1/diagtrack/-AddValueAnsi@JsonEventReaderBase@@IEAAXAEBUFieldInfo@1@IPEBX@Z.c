/*
 * XREFs of ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x18012D700
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800677E0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonEventReaderBase::AddValueAnsi(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        const CHAR *a4)
{
  UINT v8; // eax
  __int64 v9; // rbx
  const void **v10; // rbp
  DWORD LastError; // edx
  int *v12; // r14
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r13
  size_t v16; // r10
  unsigned int v17; // eax
  int *v18; // r9
  int v19; // edx
  int *v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  int *v23; // r8
  int v24; // eax
  int *v25; // r14
  __int64 v26; // r13
  __int64 v27; // r15
  size_t v28; // r8
  unsigned int v29; // esi
  int *v30; // rcx
  int v31; // r15d
  int *v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rcx
  int *v35; // r8
  __int64 v36; // rax
  LPWSTR lpWideCharStr; // [rsp+20h] [rbp-68h]
  unsigned int v38; // [rsp+30h] [rbp-58h]
  int cchWideChar; // [rsp+38h] [rbp-50h]
  int v40; // [rsp+40h] [rbp-48h]
  __int64 v41; // [rsp+48h] [rbp-40h]
  int *v42; // [rsp+48h] [rbp-40h]
  UINT CodePage; // [rsp+90h] [rbp+8h]
  int *CodePagea; // [rsp+90h] [rbp+8h]

  if ( !(*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
    return;
  if ( *((_WORD *)a2 + 23) == 28 || (unsigned int)*((unsigned __int16 *)a2 + 23) - 34 <= 1 )
    v8 = 65001;
  else
    v8 = 0;
  v9 = *((_QWORD *)this + 5);
  v10 = (const void **)((char *)a2 + 16);
  CodePage = v8;
  if ( !a3 )
  {
    if ( *(_QWORD *)a2 != v9 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v9);
    v25 = *(int **)v9;
    if ( *(_BYTE *)(*(_QWORD *)v9 + 4LL * *((unsigned int *)a2 + 2) + 7) < 0xFEu )
      __int2c();
    if ( *((_QWORD *)a2 + 3) <= 0xFFFFFFuLL )
    {
      v26 = *(unsigned int *)(v9 + 8);
      v27 = *((unsigned int *)a2 + 6);
      v28 = 2 * v27;
      v29 = v26 + ((unsigned __int64)(2 * v27 + 15) >> 2);
      if ( v29 > (unsigned int)v26 )
      {
        if ( *(_DWORD *)(v9 + 12) < v29 )
        {
          JsonInternal::PodVector<unsigned int>::GrowTo(v9, v29);
          v28 = 2 * v27;
        }
        *(_DWORD *)(v9 + 8) = v29;
        v30 = *(int **)v9;
        CodePagea = v30;
        v31 = (*(_DWORD *)(*(_QWORD *)v9 + 4 * v26 + 4) ^ v27) & 0xFFFFFF;
        v30[v26] = 0;
        v30[v26 + 1] ^= v31;
        HIBYTE(v30[v26 + 1]) = -11;
        v32 = (int *)*v10;
        if ( v25 != *(int **)v9 && v25 < v32 && v32 < &v25[v26] )
          v32 = (int *)((char *)v32 + *(_QWORD *)v9 - (_QWORD)v25);
        memcpy_0(&v30[v26 + 3], v32, v28);
        CodePagea[v26 + 2] = 0;
        v33 = *((unsigned int *)a2 + 2);
        v34 = *(unsigned int *)(*(_QWORD *)v9 + 4 * v33 + 8);
        *(_DWORD *)(*(_QWORD *)v9 + 4 * v33 + 8) = v26;
        v35 = *(int **)v9;
        v35[v26] = *(_DWORD *)(*(_QWORD *)v9 + 4 * v34);
        v35[v34] = v26;
        return;
      }
LABEL_39:
      std::_Xlength_error("JsonBuilder - too much data");
    }
LABEL_38:
    std::_Xlength_error("JsonBuilder - cchName too large");
  }
  if ( a3 > 0x7FFFFFFF )
  {
    LastError = 534;
    goto LABEL_47;
  }
  cchWideChar = MultiByteToWideChar(v8, 0, a4, a3, 0LL, 0);
  if ( !cchWideChar )
  {
    LastError = GetLastError();
    goto LABEL_9;
  }
  if ( *(_QWORD *)a2 != v9 )
    __int2c();
  JsonBuilder::EnsureRootExists((int **)v9);
  v12 = *(int **)v9;
  if ( *(_BYTE *)(*(_QWORD *)v9 + 4LL * *((unsigned int *)a2 + 2) + 7) < 0xFEu )
    __int2c();
  v13 = 2 * cchWideChar;
  if ( *((_QWORD *)a2 + 3) > 0xFFFFFFuLL )
    goto LABEL_38;
  if ( v13 > 0xF0000000 )
    std::_Xlength_error("JsonBuilder - cbValue too large");
  v14 = *((unsigned int *)a2 + 6);
  v15 = *(unsigned int *)(v9 + 8);
  v40 = *((_DWORD *)a2 + 6);
  v16 = 2 * v14;
  v41 = 2 * v14;
  v17 = (((unsigned __int64)v13 + 3) >> 2) + v15 + ((unsigned __int64)(2 * v14 + 15) >> 2);
  v38 = v17;
  if ( v17 <= (unsigned int)v15 )
    goto LABEL_39;
  if ( *(_DWORD *)(v9 + 12) < v17 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v9, v17);
    LODWORD(v14) = v40;
    v17 = v38;
    v16 = v41;
  }
  *(_DWORD *)(v9 + 8) = v17;
  v18 = *(int **)v9;
  v42 = v18;
  v19 = (*(_DWORD *)(*(_QWORD *)v9 + 4 * v15 + 4) ^ v14) & 0xFFFFFF;
  v18[v15] = 0;
  v18[v15 + 1] ^= v19;
  HIBYTE(v18[v15 + 1]) = -11;
  v20 = (int *)*v10;
  if ( v12 != *(int **)v9 && v12 < v20 && v20 < &v12[v15] )
    v20 = (int *)((char *)v20 + *(_QWORD *)v9 - (_QWORD)v12);
  memcpy_0(&v18[v15 + 3], v20, v16);
  v42[v15 + 2] = 2 * cchWideChar;
  v21 = *((unsigned int *)a2 + 2);
  v22 = *(unsigned int *)(*(_QWORD *)v9 + 4 * v21 + 8);
  *(_DWORD *)(*(_QWORD *)v9 + 4 * v21 + 8) = v15;
  v23 = *(int **)v9;
  v23[v15] = *(_DWORD *)(*(_QWORD *)v9 + 4 * v22);
  v23[v22] = v15;
  v24 = MultiByteToWideChar(
          CodePage,
          0,
          a4,
          a3,
          (LPWSTR)(*(_QWORD *)v9
                 + 4 * v15
                 + 4 * ((2 * (*(_DWORD *)(*(_QWORD *)v9 + 4 * v15 + 4) & 0xFFFFFFuLL) + 15) >> 2)),
          cchWideChar);
  if ( v24 != cchWideChar )
  {
    if ( v24 )
      LastError = 13;
    else
      LastError = GetLastError();
    if ( !(_DWORD)v15 )
      __int2c();
    *(_BYTE *)(*(_QWORD *)v9 + 4 * v15 + 7) = -3;
LABEL_9:
    if ( !LastError )
      return;
LABEL_47:
    v36 = *(_QWORD *)this;
    *((_DWORD *)this + 14) = LastError;
    LODWORD(lpWideCharStr) = LastError;
    (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v36 + 8))(
      this,
      a2,
      (char *)a2 + 16,
      L"[ERROR:MB2WC=%u]",
      lpWideCharStr);
  }
}
