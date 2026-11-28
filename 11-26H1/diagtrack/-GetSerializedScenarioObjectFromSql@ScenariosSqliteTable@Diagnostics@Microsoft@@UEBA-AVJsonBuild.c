/*
 * XREFs of ?GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AVJsonBuilder@@VScenarioDbObjectType@23@_K@Z @ 0x18006E820
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$Bind@AEB_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEB_K@Z @ 0x18006CB64 (--$Bind@AEB_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEB_K@Z.c)
 *     ?Validate@Validator@JsonBuilder@@QEAAXXZ @ 0x18006D720 (-Validate@Validator@JsonBuilder@@QEAAXXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18006F084 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z @ 0x18010CD24 (-IsTraceProfile@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801ECBEC (-PrepareForFailFastAt@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=7
__int64 Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        ...)
{
  int v3; // r14d
  __int64 v4; // rdi
  SIZE_T v5; // rbx
  __int64 v7; // r13
  __int64 v8; // rsi
  __int64 v9; // r15
  int v10; // r9d
  __int16 v11; // r10
  unsigned __int16 v12; // cx
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // edx
  __int64 i; // rcx
  int v21; // eax
  __int64 *v22; // rcx
  __int64 *v23; // rax
  __int64 v24; // rcx
  unsigned int v25; // edx
  __int64 v26; // rcx
  int v27; // r14d
  unsigned int v28; // edi
  __int64 v29; // rcx
  const void *v30; // rsi
  __int64 v31; // rcx
  unsigned int v32; // eax
  unsigned __int64 v33; // rdi
  unsigned __int64 v34; // rax
  HANDLE ProcessHeap; // rax
  void *v36; // rax
  unsigned int v37; // ebx
  HANDLE v38; // rax
  void *v39; // rax
  void *v40; // rbx
  HANDLE v41; // rax
  __int64 v43; // rcx
  bool v44; // zf
  __int64 v45; // rcx
  int v46; // r11d
  bool v47; // zf
  int v48; // ecx
  bool v49; // zf
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  int v54; // ecx
  bool v55; // zf
  int v56; // ecx
  int v57; // ecx
  int v58; // ecx
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  __int64 v62; // rcx
  const char *v63; // r9
  __int64 v64; // rcx
  const char *v65; // r9
  unsigned int v66; // [rsp+28h] [rbp-49h]
  __int64 v67; // [rsp+40h] [rbp-31h] BYREF
  std::_Ref_count_base *v68; // [rsp+48h] [rbp-29h]
  const wchar_t *v69; // [rsp+58h] [rbp-19h] BYREF
  std::_Ref_count_base *v70; // [rsp+60h] [rbp-11h]
  LPVOID lpMem; // [rsp+68h] [rbp-9h]
  __int64 *v72; // [rsp+78h] [rbp+7h] BYREF
  std::_Ref_count_base *v73; // [rsp+80h] [rbp+Fh]
  unsigned int v74; // [rsp+88h] [rbp+17h]
  unsigned int v75; // [rsp+8Ch] [rbp+1Bh]
  char v76; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  __int64 v78; // [rsp+D8h] [rbp+67h] BYREF
  __int64 v79; // [rsp+E0h] [rbp+6Fh]
  __int64 v80; // [rsp+F0h] [rbp+7Fh] BYREF
  va_list va; // [rsp+F0h] [rbp+7Fh]
  va_list va1; // [rsp+F8h] [rbp+87h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v80 = va_arg(va1, _QWORD);
  v79 = a2;
  v4 = v80;
  LODWORD(v5) = a3;
  v7 = a1;
  v8 = 0LL;
  v9 = a1 + 200;
  if ( _Mtx_lock((_Mtx_t)(a1 + 200)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_153;
  }
  v3 = 0x7FFFFFFF;
  if ( *(_DWORD *)(v9 + 76) == 0x7FFFFFFF )
  {
LABEL_153:
    *(_DWORD *)(v9 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    goto LABEL_154;
  }
  v78 = v4;
  v67 = v9;
  LOBYTE(v68) = 0;
  if ( _Mtx_lock((_Mtx_t)v9) )
  {
LABEL_154:
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_155;
  }
  if ( *(_DWORD *)(v9 + 76) == 0x7FFFFFFF )
  {
LABEL_155:
    *(_DWORD *)(v9 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    goto LABEL_156;
  }
  LOBYTE(v68) = 1;
  LODWORD(v4) = 28;
  v3 = 5;
  v10 = 21;
  v11 = 42;
  if ( (_WORD)v5 != 1 )
  {
    if ( (_DWORD)v5 == 2 || (unsigned int)(v5 - 3) <= 1 )
    {
      v12 = 5;
      goto LABEL_16;
    }
    if ( (_DWORD)v5 == 5
      || (_DWORD)v5 == 6
      || (_DWORD)v5 == 7
      || (_DWORD)v5 == 8
      || (_DWORD)v5 == 9
      || (unsigned int)(v5 - 10) <= 1 )
    {
      v12 = 12;
      goto LABEL_16;
    }
    if ( (unsigned int)v5 > 0x1C )
    {
      if ( (unsigned int)v5 > 0x25 )
      {
        if ( (_DWORD)v5 != 38 && (_DWORD)v5 != 39 && (_DWORD)v5 != 40 && (_DWORD)v5 != 46 && (_DWORD)v5 != 47 )
        {
          v43 = (unsigned int)(v5 - 48);
          if ( (_DWORD)v5 != 48 )
          {
            v44 = (_DWORD)v43 == 3;
            goto LABEL_96;
          }
        }
        goto LABEL_97;
      }
      if ( (_DWORD)v5 == 37 )
        goto LABEL_97;
      v47 = (_DWORD)v5 == 29;
      v48 = v5 - 29;
      goto LABEL_125;
    }
    if ( (_DWORD)v5 == 28 )
      goto LABEL_97;
    if ( (unsigned int)v5 <= 0x14 )
    {
      if ( (_DWORD)v5 == 20 )
        goto LABEL_97;
      v47 = (_DWORD)v5 == 12;
      v48 = v5 - 12;
LABEL_125:
      if ( v47 )
        goto LABEL_97;
      v50 = v48 - 1;
      v49 = v50 == 0;
      goto LABEL_127;
    }
LABEL_156:
    v49 = (_DWORD)v5 == v10;
    v50 = v5 - v10;
LABEL_127:
    if ( !v49 )
    {
      v51 = v50 - 1;
      if ( v51 )
      {
        v52 = v51 - 1;
        if ( v52 )
        {
          v53 = v52 - 1;
          if ( v53 )
          {
            v54 = v53 - 1;
            if ( v54 )
            {
              v43 = (unsigned int)(v54 - 1);
              if ( (_DWORD)v43 )
              {
                v44 = (_DWORD)v43 == 1;
LABEL_96:
                if ( !v44 )
                {
                  if ( (_DWORD)v5 == 41 )
                  {
                    v12 = 26;
                  }
                  else if ( (_WORD)v5 == v11 )
                  {
                    v12 = 33;
                  }
                  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(
                                               v43,
                                               (unsigned __int16)v5) )
                  {
                    v12 = 40;
                  }
                  else if ( (_DWORD)v5 == v46 )
                  {
                    v12 = 47;
                  }
                  else
                  {
                    if ( (_DWORD)v5 != 52 )
                    {
                      v69 = L"ConvertScenarioDbObjectTypeToCheckQuery";
                      v70 = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"ConvertScenarioDbObjectTypeToCheckQuery");
                      Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v62, &v69);
                      wil::details::in1diag3::_FailFast_Unexpected(
                        retaddr,
                        (void *)0x39B,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
                        v63);
                    }
                    v12 = 54;
                  }
                  goto LABEL_16;
                }
              }
            }
          }
        }
      }
    }
LABEL_97:
    v12 = 19;
    goto LABEL_16;
  }
  v12 = 0;
LABEL_16:
  v13 = *(_QWORD *)(v7 + 280);
  v14 = *(_QWORD *)(v13 + 8);
  HIDWORD(v70) = 0;
  while ( !*(_BYTE *)(v14 + 25) )
  {
    if ( *(_WORD *)(v14 + 32) >= v12 )
      v13 = v14;
    v15 = (__int64 *)(v14 + 16);
    if ( *(_WORD *)(v14 + 32) >= v12 )
      v15 = (__int64 *)v14;
    v14 = *v15;
  }
  if ( *(_BYTE *)(v13 + 25) || v12 < *(_WORD *)(v13 + 32) )
  {
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
  }
  v16 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 const &>(
          *(__int64 **)(v13 + 40),
          (__int64)&v69,
          &v78);
  v17 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v16, &v72);
  v19 = *(_DWORD *)(v17 + 16);
  if ( v19 >= *(_DWORD *)(v17 + 20) )
    goto LABEL_55;
  *(_DWORD *)(v17 + 16) = v19 + 1;
  if ( !*(_QWORD *)v17 )
    goto LABEL_56;
  for ( i = **(_QWORD **)v17; ; i = v8 )
  {
    v8 = sqlite3_column_int64(i);
    if ( v76 && v73 )
      std::_Ref_count_base::_Decref(v73);
    if ( v70 )
      std::_Ref_count_base::_Decref(v70);
    _Mtx_unlock((_Mtx_t)v9);
    if ( !v8 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x5C1,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)0x490,
        v66);
    v21 = 1;
    if ( (_WORD)v5 == 1 )
    {
      LODWORD(v4) = 3;
      goto LABEL_46;
    }
    if ( (_DWORD)v5 == 2 || (unsigned int)(v5 - 3) <= 1 )
    {
      LODWORD(v4) = 7;
      goto LABEL_46;
    }
    if ( (_DWORD)v5 == v3
      || (_DWORD)v5 - v3 == 1
      || (_DWORD)v5 - v3 == 2
      || (_DWORD)v5 - v3 == 3
      || (_DWORD)v5 - v3 == 4
      || (unsigned int)(v5 - v3 - 5) <= 1 )
    {
      LODWORD(v4) = 14;
      goto LABEL_46;
    }
    if ( (unsigned int)v5 <= (unsigned int)v4 )
    {
      if ( (_DWORD)v5 == (_DWORD)v4 )
        goto LABEL_108;
      if ( (unsigned int)v5 > 0x14 )
      {
        if ( (_DWORD)v5 == 21
          || (_DWORD)v5 == 22
          || (_DWORD)v5 == 23
          || (_DWORD)v5 == 24
          || (_DWORD)v5 == 25
          || (v45 = (unsigned int)(v5 - 26), (unsigned int)v45 < 2) )
        {
LABEL_108:
          LODWORD(v4) = 21;
          goto LABEL_46;
        }
        goto LABEL_118;
      }
      if ( (_DWORD)v5 == 20 )
        goto LABEL_108;
      v55 = (_DWORD)v5 == 12;
      v56 = v5 - 12;
      goto LABEL_138;
    }
    if ( (unsigned int)v5 <= 0x25 )
    {
      if ( (_DWORD)v5 == 37 )
        goto LABEL_108;
      v55 = (_DWORD)v5 == 29;
      v56 = v5 - 29;
LABEL_138:
      if ( v55 )
        goto LABEL_108;
      v57 = v56 - 1;
      if ( !v57 )
        goto LABEL_108;
      v58 = v57 - 1;
      if ( !v58 )
        goto LABEL_108;
      v59 = v58 - 1;
      if ( !v59 )
        goto LABEL_108;
      v60 = v59 - 1;
      if ( !v60 )
        goto LABEL_108;
      v61 = v60 - 1;
      if ( !v61 )
        goto LABEL_108;
      v45 = (unsigned int)(v61 - 1);
      if ( !(_DWORD)v45 )
        goto LABEL_108;
      goto LABEL_107;
    }
    switch ( (_DWORD)v5 )
    {
      case '&':
        goto LABEL_108;
      case '\'':
        goto LABEL_108;
      case '(':
        goto LABEL_108;
      case '.':
        goto LABEL_108;
      case '/':
        goto LABEL_108;
    }
    v45 = (unsigned int)(v5 - 48);
    if ( (_DWORD)v5 == 48 )
      goto LABEL_108;
    v21 = 3;
LABEL_107:
    if ( (_DWORD)v45 == v21 )
      goto LABEL_108;
LABEL_118:
    if ( (_DWORD)v5 != 41 )
    {
      LODWORD(v4) = 42;
      if ( (_WORD)v5 == 42 )
      {
        LODWORD(v4) = 35;
      }
      else if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(
                                    v45,
                                    (unsigned __int16)v5) )
      {
        LODWORD(v4) = 49;
        if ( (_DWORD)v5 != 49 )
        {
          if ( (_DWORD)v5 != 52 )
          {
            v69 = L"ConvertScenarioDbObjectTypeToReadQuery";
            v70 = (std::_Ref_count_base *)std::_WChar_traits<wchar_t>::length(L"ConvertScenarioDbObjectTypeToReadQuery");
            Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v64, &v69);
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x365,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
              v65);
          }
          LODWORD(v4) = 56;
        }
      }
    }
LABEL_46:
    v22 = *(__int64 **)(v7 + 280);
    v23 = (__int64 *)v22[1];
    HIDWORD(v70) = 0;
    v7 = 0LL;
    while ( !*((_BYTE *)v23 + 25) )
    {
      if ( *((_WORD *)v23 + 16) >= (unsigned __int16)v4 )
        v22 = v23;
      else
        v23 += 2;
      v23 = (__int64 *)*v23;
    }
    if ( !*((_BYTE *)v22 + 25) && (unsigned __int16)v4 >= *((_WORD *)v22 + 16) )
      break;
    std::_Xout_of_range("invalid map<K, T> key");
LABEL_55:
    _o_terminate(v18);
    __debugbreak();
LABEL_56:
    ;
  }
  Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 const &>(
    (__int64 *)v22[5],
    (__int64)&v67,
    (__int64 *)va);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(&v67, &v72);
  v25 = v74;
  if ( v74 < v75 )
    goto LABEL_59;
LABEL_58:
  _o_terminate(v24);
  __debugbreak();
LABEL_59:
  v74 = v25 + 1;
  if ( v72 )
  {
    v26 = *v72;
    goto LABEL_61;
  }
  while ( 1 )
  {
    v26 = 0LL;
LABEL_61:
    v27 = sqlite3_column_int(v26);
    v28 = v74;
    if ( v74 >= v75 )
      goto LABEL_58;
    ++v74;
    v29 = v72 ? *v72 : 0LL;
    v30 = (const void *)sqlite3_column_blob(v29, v28);
    v31 = v72 ? *v72 : 0LL;
    v32 = sqlite3_column_bytes(v31, v28);
    v33 = v32;
    if ( !v30 )
    {
      if ( v32 )
        goto LABEL_58;
    }
    if ( (_DWORD)v5 != v27 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x5D0,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)0xD,
        v66);
    *(_QWORD *)a2 = 0LL;
    v34 = (unsigned __int64)v32 >> 2;
    *(_DWORD *)(a2 + 8) = v33 >> 2;
    *(_DWORD *)(a2 + 12) = v33 >> 2;
    *(_BYTE *)(a2 + 16) = 0;
    if ( !(unsigned int)(v33 >> 2) )
      goto LABEL_75;
    v5 = 4LL * (unsigned int)v34;
    ProcessHeap = GetProcessHeap();
    v36 = HeapAlloc(ProcessHeap, 0, v5);
    if ( v36 )
      break;
    std::_Xbad_alloc();
    __debugbreak();
  }
  *(_QWORD *)a2 = v36;
  memcpy_0(v36, v30, v5);
LABEL_75:
  if ( (v33 & 3) != 0 )
    std::_Xlength_error("cbRawData invalid");
  v37 = *(_DWORD *)(a2 + 8);
  if ( v37 )
  {
    v69 = *(const wchar_t **)a2;
    LODWORD(v70) = v37;
    v38 = GetProcessHeap();
    v39 = HeapAlloc(v38, 0, (v37 >> 2) + 1);
    if ( !v39 )
    {
      std::_Xbad_alloc();
      __debugbreak();
    }
    lpMem = v39;
    JsonBuilder::Validator::Validate((void **)&v69);
    v40 = lpMem;
    if ( lpMem )
    {
      v41 = GetProcessHeap();
      HeapFree(v41, 0, v40);
    }
  }
  if ( v76 && v73 )
    std::_Ref_count_base::_Decref(v73);
  if ( v68 )
    std::_Ref_count_base::_Decref(v68);
  _Mtx_unlock((_Mtx_t)v9);
  return a2;
}
