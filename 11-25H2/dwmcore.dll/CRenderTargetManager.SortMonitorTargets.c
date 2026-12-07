/*
 * XREFs of ?SortMonitorTargets@CRenderTargetManager@@AEAAXPEAV?$vector_facade@VCSortedMonitorTarget@CRenderTargetManager@@V?$buffer_impl@VCSortedMonitorTarget@CRenderTargetManager@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callers:
 *     ?RenderAndPresent@CRenderTargetManager@@QEAAJXZ
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAUAlign16Chunk@CDrawListEntryBuilder@@@stdext@@_J@Z
 *     ??$_Sort_unchecked@V?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@U?$less@X@std@@@std@@YAXV?$basic_iterator@VCSortedMonitorTarget@CRenderTargetManager@@@detail@@0_JU?$less@X@0@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?GetTargetTime@CDDisplayRenderTarget@@UEAA_K_K0@Z
 *     ?GetTargetTime@CTargetStats@@QEAA_K_K0@Z
 *     ?IsOccluded@CTargetStats@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

signed __int64 __fastcall CRenderTargetManager::SortMonitorTargets(__int64 a1, signed __int64 *a2)
{
  signed __int64 v2; // r14
  CDDisplayRenderTarget **v5; // rcx
  signed __int64 result; // rax
  unsigned __int64 v7; // r13
  CDDisplayRenderTarget *v8; // r12
  detail::liberal_expansion_policy *v9; // rcx
  signed __int64 v10; // rdx
  unsigned __int64 v11; // r15
  __int64 v12; // r10
  unsigned __int64 v13; // r8
  _OWORD *v14; // rbx
  __int64 v15; // rax
  _OWORD *v16; // rdx
  signed __int64 v17; // rdi
  __int64 v18; // rax
  __int64 v19; // r15
  unsigned __int64 *v20; // rax
  __int64 v21; // rcx
  CDDisplayRenderTarget **v22; // rdi
  CDDisplayRenderTarget **v23; // rax
  __int64 v24; // r11
  _OWORD *v25; // r9
  signed __int64 v26; // rdx
  __int64 v27; // r13
  __int64 v28; // rdx
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rbx
  __int64 v31; // rcx
  _OWORD *v32; // rax
  __int64 v33; // rax
  __int64 v34; // r13
  unsigned __int64 (__fastcall *v35)(CDDisplayRenderTarget *, unsigned __int64, LARGE_INTEGER); // rax
  unsigned __int64 TargetTime; // rax
  unsigned __int64 v37; // rax
  LPVOID v38; // rax
  const void *v39; // rbx
  signed __int64 v40; // rdi
  signed __int64 v41; // r14
  signed __int64 v42; // rdi
  void *v43; // rax
  signed __int64 *v44; // rcx
  unsigned __int64 v45; // rax
  SIZE_T v46; // r10
  unsigned __int64 v47; // r12
  SIZE_T v48; // rax
  LPVOID v49; // rax
  const void *v50; // rbx
  signed __int64 v51; // r14
  signed __int64 v52; // r15
  void *v53; // rax
  signed __int64 *v54; // rdx
  signed __int64 *v55; // rcx
  __int64 v56; // r12
  _OWORD *v57; // rbx
  _OWORD *v58; // rcx
  CDDisplayRenderTarget *v59; // [rsp+28h] [rbp-29h]
  CDDisplayRenderTarget **v60; // [rsp+30h] [rbp-21h]
  __int128 v61; // [rsp+38h] [rbp-19h] BYREF
  unsigned __int64 v62; // [rsp+48h] [rbp-9h]
  __int128 v63; // [rsp+58h] [rbp+7h] BYREF
  unsigned __int64 v64; // [rsp+68h] [rbp+17h]
  signed __int64 v65; // [rsp+80h] [rbp+2Fh]
  unsigned __int64 QuadPart; // [rsp+B8h] [rbp+67h] BYREF
  unsigned __int64 v67; // [rsp+C8h] [rbp+77h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+D0h] [rbp+7Fh] BYREF

  v5 = *(CDDisplayRenderTarget ***)(a1 + 24);
  result = (__int64)(*(_QWORD *)(a1 + 32) - (_QWORD)v5) >> 3;
  if ( result )
  {
    v65 = v2;
    if ( result == 1 )
    {
      v2 = *a2;
      v7 = 0LL;
      v8 = *v5;
      v9 = (detail::liberal_expansion_policy *)a2[1];
      v10 = a2[2];
      v11 = ((__int64)v9 - v2) >> 4;
      if ( !((v10 - (__int64)v9) >> 4) )
      {
        while ( v11 + 1 < v11 )
        {
LABEL_40:
          std::_Xoverflow_error((__int64)"overflow");
          __debugbreak();
        }
        QuadPart = detail::liberal_expansion_policy::expand(v9, (v10 - v2) >> 4, v11 + 1);
        v38 = operator new[](saturated_mul(QuadPart, 0x10uLL));
        v39 = (const void *)*a2;
        v40 = a2[1];
        v41 = (signed __int64)v38;
        *(_QWORD *)&v61 = v38;
        v42 = v40 - (_QWORD)v39;
        *((_QWORD *)&v61 + 1) = v11;
        v62 = v7;
        v63 = v61;
        v64 = v7;
        v43 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *> &,__int64>(
                        &v63,
                        v42 >> 4);
        memmove_0(v43, v39, v42);
        v44 = (signed __int64 *)*a2;
        *a2 = v41;
        if ( v44 == a2 + 3 )
        {
          v44 = (signed __int64 *)v7;
        }
        operator delete(v44);
        v2 = *a2;
        v9 = (detail::liberal_expansion_policy *)(*a2 + 16 * v11);
        v45 = *a2 + 16 * QuadPart;
        a2[1] = (signed __int64)v9;
        a2[2] = v45;
      }
      v12 = ((__int64)v9 - v2) >> 4;
      v13 = v12 - v11;
      v14 = (_OWORD *)(16 * v12 + v2);
      if ( !v14 )
      {
        goto LABEL_15;
      }
      v15 = (((__int64)v9 - v2) >> 4) - v11;
      if ( v13 > 1 )
      {
        v15 = 1LL;
      }
      result = 16 * v15;
      v16 = (_OWORD *)((char *)v9 - result);
      if ( v9 != (detail::liberal_expansion_policy *)((char *)v9 - result) )
      {
        v58 = (_OWORD *)((char *)v9 - 16);
        *v14 = *v58;
        if ( v58 != v16 )
        {
          goto LABEL_15;
        }
      }
      if ( v13 > 1 )
      {
        if ( v12 && (!v2 || v12 < 0) )
        {
          goto LABEL_15;
        }
        *(_QWORD *)&v61 = v2;
        *((_QWORD *)&v61 + 1) = v12;
        v62 = v12;
        v17 = 16 * v12 - 16 * v11 - 16;
        v18 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *> &,__int64>(
                &v61,
                -(v17 >> 4));
        result = (signed __int64)memmove_0((void *)(v18 - v17), (const void *)(v2 + 16 * v11), v17);
      }
      a2[1] += 16LL;
      v19 = 2 * v11;
      *(_QWORD *)(v2 + 8 * v19) = v8;
      *(_QWORD *)(v2 + 8 * v19 + 8) = v7;
    }
    else
    {
      PerformanceCount.QuadPart = 0LL;
      QueryPerformanceCounter(&PerformanceCount);
      v20 = (unsigned __int64 *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)g_pComposition + 44) + 24LL))(*((_QWORD *)g_pComposition + 44));
      v22 = *(CDDisplayRenderTarget ***)(a1 + 24);
      v67 = *v20;
      v23 = *(CDDisplayRenderTarget ***)(a1 + 32);
      v60 = v23;
      while ( 1 )
      {
        v24 = 1LL;
        if ( v22 == v23 )
        {
          break;
        }
        v25 = (_OWORD *)a2[1];
        v26 = a2[2];
        v11 = *a2;
        v8 = *v22;
        v27 = (__int64)v25 - *a2;
        QuadPart = PerformanceCount.QuadPart;
        v7 = v27 >> 4;
        v59 = v8;
        if ( !((v26 - (__int64)v25) >> 4) )
        {
          if ( v7 + 1 < v7 )
          {
            goto LABEL_40;
          }
          v47 = detail::liberal_expansion_policy::expand(
                  (detail::liberal_expansion_policy *)v21,
                  (__int64)(v26 - v11) >> 4,
                  v7 + 1);
          v48 = 16 * v47;
          if ( !is_mul_ok(v47, 0x10uLL) )
          {
            v48 = v46;
          }
          v49 = operator new[](v48);
          v50 = (const void *)*a2;
          v51 = a2[1];
          v52 = (signed __int64)v49;
          *(_QWORD *)&v61 = v49;
          v2 = v51 - (_QWORD)v50;
          *((_QWORD *)&v61 + 1) = v7;
          v62 = 0LL;
          v63 = v61;
          v64 = 0LL;
          v53 = (void *)std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *> &,__int64>(
                          &v63,
                          v2 >> 4);
          memmove_0(v53, v50, v2);
          v54 = (signed __int64 *)*a2;
          v55 = 0LL;
          *a2 = v52;
          if ( v54 != a2 + 3 )
          {
            v55 = v54;
          }
          operator delete(v55);
          v11 = *a2;
          v24 = 1LL;
          v25 = (_OWORD *)(*a2 + 16 * v7);
          v56 = *a2 + 16 * v47;
          a2[1] = (signed __int64)v25;
          a2[2] = v56;
          v8 = v59;
        }
        v28 = (__int64)((__int64)v25 - v11) >> 4;
        v29 = v28 - v7;
        v30 = v11 + 16 * v28;
        if ( !v30 )
        {
          goto LABEL_15;
        }
        v31 = ((__int64)((__int64)v25 - v11) >> 4) - v7;
        if ( v29 > 1 )
        {
          v31 = 1LL;
        }
        v32 = &v25[-v31];
        if ( v25 != v32 )
        {
          v57 = (_OWORD *)(v30 + 16);
          while ( 1 )
          {
            --v25;
            if ( !v24 )
            {
              break;
            }
            --v24;
            --v57;
            if ( v24 )
            {
              break;
            }
            *v57 = *v25;
            if ( v25 == v32 )
            {
              goto LABEL_23;
            }
          }
LABEL_15:
          _invalid_parameter_noinfo_noreturn();
        }
LABEL_23:
        if ( v29 > 1 )
        {
          if ( v28 && (!v11 || v28 < 0) )
          {
            goto LABEL_15;
          }
          *((_QWORD *)&v61 + 1) = v28;
          v62 = v28;
          *(_QWORD *)&v61 = v11;
          v2 = 16 * v28 - 16 - 16 * v7;
          v33 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CDrawListEntryBuilder::Align16Chunk *> &,__int64>(
                  &v61,
                  -(v2 >> 4));
          memmove_0((void *)(v33 - v2), (const void *)(v11 + 16 * v7), v2);
        }
        a2[1] += 16LL;
        v34 = 2 * v7;
        *(_QWORD *)(v11 + 8 * v34) = v8;
        v35 = *(unsigned __int64 (__fastcall **)(CDDisplayRenderTarget *, unsigned __int64, LARGE_INTEGER))(*(_QWORD *)v8 + 128LL);
        if ( (char *)v35 == (char *)CLegacyRenderTarget::GetTargetTime )
        {
          if ( CTargetStats::IsOccluded((CDDisplayRenderTarget *)((char *)v8 + 32976)) )
          {
            TargetTime = 0LL;
          }
          else
          {
            TargetTime = CTargetStats::GetTargetTime(
                           (CDDisplayRenderTarget *)((char *)v8 + 32976),
                           v67,
                           (LARGE_INTEGER)QuadPart);
          }
        }
        else if ( v35 == CDDisplayRenderTarget::GetTargetTime )
        {
          TargetTime = CDDisplayRenderTarget::GetTargetTime(v8, v67, (LARGE_INTEGER)QuadPart);
        }
        else
        {
          TargetTime = ((__int64 (__fastcall *)(CDDisplayRenderTarget *, unsigned __int64, unsigned __int64))v35)(
                         v8,
                         v67,
                         QuadPart);
        }
        *(_QWORD *)(v11 + 8 * v34 + 8) = TargetTime;
        if ( !TargetTime )
        {
          v21 = -1LL;
          *(_QWORD *)(v11 + 8 * v34 + 8) = -1LL;
        }
        v23 = v60;
        ++v22;
      }
      v37 = *a2;
      QuadPart = a2[1];
      v67 = v37;
      return std::_Sort_unchecked<detail::basic_iterator<CRenderTargetManager::CSortedMonitorTarget>,std::less<void>>(
               (__int128 **)&v67,
               (__int128 **)&QuadPart,
               (__int64)(QuadPart - v37) >> 4,
               0LL);
    }
  }
  return result;
}
