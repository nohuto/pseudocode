/*
 * XREFs of ?AddSchemaScalar@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180066880
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18005B730 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180045430 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x18006501C (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?top@?$stack@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAAAEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@2@XZ @ 0x180067224 (-top@-$stack@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$deque@V-$shared_ptr@VIFi.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800676AC (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

void __fastcall UtcJsonEtwReader::AddSchemaScalar(
        UtcJsonEtwReader *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  bool v6; // zf
  int v7; // ebp
  __int64 v8; // r14
  char *v9; // rbp
  unsigned __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned int v12; // r9d
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  const char *v17; // r9
  __int64 v18; // r15
  char v19; // al
  __int64 v20; // rbx
  unsigned int v21; // r14d
  char *v22; // r12
  __int64 v23; // r8
  unsigned int v24; // r13d
  char *v25; // rcx
  const wchar_t *v26; // r10
  __int64 v27; // r9
  char *v28; // rdx
  __int128 v29; // xmm0
  int v30; // eax
  char *v31; // rcx
  __int64 v32; // rcx
  unsigned int *v33; // rcx
  __int64 v34; // rbx
  char *v35; // rdi
  __int64 v36; // r14
  size_t v37; // r13
  unsigned int v38; // r12d
  char *v39; // rcx
  __int64 v40; // r12
  int v41; // esi
  char *v42; // rsi
  __int64 *v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rdx
  _DWORD *v46; // rcx
  _QWORD *v47; // rcx
  __int64 v48; // rax
  const wchar_t *v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  char *v52; // r15
  unsigned __int64 v53; // r13
  const wchar_t *v54; // rcx
  __int64 i; // rdx
  const wchar_t *v56; // rcx
  __int64 j; // rdx
  const wchar_t *v58; // rcx
  signed __int64 *v59; // rcx
  unsigned int v60; // eax
  char v61; // cl
  HANDLE v62; // rax
  char *v63; // rax
  char v64; // cl
  HANDLE ProcessHeap; // rax
  char *v66; // rax
  _DWORD *v67; // rax
  _DWORD *v68; // rcx
  unsigned int v69; // [rsp+20h] [rbp-88h]
  size_t Size; // [rsp+30h] [rbp-78h]
  __int64 v71; // [rsp+40h] [rbp-68h] BYREF
  SIZE_T dwBytes[2]; // [rsp+48h] [rbp-60h] BYREF
  void *Src[2]; // [rsp+58h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  char *dwFlags; // [rsp+B0h] [rbp+8h]
  int dwFlagsa; // [rsp+B0h] [rbp+8h]
  int dwFlagsb; // [rsp+B0h] [rbp+8h]
  unsigned int v78; // [rsp+C0h] [rbp+18h]
  unsigned int NewCapacity; // [rsp+C0h] [rbp+18h]
  unsigned int v80; // [rsp+C8h] [rbp+20h]
  __int64 v81; // [rsp+C8h] [rbp+20h]

  if ( *((_DWORD *)this + 9) || *((_DWORD *)this + 82) )
    return;
  v4 = *((_QWORD *)a2 + 3);
  if ( v4 > 0xC )
  {
    v47 = (_QWORD *)*((_QWORD *)a2 + 2);
    v48 = *v47 - 0x4D004300540055LL;
    if ( *v47 == 0x4D004300540055LL )
    {
      v48 = v47[1] - 0x64006100740065LL;
      if ( v47[1] == 0x64006100740065LL )
        v48 = v47[2] - 0x5F006100740061LL;
    }
    if ( !v48 )
      return;
  }
  v5 = *((_QWORD *)a2 + 2);
  if ( v4 != 13 )
  {
LABEL_5:
    v6 = *((_DWORD *)this + 81) == 0;
    v7 = *((unsigned __int16 *)a2 + 22);
    v8 = -1LL;
    *(_OWORD *)Src = *((_OWORD *)a2 + 1);
    if ( !v6 )
    {
LABEL_6:
      v9 = (char *)Src[0];
      v10 = (unsigned __int64)Src[1];
      goto LABEL_7;
    }
    if ( v4 <= 0xB || (v52 = (char *)*((_QWORD *)a2 + 2), memcmp_0(v52, L"UTCReplace_", 0x16uLL)) )
    {
      if ( v7 != 4 )
      {
        if ( (unsigned __int16)v7 > 0x12Cu )
        {
          switch ( v7 )
          {
            case 301:
            case 302:
            case 303:
            case 304:
            case 305:
            case 306:
            case 307:
            case 308:
              goto LABEL_6;
            default:
LABEL_77:
              wil::details::in1diag3::Throw_Win32(
                retaddr,
                (void *)0xA1,
                (int)"onecore\\base\\telemetry\\utc\\service\\include\\AsimovMetadataSectionUtil.h",
                (const char *)0x65E,
                v69);
          }
        }
        else if ( (_WORD)v7 != 300 )
        {
          switch ( v7 )
          {
            case 0:
            case 1:
            case 2:
            case 3:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 25:
              goto LABEL_6;
            default:
              goto LABEL_77;
          }
        }
      }
      goto LABEL_6;
    }
    v10 = v4 - 11;
    v9 = v52 + 22;
    if ( v10 == -1LL )
    {
      v53 = -1LL;
      v10 = -1LL;
    }
    else
    {
      v53 = v10;
      if ( v10 <= 0xE )
        goto LABEL_55;
    }
    if ( !memcmp_0(&v52[2 * v53 - 6], L"_FromEventData", 0x1CuLL) )
    {
      v10 = v53 - 14;
      if ( v53 < 0xE )
        v10 = v53;
      v53 = v10;
    }
LABEL_55:
    if ( v53 == 14 )
    {
      v54 = L"AppSessionGuid";
      for ( i = 14LL; i; --i )
      {
        if ( *(const wchar_t *)((char *)v54 + v9 - (char *)L"AppSessionGuid") != *v54 )
          goto LABEL_64;
        ++v54;
      }
    }
    else
    {
LABEL_64:
      if ( v10 == 15 )
      {
        v56 = L"CommandLineHash";
        for ( j = 15LL; j && *(const wchar_t *)((char *)v56 + v9 - (char *)L"CommandLineHash") == *v56; --j )
          ++v56;
      }
    }
LABEL_7:
    if ( !*((_QWORD *)this + 39) )
      return;
    if ( !*((_QWORD *)a2 + 3) )
      return;
    if ( !*(_DWORD *)(std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top((char *)this + 280) + 8) )
      return;
    if ( (unsigned __int8)v12 <= 7u )
    {
      v13 = 139;
      if ( _bittest(&v13, v12) )
        return;
    }
    v71 = (unsigned __int8)v12;
    v14 = std::stack<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::top(v11);
    v18 = v14;
    if ( *(_DWORD *)(v14 + 8) )
    {
      v19 = *(_BYTE *)(v14 + 32);
      if ( !v19 )
      {
        if ( !v10 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xA6,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcJsonEtwReader.h",
            v17);
        if ( !*(_DWORD *)(v18 + 24) )
        {
          v20 = *((_QWORD *)this + 5);
          if ( *(_QWORD *)v18 != v20 )
            __int2c();
          v21 = *(_DWORD *)(v20 + 8);
          if ( !v21 )
          {
            Src[0] = 0LL;
            Src[1] = 0LL;
            JsonBuilder::CreateValue((char **)v20, (char **)Src, 0xFFu, 0, 0LL);
            v21 = *(_DWORD *)(v20 + 8);
          }
          v22 = *(char **)v20;
          if ( *(_BYTE *)(*(_QWORD *)v20 + 4LL * *(unsigned int *)(v18 + 8) + 7) < 0xFEu )
            __int2c();
          v23 = v21 + 4;
          v24 = v21 + 6;
          if ( v21 + 6 < v21 )
            goto LABEL_92;
          v25 = *(char **)v20;
          if ( *(_DWORD *)(v20 + 12) < v24 )
          {
            NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v24, v15);
            v81 = 4LL * NewCapacity;
            v64 = -*(_BYTE *)(v20 + 16);
            dwBytes[0] = *(_QWORD *)v20;
            dwFlagsb = v64 != 0 ? 8 : 0;
            ProcessHeap = GetProcessHeap();
            if ( dwBytes[0] )
              v66 = (char *)HeapReAlloc(ProcessHeap, dwFlagsb, (LPVOID)dwBytes[0], v81);
            else
              v66 = (char *)HeapAlloc(ProcessHeap, dwFlagsb, v81);
            v25 = v66;
            if ( !v66 )
            {
LABEL_90:
              std::_Xbad_alloc();
              __debugbreak();
              goto LABEL_91;
            }
            *(_QWORD *)v20 = v66;
            v23 = v21 + 4;
            *(_DWORD *)(v20 + 12) = NewCapacity;
          }
          *(_DWORD *)(v20 + 8) = v24;
          v26 = L"f";
          v27 = 4LL * v21;
          *(_DWORD *)&v25[v27] = 0;
          *(_DWORD *)&v25[v27 + 4] = *(_DWORD *)&v25[v27 + 4] & 0xFF000000 ^ 1;
          v25[v27 + 7] = -1;
          if ( v22 != *(char **)v20 && v22 < (char *)L"f" && L"f" < (wchar_t *)&v22[v27] )
            v26 = (wchar_t *)((char *)L"f" + *(_QWORD *)v20 - (_QWORD)v22);
          *(_WORD *)&v25[v27 + 12] = *v26;
          *(_DWORD *)&v25[v27 + 8] = v23;
          v28 = *(char **)v20;
          Src[0] = (void *)v20;
          LODWORD(Src[1]) = v21;
          v29 = *(_OWORD *)Src;
          v30 = *(_DWORD *)v28;
          v31 = &v28[4 * v23];
          *((_DWORD *)v31 + 1) &= 0xFF000000;
          v31[7] = -3;
          *(_DWORD *)v31 = v30;
          *(_DWORD *)v28 = v23;
          v32 = *(unsigned int *)(v18 + 8);
          v15 = *(unsigned int *)(*(_QWORD *)v20 + 4 * v32 + 8);
          *(_DWORD *)(*(_QWORD *)v20 + 4 * v32 + 8) = v21;
          v33 = (unsigned int *)(*(_QWORD *)v20 + 4 * v15);
          *(_DWORD *)(v27 + *(_QWORD *)v20) = *v33;
          *v33 = v21;
          *(_OWORD *)(v18 + 16) = v29;
        }
        v34 = *((_QWORD *)this + 5);
        if ( *(_QWORD *)(v18 + 16) != v34 )
          __int2c();
        if ( !*(_DWORD *)(v34 + 8) )
        {
          JsonInternal::PodVector<unsigned int>::reserve(*((_QWORD *)this + 5), 5u);
          *(_DWORD *)(v34 + 8) = 5;
          v67 = *(_DWORD **)v34;
          v67[1] &= 0xFF000000;
          *((_BYTE *)v67 + 7) = -1;
          *v67 = 0;
          v67[2] = 3;
          v68 = *(_DWORD **)v34;
          LODWORD(v67) = **(_DWORD **)v34;
          v68[4] &= 0xFF000000;
          *((_BYTE *)v68 + 19) = -3;
          v68[3] = (_DWORD)v67;
          *v68 = 3;
        }
        v35 = *(char **)v34;
        if ( *(_BYTE *)(*(_QWORD *)v34 + 4LL * *(unsigned int *)(v18 + 24) + 7) < 0xFEu )
          __int2c();
        if ( v10 > 0xFFFFFF )
LABEL_91:
          std::_Xlength_error("JsonBuilder - cchName too large");
        v36 = *(unsigned int *)(v34 + 8);
        v37 = 2LL * (unsigned int)v10;
        v80 = v36 + ((v37 + 15) >> 2);
        v38 = v80 + 2;
        if ( v80 + 2 > (unsigned int)v36 )
        {
          v39 = *(char **)v34;
          dwFlags = *(char **)v34;
          if ( *(_DWORD *)(v34 + 12) >= v38 )
            goto LABEL_36;
          v60 = JsonInternal::PodVectorBase::GetNewCapacity(v38, v15);
          v61 = *(_BYTE *)(v34 + 16);
          v78 = v60;
          dwBytes[0] = 4LL * v60;
          Src[0] = *(void **)v34;
          dwFlagsa = v61 != 0 ? 8 : 0;
          v62 = GetProcessHeap();
          if ( Src[0] )
            v63 = (char *)HeapReAlloc(v62, dwFlagsa, Src[0], dwBytes[0]);
          else
            v63 = (char *)HeapAlloc(v62, dwFlagsa, dwBytes[0]);
          dwFlags = v63;
          v39 = v63;
          if ( v63 )
          {
            *(_DWORD *)(v34 + 12) = v78;
            *(_QWORD *)v34 = v63;
LABEL_36:
            *(_DWORD *)(v34 + 8) = v38;
            v40 = 4 * v36;
            v41 = (*(_DWORD *)&v39[4 * v36 + 4] ^ v10) & 0xFFFFFF;
            *(_DWORD *)&v39[v40] = 0;
            *(_DWORD *)&v39[v40 + 4] ^= v41;
            v39[v40 + 7] = -10;
            v42 = *(char **)v34;
            if ( v35 != *(char **)v34 && v35 < v9 && v9 < &v35[v40] )
              v9 += v42 - v35;
            memcpy_0(&v39[v40 + 12], v9, v37);
            v43 = &v71;
            *(_DWORD *)&dwFlags[v40 + 8] = 8;
            if ( v35 != v42 && v35 < (char *)&v71 && &v71 < (__int64 *)&v35[v40] )
              v43 = (__int64 *)((char *)&dwBytes[-1] + v42 - v35);
            *(_QWORD *)(*(_QWORD *)v34 + 4LL * v80) = *v43;
            v44 = *(unsigned int *)(v18 + 24);
            v45 = *(unsigned int *)(*(_QWORD *)v34 + 4 * v44 + 8);
            *(_DWORD *)(*(_QWORD *)v34 + 4 * v44 + 8) = v36;
            v46 = (_DWORD *)(*(_QWORD *)v34 + 4 * v45);
            *(_DWORD *)(v40 + *(_QWORD *)v34) = *v46;
            *v46 = v36;
            return;
          }
          goto LABEL_90;
        }
LABEL_92:
        std::_Xlength_error("JsonBuilder - too much data");
      }
    }
    else
    {
      v19 = _o_terminate(v16);
      __debugbreak();
    }
    if ( !*(_BYTE *)(v18 + 34) )
    {
      if ( !*(_DWORD *)(v18 + 24) )
      {
        v58 = (const wchar_t *)L"a";
        if ( v19 != 1 )
          v58 = L"m";
        Src[0] = (void *)v58;
        do
          ++v8;
        while ( v58[v8] );
        v59 = (signed __int64 *)*((_QWORD *)this + 5);
        LODWORD(Size) = 8;
        Src[1] = (void *)v8;
        JsonBuilder::AddValue(v59, dwBytes, 0, v18, (char **)Src, 0xF6u, Size, (char *)&v71);
        *(_OWORD *)(v18 + 16) = *(_OWORD *)dwBytes;
      }
      *(_BYTE *)(v18 + 34) = 1;
    }
    return;
  }
  v49 = L"PartA_UserSid";
  v50 = 13LL;
  v51 = v5 - (_QWORD)L"PartA_UserSid";
  while ( v50 )
  {
    if ( *(const wchar_t *)((char *)v49 + v51) != *v49 )
      goto LABEL_5;
    --v50;
    ++v49;
  }
}
