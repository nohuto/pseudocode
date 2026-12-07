/*
 * XREFs of ?GetActiveStreamCountStatsForEndpoint@CProcess@@IEAAJPEBGHPEAPEAI@Z
 * Callers:
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2925688120@@@details@wil@@QEAA_NXZ
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     ?Lookup@?$CSimpleMap@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAIV?$CSimpleMapEqualHelper@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAI@ATL@@@ATL@@QEBAPEAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     __security_check_cookie
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CProcess::GetActiveStreamCountStatsForEndpoint(
        CProcess *this,
        const unsigned __int16 *a2,
        int a3,
        unsigned int **a4)
{
  _RTL_CRITICAL_SECTION *v7; // rdi
  char *v8; // r12
  unsigned __int64 v9; // rsi
  size_t v10; // rbx
  __int64 v11; // r15
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // r8
  unsigned __int64 v15; // r13
  __int64 v16; // rcx
  _QWORD *v17; // rdi
  const struct std::nothrow_t *v18; // rdx
  void *v19; // rcx
  HANDLE v20; // rax
  _OWORD *v21; // rax
  __int64 v22; // rbx
  unsigned __int64 v23; // rdi
  void **v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  _QWORD *v30; // rax
  unsigned __int64 *v31; // rcx
  const struct std::nothrow_t *v32; // rdx
  void *v33; // rcx
  char *v34; // r12
  unsigned __int64 v35; // rsi
  size_t v36; // rbx
  __int64 v37; // r15
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // rcx
  __int64 v40; // r8
  unsigned __int64 v41; // r13
  __int64 v42; // rcx
  _QWORD *v43; // rdi
  const struct std::nothrow_t *v44; // rdx
  void *v45; // rcx
  HANDLE ProcessHeap; // rax
  _OWORD *v47; // rax
  __int64 v48; // rbx
  unsigned __int64 v49; // rdi
  void **v50; // r14
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rax
  unsigned __int64 v54; // rax
  __int64 v55; // rcx
  _QWORD *v56; // rax
  unsigned __int64 *v57; // rcx
  const struct std::nothrow_t *v58; // rdx
  void *v59; // rcx
  _QWORD *Src; // [rsp+20h] [rbp-59h]
  _QWORD *Srca; // [rsp+20h] [rbp-59h]
  unsigned int v63; // [rsp+28h] [rbp-51h]
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+38h] [rbp-41h]
  __int64 v65; // [rsp+40h] [rbp-39h]
  __int64 v66; // [rsp+48h] [rbp-31h]
  void *v68[2]; // [rsp+70h] [rbp-9h] BYREF
  size_t v69; // [rsp+80h] [rbp+7h]
  unsigned __int64 v70; // [rsp+88h] [rbp+Fh]

  v63 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_2925688120>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2925688120>::GetImpl'::`2'::impl) )
  {
    if ( a3 )
    {
      v34 = (char *)this + 320;
    }
    else
    {
      v34 = (char *)this + 296;
    }
    *(_OWORD *)v68 = 0LL;
    v35 = -1LL;
    v36 = -1LL;
    do
    {
      ++v36;
    }
    while ( a2[v36] );
    v37 = 0x7FFFFFFFFFFFFFFELL;
    if ( v36 > 0x7FFFFFFFFFFFFFFELL )
    {
      std::_Xlen_string();
    }
    v38 = 0x7FFFFFFFFFFFFFFFLL;
    v39 = 10LL;
    if ( v36 > 7 )
    {
      v41 = v36 | 7;
      if ( (v36 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        goto LABEL_84;
      }
      v41 = 0x7FFFFFFFFFFFFFFELL;
      v42 = 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_79;
    }
    v69 = v36;
    v70 = 7LL;
    v36 *= 2LL;
    memcpy_0(v68, a2, v36);
    *(_WORD *)((char *)v68 + v36) = 0;
    while ( 1 )
    {
      v41 = ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::Lookup(
              (__int64)v34,
              (__int64 *)v68,
              v40);
      if ( v70 <= 7 )
      {
        break;
      }
      v44 = (const struct std::nothrow_t *)(2 * v70 + 2);
      v45 = v68[0];
      if ( (unsigned __int64)v44 < 0x1000
        || (v44 = (const struct std::nothrow_t *)(2 * v70 + 41),
            v45 = (void *)*((_QWORD *)v68[0] - 1),
            (unsigned __int64)((char *)v68[0] - (char *)v45 - 8) <= 0x1F) )
      {
        operator delete(v45, v44);
        break;
      }
      v38 = _o__invalid_parameter_noinfo_noreturn((__int64)v45, (__int64)v44);
      __debugbreak();
LABEL_84:
      if ( v41 < v39 )
      {
        v41 = v39;
      }
      v42 = v41 + 1;
      if ( v41 + 1 > v38 )
      {
        std::_Throw_bad_array_new_length();
      }
LABEL_79:
      v43 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v42);
      v68[0] = v43;
      v69 = v36;
      v70 = v41;
      v36 *= 2LL;
      memcpy_0(v43, a2, v36);
      *(_WORD *)((char *)v43 + v36) = 0;
    }
    if ( !v41 )
    {
      ProcessHeap = GetProcessHeap();
      v47 = HeapAlloc(ProcessHeap, 0, 0x60uLL);
      v41 = (unsigned __int64)v47;
      if ( !v47 )
      {
        v63 = -2147024882;
        operator delete(0LL, (const struct std::nothrow_t *)4);
        return v63;
      }
      *v47 = 0LL;
      v47[1] = 0LL;
      v47[2] = 0LL;
      v47[3] = 0LL;
      v47[4] = 0LL;
      v47[5] = 0LL;
      *(_OWORD *)v68 = 0LL;
      v69 = 0LL;
      v70 = 0LL;
      do
      {
        ++v35;
      }
      while ( a2[v35] );
      if ( v35 > 0x7FFFFFFFFFFFFFFELL )
      {
        std::_Xlen_string();
      }
      v70 = 7LL;
      if ( v35 > 7 )
      {
        v49 = v35 | 7;
        if ( (v35 | 7) <= 0x7FFFFFFFFFFFFFFELL )
        {
          if ( v49 < 0xA )
          {
            v49 = 10LL;
          }
          v51 = v49 + 1;
          if ( v49 + 1 > 0x7FFFFFFFFFFFFFFFLL )
          {
            std::_Throw_bad_array_new_length();
          }
        }
        else
        {
          v49 = 0x7FFFFFFFFFFFFFFELL;
          v51 = 0x7FFFFFFFFFFFFFFFLL;
        }
        Srca = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v51);
        v68[0] = Srca;
        v69 = v35;
        v70 = v49;
        v48 = 2 * v35;
        memcpy_0(Srca, a2, 2 * v35);
        v50 = 0LL;
        *((_WORD *)Srca + v35) = 0;
      }
      else
      {
        v69 = v35;
        v48 = 2 * v35;
        memcpy_0(v68, a2, 2 * v35);
        *((_WORD *)v68 + v35) = 0;
        v49 = v70;
        v35 = v69;
        Srca = v68[0];
        v50 = 0LL;
      }
      v52 = _o__recalloc(*(_QWORD *)v34, *((_DWORD *)v34 + 4) + 1, 32LL);
      if ( v52 )
      {
        *(_QWORD *)v34 = v52;
        v53 = _o__recalloc(*((_QWORD *)v34 + 1), *((_DWORD *)v34 + 4) + 1, 8LL);
        if ( v53 )
        {
          *((_QWORD *)v34 + 1) = v53;
          v65 = *((int *)v34 + 4);
          v48 = *(_QWORD *)v34 + 32 * v65;
          if ( !v48 )
          {
            goto LABEL_117;
          }
          *(_OWORD *)v48 = 0LL;
          *(_QWORD *)(v48 + 16) = 0LL;
          *(_QWORD *)(v48 + 24) = 0LL;
          v50 = v68;
          if ( v49 > 7 )
          {
            v50 = (void **)Srca;
          }
          if ( v35 > 0x7FFFFFFFFFFFFFFELL )
          {
            std::_Xlen_string();
          }
          *(_QWORD *)(v48 + 24) = 7LL;
          if ( v35 <= 7 )
          {
            *(_QWORD *)(v48 + 16) = v35;
            *(_OWORD *)v48 = *(_OWORD *)v50;
            goto LABEL_117;
          }
          v54 = v35 | 7;
          if ( (v35 | 7) <= 0x7FFFFFFFFFFFFFFELL )
          {
            goto LABEL_124;
          }
          v55 = 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_116;
        }
        LOBYTE(v48) = 1;
      }
      else
      {
        LOBYTE(v48) = 1;
      }
      while ( v49 > 7 )
      {
        v58 = (const struct std::nothrow_t *)(2 * v49 + 2);
        v59 = Srca;
        if ( (unsigned __int64)v58 < 0x1000
          || (v58 = (const struct std::nothrow_t *)(2 * v49 + 41),
              v59 = (void *)*(Srca - 1),
              (unsigned __int64)((char *)Srca - (_BYTE *)v59 - 8) <= 0x1F) )
        {
          operator delete(v59, v58);
          break;
        }
        v54 = _o__invalid_parameter_noinfo_noreturn((__int64)v59, (__int64)v58);
LABEL_124:
        v37 = v54;
        if ( v54 < 0xA )
        {
          v37 = 10LL;
        }
        v55 = v37 + 1;
        if ( (unsigned __int64)(v37 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        {
          std::_Throw_bad_array_new_length();
        }
LABEL_116:
        v56 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v55);
        *(_QWORD *)v48 = v56;
        *(_QWORD *)(v48 + 16) = v35;
        *(_QWORD *)(v48 + 24) = v37;
        memcpy_0(v56, v50, 2 * v35 + 2);
LABEL_117:
        v57 = (unsigned __int64 *)(*((_QWORD *)v34 + 1) + 8 * v65);
        if ( v57 )
        {
          *v57 = v41;
        }
        ++*((_DWORD *)v34 + 4);
        LOBYTE(v48) = 0;
      }
      if ( (_BYTE)v48 )
      {
        v63 = -2147024882;
        operator delete((void *)v41, (const struct std::nothrow_t *)4);
        return v63;
      }
      operator delete(0LL, (const struct std::nothrow_t *)4);
    }
    *a4 = (unsigned int *)v41;
    return v63;
  }
  v7 = (_RTL_CRITICAL_SECTION *)((char *)this + 256);
  lpCriticalSection = (_RTL_CRITICAL_SECTION *)((char *)this + 256);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 256));
  if ( a3 )
  {
    v8 = (char *)this + 320;
  }
  else
  {
    v8 = (char *)this + 296;
  }
  *(_OWORD *)v68 = 0LL;
  v9 = -1LL;
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( a2[v10] );
  v11 = 0x7FFFFFFFFFFFFFFELL;
  if ( v10 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlen_string();
  }
  v12 = 0x7FFFFFFFFFFFFFFFLL;
  v13 = 10LL;
  if ( v10 > 7 )
  {
    v15 = v10 | 7;
    if ( (v10 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      goto LABEL_17;
    }
    v15 = 0x7FFFFFFFFFFFFFFELL;
    v16 = 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_12;
  }
  v69 = v10;
  v70 = 7LL;
  v10 *= 2LL;
  memcpy_0(v68, a2, v10);
  *(_WORD *)((char *)v68 + v10) = 0;
  while ( 1 )
  {
    v15 = ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::Lookup(
            (__int64)v8,
            (__int64 *)v68,
            v14);
    if ( v70 <= 7 )
    {
      break;
    }
    v18 = (const struct std::nothrow_t *)(2 * v70 + 2);
    v19 = v68[0];
    if ( (unsigned __int64)v18 < 0x1000
      || (v18 = (const struct std::nothrow_t *)(2 * v70 + 41),
          v19 = (void *)*((_QWORD *)v68[0] - 1),
          (unsigned __int64)((char *)v68[0] - (char *)v19 - 8) <= 0x1F) )
    {
      operator delete(v19, v18);
      break;
    }
    v12 = _o__invalid_parameter_noinfo_noreturn((__int64)v19, (__int64)v18);
    __debugbreak();
LABEL_17:
    if ( v15 < v13 )
    {
      v15 = v13;
    }
    v16 = v15 + 1;
    if ( v15 + 1 > v12 )
    {
      std::_Throw_bad_array_new_length();
    }
LABEL_12:
    v17 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v16);
    v68[0] = v17;
    v69 = v10;
    v70 = v15;
    v10 *= 2LL;
    memcpy_0(v17, a2, v10);
    *(_WORD *)((char *)v17 + v10) = 0;
    v7 = lpCriticalSection;
  }
  if ( !v15 )
  {
    v20 = GetProcessHeap();
    v21 = HeapAlloc(v20, 0, 0x60uLL);
    v15 = (unsigned __int64)v21;
    if ( !v21 )
    {
      v63 = -2147024882;
      operator delete(0LL, (const struct std::nothrow_t *)4);
      if ( v7 )
      {
        LeaveCriticalSection(v7);
      }
      return v63;
    }
    *v21 = 0LL;
    v21[1] = 0LL;
    v21[2] = 0LL;
    v21[3] = 0LL;
    v21[4] = 0LL;
    v21[5] = 0LL;
    *(_OWORD *)v68 = 0LL;
    v69 = 0LL;
    v70 = 0LL;
    do
    {
      ++v9;
    }
    while ( a2[v9] );
    if ( v9 > 0x7FFFFFFFFFFFFFFELL )
    {
      std::_Xlen_string();
    }
    v70 = 7LL;
    if ( v9 > 7 )
    {
      v23 = v9 | 7;
      if ( (v9 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        if ( v23 < 0xA )
        {
          v23 = 10LL;
        }
        v25 = v23 + 1;
        if ( v23 + 1 > 0x7FFFFFFFFFFFFFFFLL )
        {
          std::_Throw_bad_array_new_length();
        }
      }
      else
      {
        v23 = 0x7FFFFFFFFFFFFFFELL;
        v25 = 0x7FFFFFFFFFFFFFFFLL;
      }
      Src = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v25);
      v68[0] = Src;
      v69 = v9;
      v70 = v23;
      v22 = 2 * v9;
      memcpy_0(Src, a2, 2 * v9);
      v24 = 0LL;
      *((_WORD *)Src + v9) = 0;
    }
    else
    {
      v69 = v9;
      v22 = 2 * v9;
      memcpy_0(v68, a2, 2 * v9);
      *((_WORD *)v68 + v9) = 0;
      v23 = v70;
      v9 = v69;
      Src = v68[0];
      v24 = 0LL;
    }
    v26 = _o__recalloc(*(_QWORD *)v8, *((_DWORD *)v8 + 4) + 1, 32LL);
    if ( v26 )
    {
      *(_QWORD *)v8 = v26;
      v27 = _o__recalloc(*((_QWORD *)v8 + 1), *((_DWORD *)v8 + 4) + 1, 8LL);
      if ( v27 )
      {
        *((_QWORD *)v8 + 1) = v27;
        v66 = *((int *)v8 + 4);
        v22 = *(_QWORD *)v8 + 32 * v66;
        if ( !v22 )
        {
          goto LABEL_51;
        }
        *(_OWORD *)v22 = 0LL;
        *(_QWORD *)(v22 + 16) = 0LL;
        *(_QWORD *)(v22 + 24) = 0LL;
        v24 = v68;
        if ( v23 > 7 )
        {
          v24 = (void **)Src;
        }
        if ( v9 > 0x7FFFFFFFFFFFFFFELL )
        {
          std::_Xlen_string();
        }
        *(_QWORD *)(v22 + 24) = 7LL;
        if ( v9 <= 7 )
        {
          *(_QWORD *)(v22 + 16) = v9;
          *(_OWORD *)v22 = *(_OWORD *)v24;
          goto LABEL_51;
        }
        v28 = v9 | 7;
        if ( (v9 | 7) <= 0x7FFFFFFFFFFFFFFELL )
        {
          goto LABEL_58;
        }
        v29 = 0x7FFFFFFFFFFFFFFFLL;
        goto LABEL_50;
      }
      LOBYTE(v22) = 1;
    }
    else
    {
      LOBYTE(v22) = 1;
    }
    while ( v23 > 7 )
    {
      v32 = (const struct std::nothrow_t *)(2 * v23 + 2);
      v33 = Src;
      if ( (unsigned __int64)v32 < 0x1000
        || (v32 = (const struct std::nothrow_t *)(2 * v23 + 41),
            v33 = (void *)*(Src - 1),
            (unsigned __int64)((char *)Src - (_BYTE *)v33 - 8) <= 0x1F) )
      {
        operator delete(v33, v32);
        break;
      }
      v28 = _o__invalid_parameter_noinfo_noreturn((__int64)v33, (__int64)v32);
LABEL_58:
      v11 = v28;
      if ( v28 < 0xA )
      {
        v11 = 10LL;
      }
      v29 = v11 + 1;
      if ( (unsigned __int64)(v11 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      {
        std::_Throw_bad_array_new_length();
      }
LABEL_50:
      v30 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v29);
      *(_QWORD *)v22 = v30;
      *(_QWORD *)(v22 + 16) = v9;
      *(_QWORD *)(v22 + 24) = v11;
      memcpy_0(v30, v24, 2 * v9 + 2);
LABEL_51:
      v31 = (unsigned __int64 *)(*((_QWORD *)v8 + 1) + 8 * v66);
      if ( v31 )
      {
        *v31 = v15;
      }
      ++*((_DWORD *)v8 + 4);
      LOBYTE(v22) = 0;
    }
    if ( (_BYTE)v22 )
    {
      v63 = -2147024882;
      operator delete((void *)v15, (const struct std::nothrow_t *)4);
      goto LABEL_65;
    }
    operator delete(0LL, (const struct std::nothrow_t *)4);
  }
  *a4 = (unsigned int *)v15;
LABEL_65:
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return v63;
}
