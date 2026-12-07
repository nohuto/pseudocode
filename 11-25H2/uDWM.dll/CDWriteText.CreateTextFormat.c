/*
 * XREFs of ?CreateTextFormat@CDWriteText@@AEAAJXZ
 * Callers:
 *     ?CreateTextLayout@CDWriteText@@AEAAJXZ
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CDWriteText::CreateTextFormat(CDWriteText *this)
{
  int v2; // r12d
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64 *); // rdi
  int v5; // eax
  unsigned int v6; // edi
  int UserDefaultLocaleName; // esi
  __int64 v8; // rdx
  unsigned int v9; // r14d
  int v10; // r15d
  float v11; // xmm6_4
  __int64 v12; // rdi
  int (__fastcall *v13)(__int64, char *, __int64 *); // rbx
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, __int64 *); // rbx
  int v16; // eax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, __int64 *); // rbx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // rdx
  __int128 *v26; // r8
  float v27; // xmm6_4
  __int64 v28; // rsi
  __int64 (__fastcall *v29)(__int64, __int128 *, _QWORD, _QWORD, int, int, _DWORD, WCHAR *, char *); // rbx
  __int128 *v30; // rdx
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int128 *v54; // rdi
  __int64 i; // rcx
  __int64 v56; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v57; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v58; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v59; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v60; // [rsp+78h] [rbp-90h] BYREF
  int v61; // [rsp+7Ch] [rbp-8Ch] BYREF
  unsigned int v62; // [rsp+80h] [rbp-88h] BYREF
  __int64 v63; // [rsp+88h] [rbp-80h] BYREF
  __int128 v64; // [rsp+90h] [rbp-78h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-68h]
  __int128 v66; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v67; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v68; // [rsp+C8h] [rbp-40h]
  __int128 v69; // [rsp+D0h] [rbp-38h] BYREF
  int v70; // [rsp+E0h] [rbp-28h]
  WCHAR LocaleName[88]; // [rsp+E8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v2 = 0;
  v58 = 0LL;
  v3 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 31);
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 136LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
  v5 = v4(v3, &v58);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      239LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v5);
    v37 = v58;
    if ( v58 )
    {
      v58 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
    }
    return v6;
  }
  v56 = 0LL;
  v59 = 0LL;
  v57 = 0LL;
  UserDefaultLocaleName = GetUserDefaultLocaleName(LocaleName, 85);
  v64 = 0LL;
  si128 = 0LL;
  std::wstring::_Construct<1,unsigned short const *>((__int64)&v64, v8, 8uLL);
  v9 = 400;
  v10 = 5;
  v11 = (float)*((double *)CDesktopManager::s_pDesktopManagerInstance + 52) * 12.0;
  v12 = v58;
  v13 = *(int (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v58 + 24LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
  if ( v13(v12, (char *)this + 224, &v56) >= 0 )
  {
    v14 = v56;
    v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v56 + 24LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
    v16 = v15(v14, &v59);
    v6 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        259LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
        (const char *)(unsigned int)v16);
      if ( si128.m128i_i64[1] > 7uLL )
      {
        std::_Deallocate<16,0>((void *)v64, (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2));
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v64) = 0;
      v50 = v57;
      if ( v57 )
      {
        v57 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
      }
      v51 = v59;
      if ( v59 )
      {
        v59 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
      }
      v52 = v56;
      if ( v56 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
      }
      v53 = v58;
      if ( v58 )
      {
        v58 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
      }
      return v6;
    }
    v17 = v59;
    v18 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v59 + 48LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
    v19 = v18(v17, &v57);
    v6 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        260LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
        (const char *)(unsigned int)v19);
      if ( si128.m128i_i64[1] > 7uLL )
      {
        std::_Deallocate<16,0>((void *)v64, (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2));
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v64) = 0;
      v46 = v57;
      if ( v57 )
      {
        v57 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
      }
      v47 = v59;
      if ( v59 )
      {
        v59 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
      }
      v48 = v56;
      if ( v56 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
      }
      v49 = v58;
      if ( v58 )
      {
        v58 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
      }
      return v6;
    }
    v60 = 0;
    v61 = 0;
    if ( UserDefaultLocaleName )
    {
      v22 = (*(__int64 (__fastcall **)(__int64, WCHAR *, unsigned int *, int *))(*(_QWORD *)v57 + 32LL))(
              v57,
              LocaleName,
              &v60,
              &v61);
      v6 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          268LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
          (const char *)(unsigned int)v22);
LABEL_93:
        std::wstring::~wstring((__int64)&v64);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v57);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v59);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v56);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v58);
        return v6;
      }
      if ( v61 )
      {
        goto LABEL_11;
      }
    }
    v20 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, unsigned int *, int *))(*(_QWORD *)v57 + 32LL))(
            v57,
            L"en-us",
            &v60,
            &v61);
    v6 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        272LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
        (const char *)(unsigned int)v20);
      if ( si128.m128i_i64[1] > 7uLL )
      {
        std::_Deallocate<16,0>((void *)v64, (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2));
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v64) = 0;
      v42 = v57;
      if ( v57 )
      {
        v57 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
      }
      v43 = v59;
      if ( v59 )
      {
        v59 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      }
      v44 = v56;
      if ( v56 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      }
      v45 = v58;
      if ( v58 )
      {
        v58 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
      }
      return v6;
    }
    if ( v61 )
    {
LABEL_11:
      v21 = v60;
    }
    else
    {
      v21 = 0LL;
      v60 = 0;
    }
    v62 = 0;
    v23 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v57 + 56LL))(v57, v21, &v62);
    v6 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        283LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
        (const char *)(unsigned int)v23);
      if ( si128.m128i_i64[1] > 7uLL )
      {
        std::_Deallocate<16,0>((void *)v64, (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2));
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v64) = 0;
      v38 = v57;
      if ( v57 )
      {
        v57 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
      }
      v39 = v59;
      if ( v59 )
      {
        v59 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      v40 = v56;
      if ( v56 )
      {
        v56 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
      }
      v41 = v58;
      if ( v58 )
      {
        v58 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
      }
      return v6;
    }
    v66 = 0LL;
    v67 = 0LL;
    v68 = 7LL;
    LOWORD(v66) = 0;
    if ( v62 )
    {
      v25 = v62;
      if ( v62 <= 7uLL )
      {
        v67 = v62;
        v54 = &v66;
        for ( i = v62; i; --i )
        {
          *(_WORD *)v54 = 0;
          v54 = (__int128 *)((char *)v54 + 2);
        }
        *((_WORD *)&v66 + v25) = 0;
      }
      else
      {
        LOBYTE(v24) = 0;
        std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
          (__int64)&v66,
          v62,
          v24,
          v62);
      }
      v26 = &v66;
      if ( v68 > 7 )
      {
        v26 = (__int128 *)v66;
      }
      (*(void (__fastcall **)(__int64, _QWORD, __int128 *, _QWORD))(*(_QWORD *)v57 + 64LL))(v57, v60, v26, v62 + 1);
    }
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v56 + 32LL))(v56);
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v56 + 40LL))(v56);
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v56 + 48LL))(v56);
    if ( *((_DWORD *)this + 56) )
    {
      v27 = (float)*((int *)this + 56);
      if ( v27 >= 0.0 )
      {
        v69 = 0LL;
        v70 = 0;
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v56 + 88LL))(v56, &v69);
        v11 = v27 / (float)((float)(WORD1(v69) + WORD2(v69)) / (float)(unsigned __int16)v69);
      }
      else
      {
        LODWORD(v11) = LODWORD(v27) ^ _xmm;
      }
    }
    if ( v68 > 7 )
    {
      std::_Deallocate<16,0>((void *)v66, (const struct std::nothrow_t *)(2 * v68 + 2));
    }
    v67 = 0LL;
    v68 = 7LL;
    LOWORD(v66) = 0;
  }
  v63 = 0LL;
  v28 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 31);
  v29 = *(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, _QWORD, int, int, _DWORD, WCHAR *, char *))(*(_QWORD *)v28 + 120LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 22);
  v30 = &v64;
  if ( si128.m128i_i64[1] > 7uLL )
  {
    v30 = (__int128 *)v64;
  }
  v31 = v29(v28, v30, 0LL, v9, v2, v10, LODWORD(v11), LocaleName, (char *)this + 176);
  v6 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      330LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\dwritetext.cpp",
      (const char *)(unsigned int)v31);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v63);
    goto LABEL_93;
  }
  if ( si128.m128i_i64[1] > 7uLL )
  {
    std::_Deallocate<16,0>((void *)v64, (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2));
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v64) = 0;
  v32 = v57;
  if ( v57 )
  {
    v57 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v33 = v59;
  if ( v59 )
  {
    v59 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  v34 = v56;
  if ( v56 )
  {
    v56 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  v35 = v58;
  if ( v58 )
  {
    v58 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
  }
  return 0LL;
}
