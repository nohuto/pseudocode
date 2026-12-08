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
  unsigned __int64 v14; // r13
  __int64 v15; // rcx
  _QWORD *v16; // rdi
  const struct std::nothrow_t *v17; // rdx
  void *v18; // rcx
  HANDLE v19; // rax
  _OWORD *v20; // rax
  __int64 v21; // rbx
  unsigned __int64 v22; // rdi
  void **v23; // r14
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  _QWORD *v29; // rax
  unsigned __int64 *v30; // rcx
  const struct std::nothrow_t *v31; // rdx
  void *v32; // rcx
  char *v33; // r12
  unsigned __int64 v34; // rsi
  size_t v35; // rbx
  __int64 v36; // r15
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rcx
  unsigned __int64 v39; // r13
  __int64 v40; // rcx
  _QWORD *v41; // rdi
  const struct std::nothrow_t *v42; // rdx
  void *v43; // rcx
  HANDLE ProcessHeap; // rax
  _OWORD *v45; // rax
  __int64 v46; // rbx
  unsigned __int64 v47; // rdi
  void **v48; // r14
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rax
  unsigned __int64 v52; // rax
  __int64 v53; // rcx
  _QWORD *v54; // rax
  unsigned __int64 *v55; // rcx
  const struct std::nothrow_t *v56; // rdx
  void *v57; // rcx
  _QWORD *Src; // [rsp+20h] [rbp-59h]
  _QWORD *Srca; // [rsp+20h] [rbp-59h]
  unsigned int v61; // [rsp+28h] [rbp-51h]
  _RTL_CRITICAL_SECTION *lpCriticalSection; // [rsp+38h] [rbp-41h]
  __int64 v63; // [rsp+40h] [rbp-39h]
  __int64 v64; // [rsp+48h] [rbp-31h]
  void *v66[2]; // [rsp+70h] [rbp-9h] BYREF
  size_t v67; // [rsp+80h] [rbp+7h]
  unsigned __int64 v68; // [rsp+88h] [rbp+Fh]

  v61 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_2925688120>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2925688120>::GetImpl'::`2'::impl) )
  {
    if ( a3 )
    {
      v33 = (char *)this + 320;
    }
    else
    {
      v33 = (char *)this + 296;
    }
    *(_OWORD *)v66 = 0LL;
    v34 = -1LL;
    v35 = -1LL;
    do
    {
      ++v35;
    }
    while ( a2[v35] );
    v36 = 0x7FFFFFFFFFFFFFFELL;
    if ( v35 > 0x7FFFFFFFFFFFFFFELL )
    {
      std::_Xlen_string();
    }
    v37 = 0x7FFFFFFFFFFFFFFFLL;
    v38 = 10LL;
    if ( v35 > 7 )
    {
      v39 = v35 | 7;
      if ( (v35 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        goto LABEL_84;
      }
      v39 = 0x7FFFFFFFFFFFFFFELL;
      v40 = 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_79;
    }
    v67 = v35;
    v68 = 7LL;
    v35 *= 2LL;
    memcpy_0(v66, a2, v35);
    *(_WORD *)((char *)v66 + v35) = 0;
    while ( 1 )
    {
      v39 = ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::Lookup(
              (__int64)v33,
              (__int64)v66);
      if ( v68 <= 7 )
      {
        break;
      }
      v42 = (const struct std::nothrow_t *)(2 * v68 + 2);
      v43 = v66[0];
      if ( (unsigned __int64)v42 < 0x1000
        || (v42 = (const struct std::nothrow_t *)(2 * v68 + 41),
            v43 = (void *)*((_QWORD *)v66[0] - 1),
            (unsigned __int64)((char *)v66[0] - (char *)v43 - 8) <= 0x1F) )
      {
        operator delete(v43, v42);
        break;
      }
      v37 = _o__invalid_parameter_noinfo_noreturn((__int64)v43, (__int64)v42);
      __debugbreak();
LABEL_84:
      if ( v39 < v38 )
      {
        v39 = v38;
      }
      v40 = v39 + 1;
      if ( v39 + 1 > v37 )
      {
        std::_Throw_bad_array_new_length();
      }
LABEL_79:
      v41 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v40);
      v66[0] = v41;
      v67 = v35;
      v68 = v39;
      v35 *= 2LL;
      memcpy_0(v41, a2, v35);
      *(_WORD *)((char *)v41 + v35) = 0;
    }
    if ( !v39 )
    {
      ProcessHeap = GetProcessHeap();
      v45 = HeapAlloc(ProcessHeap, 0, 0x60uLL);
      v39 = (unsigned __int64)v45;
      if ( !v45 )
      {
        v61 = -2147024882;
        operator delete(0LL, (const struct std::nothrow_t *)4);
        return v61;
      }
      *v45 = 0LL;
      v45[1] = 0LL;
      v45[2] = 0LL;
      v45[3] = 0LL;
      v45[4] = 0LL;
      v45[5] = 0LL;
      *(_OWORD *)v66 = 0LL;
      v67 = 0LL;
      v68 = 0LL;
      do
      {
        ++v34;
      }
      while ( a2[v34] );
      if ( v34 > 0x7FFFFFFFFFFFFFFELL )
      {
        std::_Xlen_string();
      }
      v68 = 7LL;
      if ( v34 > 7 )
      {
        v47 = v34 | 7;
        if ( (v34 | 7) <= 0x7FFFFFFFFFFFFFFELL )
        {
          if ( v47 < 0xA )
          {
            v47 = 10LL;
          }
          v49 = v47 + 1;
          if ( v47 + 1 > 0x7FFFFFFFFFFFFFFFLL )
          {
            std::_Throw_bad_array_new_length();
          }
        }
        else
        {
          v47 = 0x7FFFFFFFFFFFFFFELL;
          v49 = 0x7FFFFFFFFFFFFFFFLL;
        }
        Srca = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v49);
        v66[0] = Srca;
        v67 = v34;
        v68 = v47;
        v46 = 2 * v34;
        memcpy_0(Srca, a2, 2 * v34);
        v48 = 0LL;
        *((_WORD *)Srca + v34) = 0;
      }
      else
      {
        v67 = v34;
        v46 = 2 * v34;
        memcpy_0(v66, a2, 2 * v34);
        *((_WORD *)v66 + v34) = 0;
        v47 = v68;
        v34 = v67;
        Srca = v66[0];
        v48 = 0LL;
      }
      v50 = _o__recalloc(*(_QWORD *)v33, *((_DWORD *)v33 + 4) + 1, 32LL);
      if ( v50 )
      {
        *(_QWORD *)v33 = v50;
        v51 = _o__recalloc(*((_QWORD *)v33 + 1), *((_DWORD *)v33 + 4) + 1, 8LL);
        if ( v51 )
        {
          *((_QWORD *)v33 + 1) = v51;
          v63 = *((int *)v33 + 4);
          v46 = *(_QWORD *)v33 + 32 * v63;
          if ( !v46 )
          {
            goto LABEL_117;
          }
          *(_OWORD *)v46 = 0LL;
          *(_QWORD *)(v46 + 16) = 0LL;
          *(_QWORD *)(v46 + 24) = 0LL;
          v48 = v66;
          if ( v47 > 7 )
          {
            v48 = (void **)Srca;
          }
          if ( v34 > 0x7FFFFFFFFFFFFFFELL )
          {
            std::_Xlen_string();
          }
          *(_QWORD *)(v46 + 24) = 7LL;
          if ( v34 <= 7 )
          {
            *(_QWORD *)(v46 + 16) = v34;
            *(_OWORD *)v46 = *(_OWORD *)v48;
            goto LABEL_117;
          }
          v52 = v34 | 7;
          if ( (v34 | 7) <= 0x7FFFFFFFFFFFFFFELL )
          {
            goto LABEL_124;
          }
          v53 = 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_116;
        }
        LOBYTE(v46) = 1;
      }
      else
      {
        LOBYTE(v46) = 1;
      }
      while ( v47 > 7 )
      {
        v56 = (const struct std::nothrow_t *)(2 * v47 + 2);
        v57 = Srca;
        if ( (unsigned __int64)v56 < 0x1000
          || (v56 = (const struct std::nothrow_t *)(2 * v47 + 41),
              v57 = (void *)*(Srca - 1),
              (unsigned __int64)((char *)Srca - (_BYTE *)v57 - 8) <= 0x1F) )
        {
          operator delete(v57, v56);
          break;
        }
        v52 = _o__invalid_parameter_noinfo_noreturn((__int64)v57, (__int64)v56);
LABEL_124:
        v36 = v52;
        if ( v52 < 0xA )
        {
          v36 = 10LL;
        }
        v53 = v36 + 1;
        if ( (unsigned __int64)(v36 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        {
          std::_Throw_bad_array_new_length();
        }
LABEL_116:
        v54 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v53);
        *(_QWORD *)v46 = v54;
        *(_QWORD *)(v46 + 16) = v34;
        *(_QWORD *)(v46 + 24) = v36;
        memcpy_0(v54, v48, 2 * v34 + 2);
LABEL_117:
        v55 = (unsigned __int64 *)(*((_QWORD *)v33 + 1) + 8 * v63);
        if ( v55 )
        {
          *v55 = v39;
        }
        ++*((_DWORD *)v33 + 4);
        LOBYTE(v46) = 0;
      }
      if ( (_BYTE)v46 )
      {
        v61 = -2147024882;
        operator delete((void *)v39, (const struct std::nothrow_t *)4);
        return v61;
      }
      operator delete(0LL, (const struct std::nothrow_t *)4);
    }
    *a4 = (unsigned int *)v39;
    return v61;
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
  *(_OWORD *)v66 = 0LL;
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
    v14 = v10 | 7;
    if ( (v10 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      goto LABEL_17;
    }
    v14 = 0x7FFFFFFFFFFFFFFELL;
    v15 = 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_12;
  }
  v67 = v10;
  v68 = 7LL;
  v10 *= 2LL;
  memcpy_0(v66, a2, v10);
  *(_WORD *)((char *)v66 + v10) = 0;
  while ( 1 )
  {
    v14 = ATL::CSimpleMap<std::wstring,unsigned int *,ATL::CSimpleMapEqualHelper<std::wstring,unsigned int *>>::Lookup(
            (__int64)v8,
            (__int64)v66);
    if ( v68 <= 7 )
    {
      break;
    }
    v17 = (const struct std::nothrow_t *)(2 * v68 + 2);
    v18 = v66[0];
    if ( (unsigned __int64)v17 < 0x1000
      || (v17 = (const struct std::nothrow_t *)(2 * v68 + 41),
          v18 = (void *)*((_QWORD *)v66[0] - 1),
          (unsigned __int64)((char *)v66[0] - (char *)v18 - 8) <= 0x1F) )
    {
      operator delete(v18, v17);
      break;
    }
    v12 = _o__invalid_parameter_noinfo_noreturn((__int64)v18, (__int64)v17);
    __debugbreak();
LABEL_17:
    if ( v14 < v13 )
    {
      v14 = v13;
    }
    v15 = v14 + 1;
    if ( v14 + 1 > v12 )
    {
      std::_Throw_bad_array_new_length();
    }
LABEL_12:
    v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v15);
    v66[0] = v16;
    v67 = v10;
    v68 = v14;
    v10 *= 2LL;
    memcpy_0(v16, a2, v10);
    *(_WORD *)((char *)v16 + v10) = 0;
    v7 = lpCriticalSection;
  }
  if ( !v14 )
  {
    v19 = GetProcessHeap();
    v20 = HeapAlloc(v19, 0, 0x60uLL);
    v14 = (unsigned __int64)v20;
    if ( !v20 )
    {
      v61 = -2147024882;
      operator delete(0LL, (const struct std::nothrow_t *)4);
      if ( v7 )
      {
        LeaveCriticalSection(v7);
      }
      return v61;
    }
    *v20 = 0LL;
    v20[1] = 0LL;
    v20[2] = 0LL;
    v20[3] = 0LL;
    v20[4] = 0LL;
    v20[5] = 0LL;
    *(_OWORD *)v66 = 0LL;
    v67 = 0LL;
    v68 = 0LL;
    do
    {
      ++v9;
    }
    while ( a2[v9] );
    if ( v9 > 0x7FFFFFFFFFFFFFFELL )
    {
      std::_Xlen_string();
    }
    v68 = 7LL;
    if ( v9 > 7 )
    {
      v22 = v9 | 7;
      if ( (v9 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        if ( v22 < 0xA )
        {
          v22 = 10LL;
        }
        v24 = v22 + 1;
        if ( v22 + 1 > 0x7FFFFFFFFFFFFFFFLL )
        {
          std::_Throw_bad_array_new_length();
        }
      }
      else
      {
        v22 = 0x7FFFFFFFFFFFFFFELL;
        v24 = 0x7FFFFFFFFFFFFFFFLL;
      }
      Src = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v24);
      v66[0] = Src;
      v67 = v9;
      v68 = v22;
      v21 = 2 * v9;
      memcpy_0(Src, a2, 2 * v9);
      v23 = 0LL;
      *((_WORD *)Src + v9) = 0;
    }
    else
    {
      v67 = v9;
      v21 = 2 * v9;
      memcpy_0(v66, a2, 2 * v9);
      *((_WORD *)v66 + v9) = 0;
      v22 = v68;
      v9 = v67;
      Src = v66[0];
      v23 = 0LL;
    }
    v25 = _o__recalloc(*(_QWORD *)v8, *((_DWORD *)v8 + 4) + 1, 32LL);
    if ( v25 )
    {
      *(_QWORD *)v8 = v25;
      v26 = _o__recalloc(*((_QWORD *)v8 + 1), *((_DWORD *)v8 + 4) + 1, 8LL);
      if ( v26 )
      {
        *((_QWORD *)v8 + 1) = v26;
        v64 = *((int *)v8 + 4);
        v21 = *(_QWORD *)v8 + 32 * v64;
        if ( !v21 )
        {
          goto LABEL_51;
        }
        *(_OWORD *)v21 = 0LL;
        *(_QWORD *)(v21 + 16) = 0LL;
        *(_QWORD *)(v21 + 24) = 0LL;
        v23 = v66;
        if ( v22 > 7 )
        {
          v23 = (void **)Src;
        }
        if ( v9 > 0x7FFFFFFFFFFFFFFELL )
        {
          std::_Xlen_string();
        }
        *(_QWORD *)(v21 + 24) = 7LL;
        if ( v9 <= 7 )
        {
          *(_QWORD *)(v21 + 16) = v9;
          *(_OWORD *)v21 = *(_OWORD *)v23;
          goto LABEL_51;
        }
        v27 = v9 | 7;
        if ( (v9 | 7) <= 0x7FFFFFFFFFFFFFFELL )
        {
          goto LABEL_58;
        }
        v28 = 0x7FFFFFFFFFFFFFFFLL;
        goto LABEL_50;
      }
      LOBYTE(v21) = 1;
    }
    else
    {
      LOBYTE(v21) = 1;
    }
    while ( v22 > 7 )
    {
      v31 = (const struct std::nothrow_t *)(2 * v22 + 2);
      v32 = Src;
      if ( (unsigned __int64)v31 < 0x1000
        || (v31 = (const struct std::nothrow_t *)(2 * v22 + 41),
            v32 = (void *)*(Src - 1),
            (unsigned __int64)((char *)Src - (_BYTE *)v32 - 8) <= 0x1F) )
      {
        operator delete(v32, v31);
        break;
      }
      v27 = _o__invalid_parameter_noinfo_noreturn((__int64)v32, (__int64)v31);
LABEL_58:
      v11 = v27;
      if ( v27 < 0xA )
      {
        v11 = 10LL;
      }
      v28 = v11 + 1;
      if ( (unsigned __int64)(v11 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      {
        std::_Throw_bad_array_new_length();
      }
LABEL_50:
      v29 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v28);
      *(_QWORD *)v21 = v29;
      *(_QWORD *)(v21 + 16) = v9;
      *(_QWORD *)(v21 + 24) = v11;
      memcpy_0(v29, v23, 2 * v9 + 2);
LABEL_51:
      v30 = (unsigned __int64 *)(*((_QWORD *)v8 + 1) + 8 * v64);
      if ( v30 )
      {
        *v30 = v14;
      }
      ++*((_DWORD *)v8 + 4);
      LOBYTE(v21) = 0;
    }
    if ( (_BYTE)v21 )
    {
      v61 = -2147024882;
      operator delete((void *)v14, (const struct std::nothrow_t *)4);
      goto LABEL_65;
    }
    operator delete(0LL, (const struct std::nothrow_t *)4);
  }
  *a4 = (unsigned int *)v14;
LABEL_65:
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  return v61;
}
