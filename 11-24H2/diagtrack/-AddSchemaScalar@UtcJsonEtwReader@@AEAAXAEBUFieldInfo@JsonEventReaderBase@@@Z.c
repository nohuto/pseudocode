/*
 * XREFs of ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180053AD0
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18016EB80 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800544B8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?compare@?$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z @ 0x1800555F0 (-compare@-$_Char16TraitsBase@_W@utl@@SAHPEB_W0_K@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180055C78 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C170 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     memcmp_0 @ 0x1801C5ECD (memcmp_0.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

void __fastcall UtcJsonEtwReader::AddSchemaScalar(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  __int64 v2; // r10
  unsigned __int64 v5; // r13
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int128 v8; // xmm1
  unsigned int v9; // edi
  const wchar_t *v10; // rcx
  __int64 i; // rdx
  __int16 v12; // si
  unsigned int v13; // ebx
  int v14; // eax
  unsigned __int64 v15; // rax
  __int64 v16; // r13
  unsigned __int64 v17; // rsi
  __int64 v18; // rax
  char *v19; // r12
  bool v20; // zf
  int v21; // eax
  int v22; // ecx
  unsigned int v23; // ebx
  bool v24; // zf
  unsigned int *v25; // rdx
  __int64 v26; // r8
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  unsigned int v39; // ebx
  unsigned int v40; // ebx
  unsigned int v41; // ebx
  unsigned int v42; // ebx
  unsigned int v43; // ebx
  unsigned int v44; // ebx
  unsigned int *v45; // rbx
  __int64 v46; // rcx
  __int64 v47; // rdi
  __int64 v48; // rbx
  char *v49; // r14
  unsigned int *v50; // r15
  unsigned int v51; // r10d
  unsigned int v52; // r11d
  unsigned int v53; // r13d
  unsigned int *v54; // rdx
  unsigned int NewCapacity; // eax
  char v56; // cl
  HANDLE ProcessHeap; // rax
  unsigned int *v58; // rax
  const wchar_t *v59; // rcx
  unsigned int v60; // eax
  unsigned int *v61; // rdx
  unsigned int v62; // eax
  __int128 v63; // xmm0
  __int64 v64; // rdx
  __int64 v65; // rax
  __int64 v66; // r13
  unsigned int v67; // eax
  char *v68; // r15
  unsigned int v69; // eax
  char v70; // cl
  SIZE_T v71; // r15
  HANDLE v72; // rax
  char *v73; // rax
  _DWORD *v74; // rax
  _DWORD *v75; // rcx
  __int64 v76; // rcx
  int v77; // eax
  char *v78; // r13
  __int64 *p_Src; // r8
  __int64 v80; // rdx
  __int64 v81; // rax
  char *v82; // r8
  const wchar_t *v83; // rax
  unsigned int v84; // ebx
  unsigned int v85; // ebx
  unsigned int v86; // ebx
  unsigned int v87; // ebx
  unsigned int v88; // [rsp+20h] [rbp-50h]
  unsigned int v89; // [rsp+40h] [rbp-30h]
  int v90; // [rsp+40h] [rbp-30h]
  __int64 Src; // [rsp+48h] [rbp-28h] BYREF
  SIZE_T dwBytes[2]; // [rsp+50h] [rbp-20h] BYREF
  LPVOID lpMem[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int dwFlags; // [rsp+B0h] [rbp+40h]
  int dwFlagsa; // [rsp+B0h] [rbp+40h]
  unsigned int v97; // [rsp+C0h] [rbp+50h]
  unsigned int v98; // [rsp+C0h] [rbp+50h]
  unsigned int v99; // [rsp+C8h] [rbp+58h]
  int v100; // [rsp+C8h] [rbp+58h]

  v2 = 0LL;
  if ( *((_DWORD *)this + 9) || *((_DWORD *)this + 82) )
    return;
  v5 = *((_QWORD *)a2 + 3);
  if ( v5 > 0xC )
  {
    v6 = (_QWORD *)*((_QWORD *)a2 + 2);
    v7 = *v6 - 0x4D004300540055LL;
    if ( *v6 == 0x4D004300540055LL )
    {
      v7 = v6[1] - 0x64006100740065LL;
      if ( v6[1] == 0x64006100740065LL )
        v7 = v6[2] - 0x5F006100740061LL;
    }
    if ( !v7 )
      return;
  }
  v8 = *((_OWORD *)a2 + 1);
  v9 = 2;
  if ( v5 != 13 )
  {
LABEL_12:
    v12 = *((_WORD *)a2 + 23);
    v13 = *((unsigned __int16 *)a2 + 22);
    *(_OWORD *)lpMem = *((_OWORD *)a2 + 1);
    if ( *((_DWORD *)this + 81) )
    {
      LOBYTE(v9) = 5;
      goto LABEL_38;
    }
    if ( v5 > 0xB )
    {
      v14 = memcmp_0(*((const void **)a2 + 2), L"UTCReplace_", 0x16uLL);
      v2 = 0LL;
      if ( !v14 )
      {
        v15 = v5 - 11;
        v16 = -1LL;
        v17 = -1LL;
        if ( v15 != -1LL )
          v17 = v15;
        v18 = *((_QWORD *)a2 + 2);
        v19 = (char *)(v18 + 22);
        v20 = v17 == 14;
        if ( v17 > 0xE )
        {
          v21 = memcmp_0((const void *)(v18 - 6 + 2 * v17), L"_FromEventData", 0x1CuLL);
          v2 = 0LL;
          if ( !v21 )
            v17 -= 14LL;
          v20 = v17 == 14;
        }
        if ( v20 && !(unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v19, L"AppSessionGuid", 14LL) )
        {
          LOBYTE(v9) = 8;
        }
        else if ( v17 != 15 || (unsigned int)utl::_Char16TraitsBase<wchar_t>::compare(v19, L"CommandLineHash", 15LL) )
        {
          LOBYTE(v9) = 1;
        }
        else
        {
          LOBYTE(v9) = 3;
        }
LABEL_39:
        if ( *((_QWORD *)this + 39) == v2 )
          return;
        if ( *((_QWORD *)a2 + 3) == v2 )
          return;
        v25 = (unsigned int *)*((_QWORD *)this + 39);
        v26 = *((_QWORD *)this + 38);
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 36)
                                   + 8 * ((*((_QWORD *)this + 37) - 1LL) & ((unsigned __int64)v25 + v26 - 1)))
                       + 8LL) == (_DWORD)v2 )
          return;
        if ( (unsigned __int8)v9 <= 7u )
        {
          v22 = 139;
          if ( _bittest(&v22, v9) )
            return;
        }
        v45 = (unsigned int *)*((_QWORD *)this + 5);
        Src = (unsigned __int8)v9;
        v46 = (*((_QWORD *)this + 37) - 1LL) & ((unsigned __int64)v25 + v26 - 1);
        v47 = *(_QWORD *)(*((_QWORD *)this + 36) + 8 * v46);
        if ( *(_DWORD *)(v47 + 8) == (_DWORD)v2 )
        {
          _o_terminate(v46);
          __debugbreak();
        }
        else
        {
          if ( *(_BYTE *)(v47 + 32) != (_BYTE)v2 )
          {
            if ( *(_BYTE *)(v47 + 34) == (_BYTE)v2 )
            {
              if ( *(_DWORD *)(v47 + 24) == (_DWORD)v2 )
              {
                v83 = (const wchar_t *)L"a";
                if ( *(_BYTE *)(v47 + 32) != 1 )
                  v83 = L"m";
                lpMem[0] = (LPVOID)v83;
                do
                  ++v16;
                while ( v83[v16] != (_WORD)v2 );
                lpMem[1] = (LPVOID)v16;
                JsonBuilder::AddValue((int)v45, (int)dwBytes, 0, v47, (__int64)lpMem, 246, 8, &Src);
                *(_OWORD *)(v47 + 16) = *(_OWORD *)dwBytes;
              }
              *(_BYTE *)(v47 + 34) = 1;
            }
            return;
          }
          if ( !v17 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0xA3,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcJsonEtwReader.h",
              (const char *)1);
          if ( *(_DWORD *)(v47 + 24) != (_DWORD)v2 )
            goto LABEL_88;
        }
        if ( *(unsigned int **)v47 != v45 )
          __int2c();
        JsonBuilder::EnsureRootExists((JsonBuilder *)v45);
        v50 = *(unsigned int **)v45;
        if ( *(_BYTE *)(*(_QWORD *)v45 + 4LL * *(unsigned int *)(v47 + 8) + 7) < 0xFEu )
          __int2c();
        v51 = v45[2];
        v99 = v51;
        v52 = v51 + 4;
        v53 = v51 + 6;
        v89 = v51 + 4;
        if ( v51 + 6 < v51 )
          goto LABEL_114;
        v54 = *(unsigned int **)v45;
        if ( v45[3] < v53 )
        {
          NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v53, (unsigned int)v50);
          v56 = *((_BYTE *)v45 + 16);
          v97 = NewCapacity;
          dwBytes[0] = 4LL * NewCapacity;
          lpMem[0] = *(LPVOID *)v45;
          dwFlags = v56 != 0 ? 8 : 0;
          ProcessHeap = GetProcessHeap();
          if ( lpMem[0] )
            v58 = (unsigned int *)HeapReAlloc(ProcessHeap, dwFlags, lpMem[0], dwBytes[0]);
          else
            v58 = (unsigned int *)HeapAlloc(ProcessHeap, dwFlags, dwBytes[0]);
          v54 = v58;
          if ( !v58 )
            goto LABEL_113;
          v51 = v99;
          v52 = v89;
          *(_QWORD *)v45 = v58;
          v45[3] = v97;
        }
        v45[2] = v53;
        v59 = L"f";
        v60 = v54[v51 + 1];
        v54[v51] = 0;
        v54[v51 + 1] = v60 & 0xFF000000 ^ 1;
        HIBYTE(v54[v51 + 1]) = -1;
        if ( v50 != *(unsigned int **)v45 && v50 < (unsigned int *)L"f" && L"f" < (wchar_t *)&v50[v51] )
          v59 = (wchar_t *)((char *)L"f" + *(_QWORD *)v45 - (_QWORD)v50);
        LOWORD(v54[v51 + 3]) = *v59;
        v54[v51 + 2] = v52;
        v61 = *(unsigned int **)v45;
        LODWORD(lpMem[1]) = v51;
        lpMem[0] = v45;
        v62 = *v61;
        v61[v52 + 1] &= 0xFF000000;
        v63 = *(_OWORD *)lpMem;
        HIBYTE(v61[v52 + 1]) = -3;
        v61[v52] = v62;
        *v61 = v52;
        v64 = *(unsigned int *)(v47 + 8);
        v65 = *(unsigned int *)(*(_QWORD *)v45 + 4 * v64 + 8);
        *(_DWORD *)(*(_QWORD *)v45 + 4 * v64 + 8) = v51;
        v25 = *(unsigned int **)v45;
        v25[v51] = *(_DWORD *)(*(_QWORD *)v45 + 4 * v65);
        v25[(unsigned int)v65] = v51;
        LODWORD(v2) = 0;
        *(_OWORD *)(v47 + 16) = v63;
LABEL_88:
        v48 = *((_QWORD *)this + 5);
        if ( *(_QWORD *)(v47 + 16) != v48 )
          __int2c();
        if ( *(_DWORD *)(v48 + 8) == (_DWORD)v2 )
        {
          if ( *(_DWORD *)(v48 + 12) < 5u )
          {
            JsonInternal::PodVector<unsigned int>::GrowTo(v48, 5LL);
            LODWORD(v2) = 0;
          }
          *(_DWORD *)(v48 + 8) = 5;
          LODWORD(v25) = 3;
          v74 = *(_DWORD **)v48;
          v74[1] &= 0xFF000000;
          *((_BYTE *)v74 + 7) = -1;
          *v74 = v2;
          v74[2] = 3;
          v75 = *(_DWORD **)v48;
          LODWORD(v74) = **(_DWORD **)v48;
          v75[4] &= 0xFF000000;
          *((_BYTE *)v75 + 19) = -3;
          v75[3] = (_DWORD)v74;
          *v75 = 3;
        }
        v49 = *(char **)v48;
        if ( *(_BYTE *)(*(_QWORD *)v48 + 4LL * *(unsigned int *)(v47 + 24) + 7) < 0xFEu )
          __int2c();
        if ( v17 > 0xFFFFFF )
          std::_Xlength_error("JsonBuilder - cchName too large");
        v66 = *(unsigned int *)(v48 + 8);
        v90 = v66;
        dwBytes[0] = (unsigned int)v66 + (unsigned int)((2 * (unsigned __int64)(unsigned int)v17 + 15) >> 2);
        v67 = LODWORD(dwBytes[0]) + 2;
        v100 = LODWORD(dwBytes[0]) + 2;
        if ( LODWORD(dwBytes[0]) + 2 > (unsigned int)v66 )
        {
          v68 = v49;
          if ( *(_DWORD *)(v48 + 12) < v67 )
          {
            v69 = JsonInternal::PodVectorBase::GetNewCapacity(v67, (unsigned int)v25);
            v70 = *(_BYTE *)(v48 + 16);
            v98 = v69;
            lpMem[0] = *(LPVOID *)v48;
            v71 = 4LL * v69;
            dwFlagsa = v70 != 0 ? 8 : 0;
            v72 = GetProcessHeap();
            if ( lpMem[0] )
              v73 = (char *)HeapReAlloc(v72, dwFlagsa, lpMem[0], v71);
            else
              v73 = (char *)HeapAlloc(v72, dwFlagsa, v71);
            LODWORD(v2) = 0;
            v68 = v73;
            if ( !v73 )
            {
LABEL_113:
              std::_Xbad_alloc();
              __debugbreak();
              goto LABEL_114;
            }
            *(_DWORD *)(v48 + 12) = v98;
            v67 = v100;
            *(_QWORD *)v48 = v68;
          }
          *(_DWORD *)(v48 + 8) = v67;
          v76 = v66;
          v77 = v17 ^ *(_DWORD *)&v68[4 * v66 + 4];
          *(_DWORD *)&v68[4 * v66] = v2;
          *(_DWORD *)&v68[4 * v66 + 4] ^= v77 & 0xFFFFFF;
          v68[4 * v66 + 7] = -10;
          v78 = *(char **)v48;
          if ( v49 != *(char **)v48 && v49 < v19 && v19 < &v49[4 * v76] )
            v19 += v78 - v49;
          memcpy_0(&v68[4 * v76 + 12], v19, 2LL * (unsigned int)v17);
          p_Src = &Src;
          *(_DWORD *)&v68[4 * v90 + 8] = 8;
          if ( v49 != v78 && v49 < (char *)&Src && &Src < (__int64 *)&v49[4 * v90] )
            p_Src = (__int64 *)((char *)&dwBytes[-1] + v78 - v49);
          *(_QWORD *)(*(_QWORD *)v48 + 4LL * LODWORD(dwBytes[0])) = *p_Src;
          v80 = *(unsigned int *)(v47 + 24);
          v81 = *(unsigned int *)(*(_QWORD *)v48 + 4 * v80 + 8);
          *(_DWORD *)(*(_QWORD *)v48 + 4 * v80 + 8) = v90;
          v82 = *(char **)v48;
          *(_DWORD *)&v82[4 * v90] = *(_DWORD *)(*(_QWORD *)v48 + 4 * v81);
          *(_DWORD *)&v82[4 * (unsigned int)v81] = v90;
          return;
        }
LABEL_114:
        std::_Xlength_error("JsonBuilder - too much data");
      }
    }
    if ( v13 > 0x12C )
    {
      v31 = v13 - 301;
      if ( !v31 )
        goto LABEL_47;
      v32 = v31 - 1;
      if ( !v32 )
        goto LABEL_47;
      v33 = v32 - 1;
      if ( !v33 )
        goto LABEL_47;
      v34 = v33 - 1;
      if ( !v34 )
        goto LABEL_47;
      v35 = v34 - 1;
      if ( !v35 )
        goto LABEL_47;
      v36 = v35 - 1;
      if ( !v36 )
        goto LABEL_47;
      v37 = v36 - 1;
      if ( !v37 )
        goto LABEL_47;
      if ( v37 != 1 )
        goto LABEL_83;
    }
    else
    {
      if ( v13 == 300 )
      {
LABEL_47:
        LOBYTE(v9) = 1;
LABEL_38:
        v19 = (char *)lpMem[0];
        v16 = -1LL;
        v17 = (unsigned __int64)lpMem[1];
        goto LABEL_39;
      }
      if ( v13 <= 0xC )
      {
        if ( v13 != 12 )
        {
          if ( v13 <= 6 )
          {
            if ( v13 == 6 )
            {
              v24 = v12 == 1;
LABEL_36:
              v9 = 3;
              if ( v24 )
                v9 = 1;
              goto LABEL_38;
            }
            if ( !v13 )
              goto LABEL_47;
            v27 = v13 - 1;
            if ( !v27 )
              goto LABEL_47;
            v28 = v27 - 1;
            if ( !v28 )
              goto LABEL_47;
            v29 = v28 - 1;
            if ( !v29 )
              goto LABEL_38;
            v30 = v29 - 1;
            if ( !v30 )
            {
              if ( v12 != 1 )
              {
                v9 = 3;
                if ( v12 == 13 )
                  v9 = 7;
                goto LABEL_38;
              }
              goto LABEL_47;
            }
            if ( v30 == 1 )
              goto LABEL_38;
            goto LABEL_83;
          }
          v39 = v13 - 7;
          if ( !v39 )
            goto LABEL_38;
          v40 = v39 - 1;
          if ( !v40 )
          {
            LOBYTE(v9) = 3;
            goto LABEL_38;
          }
          v41 = v40 - 1;
          if ( !v41 )
          {
            LOBYTE(v9) = 4;
            goto LABEL_38;
          }
          v84 = v41 - 1;
          if ( !v84 )
            goto LABEL_64;
          if ( v84 != 1 )
            goto LABEL_83;
        }
        LOBYTE(v9) = 6;
        goto LABEL_38;
      }
      if ( v13 <= 0x13 )
      {
        if ( v13 == 19 )
          goto LABEL_47;
        v38 = v13 - 13;
        if ( !v38 )
        {
          LOBYTE(v9) = 7;
          goto LABEL_38;
        }
        v42 = v38 - 1;
        if ( !v42 )
          goto LABEL_47;
        v43 = v42 - 1;
        if ( !v43 )
        {
          LOBYTE(v9) = 8;
          goto LABEL_38;
        }
        v44 = v43 - 1;
        if ( v44 )
        {
          if ( v44 - 1 <= 1 )
          {
            LOBYTE(v9) = 9;
            goto LABEL_38;
          }
          goto LABEL_83;
        }
      }
      else
      {
        v23 = v13 - 20;
        if ( !v23 )
        {
          v24 = v12 == 23;
          goto LABEL_36;
        }
        v85 = v23 - 1;
        if ( v85 )
        {
          v86 = v85 - 1;
          if ( !v86 )
            goto LABEL_47;
          v87 = v86 - 1;
          if ( !v87 || v87 == 2 )
            goto LABEL_47;
LABEL_83:
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0xA1,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\AsimovMetadataSectionUtil.h",
            (const char *)0x65E,
            v88);
        }
      }
    }
LABEL_64:
    LOBYTE(v9) = 5;
    goto LABEL_38;
  }
  v10 = L"PartA_UserSid";
  for ( i = 13LL; i; --i )
  {
    if ( *(const wchar_t *)((char *)v10 + v8 - (_QWORD)L"PartA_UserSid") != *v10 )
      goto LABEL_12;
    ++v10;
  }
}
