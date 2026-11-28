/*
 * XREFs of ?DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x18006DCE0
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
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
int __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeSubtypelessScenarioObjectFromSql(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // r14d
  __int64 v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // r13
  __int64 v9; // rsi
  __int64 v10; // r15
  int v11; // r9d
  __int16 v12; // r11
  unsigned __int16 v13; // cx
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  unsigned int v20; // edx
  __int64 i; // rcx
  __int64 *v22; // rcx
  __int64 *v23; // rax
  __int64 v24; // rcx
  SIZE_T v25; // rbx
  __int64 v26; // rcx
  const void *v27; // rsi
  __int64 v28; // rcx
  unsigned int v29; // eax
  unsigned __int64 v30; // rdi
  LPVOID v31; // rax
  HANDLE ProcessHeap; // rax
  void *v33; // rax
  HANDLE v34; // rax
  void *v35; // rax
  void *v36; // rbx
  HANDLE v37; // rax
  void *v38; // rbx
  HANDLE v39; // rax
  __int64 v41; // rcx
  bool v42; // zf
  __int64 v43; // rcx
  bool v44; // zf
  int v45; // r10d
  bool v46; // zf
  unsigned int v47; // ecx
  bool v48; // zf
  unsigned int v49; // ecx
  unsigned int v50; // ecx
  unsigned int v51; // ecx
  unsigned int v52; // ecx
  unsigned int v53; // ecx
  bool v54; // zf
  unsigned int v55; // ecx
  unsigned int v56; // ecx
  unsigned int v57; // ecx
  unsigned int v58; // ecx
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  __int64 v61; // rcx
  const char *v62; // r9
  __int64 v63; // rcx
  const char *v64; // r9
  __int128 v65; // [rsp+20h] [rbp-89h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-79h]
  __int128 v67; // [rsp+40h] [rbp-69h]
  LPVOID v68; // [rsp+50h] [rbp-59h] BYREF
  int v69; // [rsp+58h] [rbp-51h]
  int v70; // [rsp+5Ch] [rbp-4Dh]
  char v71; // [rsp+60h] [rbp-49h]
  __int64 *v72; // [rsp+68h] [rbp-41h] BYREF
  std::_Ref_count_base *v73; // [rsp+70h] [rbp-39h]
  unsigned int v74; // [rsp+78h] [rbp-31h]
  unsigned int v75; // [rsp+7Ch] [rbp-2Dh]
  char v76; // [rsp+80h] [rbp-29h]
  __int64 v77; // [rsp+88h] [rbp-21h]
  char v78; // [rsp+90h] [rbp-19h]
  char v79[8]; // [rsp+98h] [rbp-11h] BYREF
  std::_Ref_count_base *v80; // [rsp+A0h] [rbp-9h]
  char v81[8]; // [rsp+B0h] [rbp+7h] BYREF
  std::_Ref_count_base *v82; // [rsp+B8h] [rbp+Fh]
  char v83; // [rsp+C8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  __int64 v85; // [rsp+110h] [rbp+67h] BYREF
  __int64 v86; // [rsp+120h] [rbp+77h] BYREF

  v86 = a3;
  v6 = a3;
  v7 = a2;
  v8 = a1;
  v9 = 0LL;
  v10 = a1 + 200;
  v77 = a1 + 200;
  v78 = 0;
  if ( _Mtx_lock((_Mtx_t)(a1 + 200)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_150;
  }
  v4 = 0x7FFFFFFF;
  if ( *(_DWORD *)(v10 + 76) == 0x7FFFFFFF )
  {
LABEL_150:
    *(_DWORD *)(v10 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    goto LABEL_151;
  }
  v78 = 1;
  v85 = v6;
  *(_QWORD *)&v67 = v10;
  BYTE8(v67) = 0;
  if ( _Mtx_lock((_Mtx_t)v10) )
  {
LABEL_151:
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_152;
  }
  if ( *(_DWORD *)(v10 + 76) == 0x7FFFFFFF )
  {
LABEL_152:
    *(_DWORD *)(v10 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    goto LABEL_153;
  }
  BYTE8(v67) = 1;
  LODWORD(v6) = 28;
  v4 = 5;
  v11 = 21;
  v12 = 42;
  if ( (_WORD)v7 != 1 )
  {
    if ( v7 == 2 || v7 - 3 <= 1 )
    {
      v13 = 5;
      goto LABEL_16;
    }
    if ( v7 == 5 || v7 == 6 || v7 == 7 || v7 == 8 || v7 == 9 || v7 - 10 <= 1 )
    {
      v13 = 12;
      goto LABEL_16;
    }
    if ( v7 > 0x1C )
    {
      if ( v7 > 0x25 )
      {
        if ( v7 != 38 && v7 != 39 && v7 != 40 && v7 != 46 && v7 != 47 )
        {
          v41 = v7 - 48;
          if ( v7 != 48 )
          {
            v42 = (_DWORD)v41 == 3;
            goto LABEL_94;
          }
        }
        goto LABEL_95;
      }
      if ( v7 == 37 )
        goto LABEL_95;
      v46 = v7 == 29;
      v47 = v7 - 29;
      goto LABEL_123;
    }
    if ( v7 == 28 )
      goto LABEL_95;
    if ( v7 <= 0x14 )
    {
      if ( v7 == 20 )
        goto LABEL_95;
      v46 = v7 == 12;
      v47 = v7 - 12;
LABEL_123:
      if ( v46 )
        goto LABEL_95;
      v49 = v47 - 1;
      v48 = v49 == 0;
      goto LABEL_125;
    }
LABEL_153:
    v48 = v7 == v11;
    v49 = v7 - v11;
LABEL_125:
    if ( !v48 )
    {
      v50 = v49 - 1;
      if ( v50 )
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
              v41 = v53 - 1;
              if ( (_DWORD)v41 )
              {
                v42 = (_DWORD)v41 == 1;
LABEL_94:
                if ( !v42 )
                {
                  if ( v7 == 41 )
                  {
                    v13 = 26;
                  }
                  else if ( (_WORD)v7 == v12 )
                  {
                    v13 = 33;
                  }
                  else if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(
                                               v41,
                                               (unsigned __int16)v7) )
                  {
                    v13 = 40;
                  }
                  else if ( v7 == v45 )
                  {
                    v13 = 47;
                  }
                  else
                  {
                    if ( v7 != 52 )
                    {
                      *(_QWORD *)&v65 = L"ConvertScenarioDbObjectTypeToCheckQuery";
                      *((_QWORD *)&v65 + 1) = std::_WChar_traits<wchar_t>::length(L"ConvertScenarioDbObjectTypeToCheckQuery");
                      Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v61, &v65);
                      wil::details::in1diag3::_FailFast_Unexpected(
                        retaddr,
                        (void *)0x39B,
                        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
                        v62);
                    }
                    v13 = 54;
                  }
                  goto LABEL_16;
                }
              }
            }
          }
        }
      }
    }
LABEL_95:
    v13 = 19;
    goto LABEL_16;
  }
  v13 = 0;
LABEL_16:
  v14 = *(_QWORD *)(v8 + 280);
  v15 = *(_QWORD *)(v14 + 8);
  HIDWORD(v65) = 0;
  while ( !*(_BYTE *)(v15 + 25) )
  {
    if ( *(_WORD *)(v15 + 32) >= v13 )
      v14 = v15;
    v16 = (__int64 *)(v15 + 16);
    if ( *(_WORD *)(v15 + 32) >= v13 )
      v16 = (__int64 *)v15;
    v15 = *v16;
  }
  if ( *(_BYTE *)(v14 + 25) || v13 < *(_WORD *)(v14 + 32) )
  {
    std::_Xout_of_range("invalid map<K, T> key");
    __debugbreak();
  }
  v17 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 const &>(
          *(__int64 **)(v14 + 40),
          (__int64)&v65,
          &v85);
  v18 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v17, v81);
  v20 = *(_DWORD *)(v18 + 16);
  if ( v20 >= *(_DWORD *)(v18 + 20) )
    goto LABEL_56;
  *(_DWORD *)(v18 + 16) = v20 + 1;
  if ( !*(_QWORD *)v18 )
    goto LABEL_57;
  for ( i = **(_QWORD **)v18; ; i = v9 )
  {
    v9 = sqlite3_column_int64(i);
    if ( v83 && v82 )
      std::_Ref_count_base::_Decref(v82);
    if ( *((_QWORD *)&v65 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v65 + 1));
    _Mtx_unlock((_Mtx_t)v10);
    if ( !v9 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x5FF,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
        (const char *)0x490,
        v65);
    if ( (_WORD)v7 == 1 )
    {
      v4 = 3;
      LODWORD(v6) = 3;
      goto LABEL_47;
    }
    if ( v7 == 2 || v7 - 3 <= 1 )
    {
      LODWORD(v6) = 7;
LABEL_46:
      v4 = 3;
      goto LABEL_47;
    }
    if ( v7 == v4 || v7 - v4 == 1 || v7 - v4 == 2 || v7 - v4 == 3 || v7 - v4 == 4 || v7 - v4 - 5 <= 1 )
    {
      LODWORD(v6) = 14;
      goto LABEL_46;
    }
    if ( v7 <= (unsigned int)v6 )
    {
      if ( v7 == (_DWORD)v6 )
        goto LABEL_172;
      if ( v7 > 0x14 )
      {
        if ( v7 == 21 || v7 == 22 || v7 == 23 || v7 == 24 )
        {
LABEL_172:
          v4 = 3;
LABEL_106:
          LODWORD(v6) = 21;
          goto LABEL_47;
        }
        v4 = 3;
        if ( v7 == 25 )
          goto LABEL_106;
        v43 = v7 - 26;
        if ( (unsigned int)v43 < 2 )
          goto LABEL_106;
        goto LABEL_116;
      }
      if ( v7 == 20 )
        goto LABEL_172;
      v54 = v7 == 12;
      v55 = v7 - 12;
      goto LABEL_136;
    }
    if ( v7 <= 0x25 )
    {
      if ( v7 == 37 )
        goto LABEL_172;
      v54 = v7 == 29;
      v55 = v7 - 29;
LABEL_136:
      if ( v54 )
        goto LABEL_172;
      v56 = v55 - 1;
      if ( !v56 )
        goto LABEL_172;
      v57 = v56 - 1;
      if ( !v57 )
        goto LABEL_172;
      v58 = v57 - 1;
      if ( !v58 )
        goto LABEL_172;
      v59 = v58 - 1;
      if ( !v59 )
        goto LABEL_172;
      v60 = v59 - 1;
      v4 = 3;
      if ( !v60 )
        goto LABEL_106;
      v43 = v60 - 1;
      if ( !(_DWORD)v43 )
        goto LABEL_106;
      v44 = (_DWORD)v43 == 1;
      goto LABEL_105;
    }
    if ( v7 == 38 || v7 == 39 || v7 == 40 || v7 == 46 )
      goto LABEL_172;
    v4 = 3;
    if ( v7 == 47 )
      goto LABEL_106;
    v43 = v7 - 48;
    if ( v7 == 48 )
      goto LABEL_106;
    v44 = (_DWORD)v43 == 3;
LABEL_105:
    if ( v44 )
      goto LABEL_106;
LABEL_116:
    if ( v7 != 41 )
    {
      LODWORD(v6) = 42;
      if ( (_WORD)v7 == 42 )
      {
        LODWORD(v6) = 35;
      }
      else if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::IsTraceProfile(
                                    v43,
                                    (unsigned __int16)v7) )
      {
        LODWORD(v6) = 49;
        if ( v7 != 49 )
        {
          if ( v7 != 52 )
          {
            *(_QWORD *)&v65 = L"ConvertScenarioDbObjectTypeToReadQuery";
            *((_QWORD *)&v65 + 1) = std::_WChar_traits<wchar_t>::length(L"ConvertScenarioDbObjectTypeToReadQuery");
            Microsoft::Diagnostics::ScenariosSqliteTable::PrepareForFailFastAt(v63, &v65);
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x365,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
              v64);
          }
          LODWORD(v6) = 56;
        }
      }
    }
LABEL_47:
    v22 = *(__int64 **)(v8 + 280);
    v23 = (__int64 *)v22[1];
    HIDWORD(v65) = 0;
    v8 = 0LL;
    while ( !*((_BYTE *)v23 + 25) )
    {
      if ( *((_WORD *)v23 + 16) >= (unsigned __int16)v6 )
        v22 = v23;
      else
        v23 += 2;
      v23 = (__int64 *)*v23;
    }
    if ( !*((_BYTE *)v22 + 25) && (unsigned __int16)v6 >= *((_WORD *)v22 + 16) )
      break;
    std::_Xout_of_range("invalid map<K, T> key");
LABEL_56:
    _o_terminate(v19);
    __debugbreak();
LABEL_57:
    ;
  }
  Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 const &>((__int64 *)v22[5], (__int64)v79, &v86);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v79, &v72);
  LODWORD(v25) = v74;
  if ( v74 >= v75 )
    goto LABEL_67;
  ++v74;
  if ( !v72 )
    goto LABEL_68;
  v26 = *v72;
  while ( 2 )
  {
    v27 = (const void *)sqlite3_column_blob(v26, (unsigned int)v25);
    if ( v72 )
      v28 = *v72;
    else
      v28 = 0LL;
    v29 = sqlite3_column_bytes(v28, (unsigned int)v25);
    v30 = v29;
    if ( !v27 && v29 )
    {
LABEL_67:
      _o_terminate(v24);
      __debugbreak();
LABEL_68:
      v26 = 0LL;
      continue;
    }
    break;
  }
  v31 = 0LL;
  v68 = 0LL;
  v25 = v30 >> 2;
  v69 = v30 >> 2;
  v70 = v69;
  v71 = 0;
  if ( !v69 )
    goto LABEL_71;
  v25 = 4LL * (unsigned int)v25;
  ProcessHeap = GetProcessHeap();
  v33 = HeapAlloc(ProcessHeap, 0, v25);
  if ( !v33 )
  {
    std::_Xbad_alloc();
    __debugbreak();
    goto LABEL_67;
  }
  v68 = v33;
  memcpy_0(v33, v27, v25);
  LODWORD(v25) = v69;
  v31 = v68;
LABEL_71:
  if ( (v30 & 3) != 0 )
    std::_Xlength_error("cbRawData invalid");
  if ( (_DWORD)v25 )
  {
    *(_QWORD *)&v65 = v31;
    DWORD2(v65) = v25;
    v34 = GetProcessHeap();
    v35 = HeapAlloc(v34, 0, ((unsigned int)v25 >> 2) + 1);
    if ( !v35 )
    {
      std::_Xbad_alloc();
      __debugbreak();
    }
    lpMem = v35;
    JsonBuilder::Validator::Validate((void **)&v65);
    v36 = lpMem;
    if ( lpMem )
    {
      v37 = GetProcessHeap();
      HeapFree(v37, 0, v36);
    }
  }
  *(_QWORD *)&v67 = &v68;
  DWORD2(v67) = 0;
  HIDWORD(v67) = HIDWORD(v65);
  v65 = v67;
  (*(void (__fastcall **)(__int64, LPVOID *, __int128 *))(*(_QWORD *)a4 + 40LL))(a4, &v68, &v65);
  v38 = v68;
  if ( v68 )
  {
    v39 = GetProcessHeap();
    HeapFree(v39, 0, v38);
  }
  if ( v76 && v73 )
    std::_Ref_count_base::_Decref(v73);
  if ( v80 )
    std::_Ref_count_base::_Decref(v80);
  return _Mtx_unlock((_Mtx_t)v10);
}
