/*
 * XREFs of ?GetPositionAndSizeOptions@PositionAndSizeOptionsProvider@KeyboardHosting@@UEAAJURect@Foundation@Windows@@00_NPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@45@@Z
 * Callers:
 *     ?GetPositionAndSizeOptions@TabTipAdapterPolicy@KeyboardHosting@@AEAAJPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@44444444444AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TKEMLogging@@@details@wil@@QEAA_NXZ
 *     ?AddOptionsRelativeToInside@@YAJW4CoreKeyboardPositionType@Core@Text@Internal@UI@Windows@@AEBURect@Foundation@6@AEBUMonitorInformationSnapshot@KeyboardHosting@@AEBUKeyboardSize@KeyboardHosting@@_NV?$ComPtr@V?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?Append@?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UEAAJUCoreKeyboardPositionAndSizeOption@Core@Text@2UI@5@@Z
 *     ?GetDefaultKeyboardSize@PositionAndSizeOptionsHelper@KeyboardHosting@@QEAA?AUKeyboardSize@2@PEAUHMONITOR__@@URect@Foundation@Windows@@W4DEVICE_SCALE_FACTOR@@_NNPEAN@Z
 *     ?GetView@?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@345@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Make@?$Vector@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@UCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@UCoreKeyboardPositionAndSizeOptionLifetimeTraits@8@U?$DefaultVectorOptions@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@4Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@SAJAEBUCoreKeyboardPositionAndSizeOptionEquality@KeyboardHosting@@PEAPEAV12345@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall KeyboardHosting::PositionAndSizeOptionsProvider::GetPositionAndSizeOptions(
        __int64 a1,
        __int32 *a2,
        float *a3,
        float *a4,
        char a5,
        _QWORD *a6)
{
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  HMONITOR v13; // rsi
  int v14; // edi
  __m128i v15; // xmm7
  __m128 v16; // xmm10
  RTL_SRWLOCK *v17; // r15
  __int64 v18; // rdi
  __int64 v19; // rbx
  HMONITOR v20; // r14
  __m128i v21; // xmm6
  __int64 v22; // rbx
  HMONITOR v23; // r14
  __m128 v24; // xmm6
  __int64 v25; // rbx
  int v26; // r15d
  unsigned __int64 v27; // r14
  float v28; // xmm1_4
  float v29; // xmm0_4
  float v30; // xmm11_4
  float v31; // xmm0_4
  float v32; // xmm8_4
  float v33; // xmm12_4
  float v34; // xmm7_4
  float v35; // xmm9_4
  float v36; // xmm0_4
  float v37; // xmm6_4
  float v38; // xmm0_4
  __int64 (__fastcall *v39)(__int64, __int64); // rax
  __int128 v40; // xmm13
  __int128 v41; // xmm15
  __int64 v42; // xmm14_8
  int v43; // eax
  int v44; // esi
  __int64 v45; // rax
  __int64 v46; // rax
  int v47; // ecx
  __int128 v48; // xmm12
  float v49; // xmm0_4
  float v50; // xmm0_4
  float v51; // xmm0_4
  __int128 v52; // xmm8
  __int128 v53; // xmm9
  __int128 v54; // xmm11
  __int64 v55; // rax
  int v56; // eax
  __int64 v57; // rax
  int v58; // r14d
  int v59; // edx
  unsigned int v60; // ecx
  unsigned int v61; // eax
  int v62; // eax
  int v63; // eax
  __int64 v64; // rax
  float v65; // xmm0_4
  float v66; // xmm0_4
  __int64 (__fastcall *v67)(_QWORD *, _QWORD *); // rax
  _QWORD *v68; // rsi
  int View; // eax
  _QWORD *v70; // rcx
  float v72; // xmm1_4
  float v73; // xmm1_4
  _QWORD *v74; // rcx
  _QWORD *v75; // rcx
  const struct _tlgProvider_t *v76; // r8
  __int64 v77; // r9
  unsigned __int64 v78; // r9
  __int64 v79; // rdx
  float v80; // xmm1_4
  int v81; // ebx
  float v82; // xmm9_4
  float v83; // xmm0_4
  float v84; // xmm2_4
  float v85; // xmm8_4
  float v86; // xmm0_4
  float v87; // xmm3_4
  float v88; // xmm7_4
  float v89; // xmm6_4
  __int64 v90; // rax
  __int64 v91; // rax
  __int128 v92; // xmm6
  __int128 v93; // xmm8
  __int128 v94; // xmm9
  __int64 v95; // xmm7_8
  __int64 v96; // rax
  const struct _tlgProvider_t *v97; // rax
  __int64 v98; // r8
  __int64 v99; // r9
  _QWORD *v100[2]; // [rsp+98h] [rbp-80h] BYREF
  __m128i v101; // [rsp+A8h] [rbp-70h] BYREF
  char v102[8]; // [rsp+B8h] [rbp-60h] BYREF
  __int64 v103; // [rsp+C0h] [rbp-58h] BYREF
  _BYTE v104[80]; // [rsp+C8h] [rbp-50h] BYREF
  int v105; // [rsp+118h] [rbp+0h] BYREF
  __int64 v106; // [rsp+120h] [rbp+8h] BYREF
  const wchar_t *v107[2]; // [rsp+128h] [rbp+10h] BYREF
  __int128 v108; // [rsp+138h] [rbp+20h] BYREF
  __m256i v109; // [rsp+148h] [rbp+30h]
  __int64 v110; // [rsp+168h] [rbp+50h]
  __int64 v111; // [rsp+178h] [rbp+60h] BYREF
  __m128 v112; // [rsp+188h] [rbp+70h] BYREF
  int v113; // [rsp+198h] [rbp+80h] BYREF
  int v114; // [rsp+19Ch] [rbp+84h] BYREF
  float v115; // [rsp+1A0h] [rbp+88h] BYREF
  int v116; // [rsp+1A4h] [rbp+8Ch] BYREF
  int v117; // [rsp+1A8h] [rbp+90h] BYREF
  int v118; // [rsp+1ACh] [rbp+94h] BYREF
  __int64 v119; // [rsp+1B0h] [rbp+98h] BYREF
  __int64 v120; // [rsp+1B8h] [rbp+A0h] BYREF
  _QWORD *v121; // [rsp+1C0h] [rbp+A8h]
  _OWORD v122[3]; // [rsp+1C8h] [rbp+B0h] BYREF
  __int128 v123; // [rsp+1F8h] [rbp+E0h] BYREF
  __m128 v124; // [rsp+208h] [rbp+F0h]
  __m128i v125; // [rsp+218h] [rbp+100h]
  _OWORD v126[3]; // [rsp+228h] [rbp+110h] BYREF
  _OWORD v127[2]; // [rsp+258h] [rbp+140h] BYREF
  __int128 v128; // [rsp+278h] [rbp+160h]
  __int128 v129; // [rsp+288h] [rbp+170h]
  __int128 v130; // [rsp+298h] [rbp+180h]
  __int64 v131; // [rsp+2A8h] [rbp+190h]
  wil::details::in1diag3 *retaddr; // [rsp+3A0h] [rbp+288h]

  v112.m128_u64[0] = (unsigned __int64)a2;
  v111 = a1;
  v121 = a6;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v76 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v76 > 5u )
    {
      v102[0] = a5;
      v105 = *((_DWORD *)a4 + 3);
      v113 = *((_DWORD *)a4 + 2);
      v114 = *((_DWORD *)a4 + 1);
      v115 = *a4;
      v116 = *((_DWORD *)a3 + 3);
      v117 = *((_DWORD *)a3 + 2);
      v118 = *((_DWORD *)a3 + 1);
      *(float *)&v119 = *a3;
      LODWORD(v120) = a2[3];
      LODWORD(v106) = a2[2];
      LODWORD(v103) = a2[1];
      v101.m128i_i32[0] = *a2;
      v107[0] = (const wchar_t *)"PositionAndSizeOptionsProvider::GetPositionAndSizeOptions - Entry";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
        (__int64)v76,
        byte_18087555A,
        (__int64)v76,
        v77,
        v107,
        (__int64)&v101,
        (__int64)&v103,
        (__int64)&v106,
        (__int64)&v120,
        (__int64)&v119,
        (__int64)&v118,
        (__int64)&v117,
        (__int64)&v116,
        (__int64)&v115,
        (__int64)&v114,
        (__int64)&v113,
        (__int64)&v105,
        (__int64)v102);
    }
  }
  v100[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v100);
  v11 = Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>::Make(
          v10,
          v100);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      350LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\positionandsizeoptionsprovider.cpp",
      (const char *)(unsigned int)v11);
    v74 = v100[0];
    if ( v100[0] )
    {
      v100[0] = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v74 + 16LL))(v74);
    }
    return v12;
  }
  AcquireSRWLockShared((PSRWLOCK)(a1 + 216));
  *(_QWORD *)v104 = *(_QWORD *)(a1 + 224);
  v13 = *(HMONITOR *)v104;
  *(_DWORD *)&v104[8] = *(_DWORD *)(a1 + 232);
  v14 = *(_DWORD *)&v104[8];
  *(_OWORD *)&v104[12] = *(_OWORD *)(a1 + 236);
  v15 = _mm_loadu_si128((const __m128i *)(a1 + 252));
  v125 = v15;
  *(__m128i *)&v104[28] = v15;
  *(_OWORD *)&v104[44] = *(_OWORD *)(a1 + 268);
  *(_OWORD *)&v104[60] = *(_OWORD *)(a1 + 284);
  *(_DWORD *)&v104[76] = 0;
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 216));
  v122[0] = *(_OWORD *)v104;
  v122[1] = *(_OWORD *)&v104[16];
  v16 = *(__m128 *)&v104[32];
  v122[2] = *(_OWORD *)&v104[32];
  v123 = *(_OWORD *)&v104[48];
  v124 = *(__m128 *)&v104[64];
  v103 = (unsigned int)(int)_mm_shuffle_ps(*(__m128 *)&v104[64], *(__m128 *)&v104[64], 85).m128_f32[0];
  v120 = (unsigned int)(int)_mm_shuffle_ps(v124, v124, 170).m128_f32[0];
  v17 = (RTL_SRWLOCK *)(a1 + 16);
  v101 = v15;
  v18 = *(_QWORD *)KeyboardHosting::PositionAndSizeOptionsHelper::GetDefaultKeyboardSize(
                     (RTL_SRWLOCK *)(a1 + 16),
                     v107,
                     v13,
                     (__int64)&v101,
                     v14,
                     *(_BYTE *)(a1 + 328),
                     *(double *)(a1 + 336),
                     (double *)(a1 + 320));
  v106 = v18;
  v19 = a1 + 40;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  v20 = *(HMONITOR *)(a1 + 48);
  *(_QWORD *)v104 = *(_QWORD *)(v19 + 8);
  *(_DWORD *)&v104[8] = *(_DWORD *)(v19 + 16);
  LODWORD(v13) = *(_DWORD *)&v104[8];
  *(_OWORD *)&v104[12] = *(_OWORD *)(v19 + 20);
  v21 = _mm_loadu_si128((const __m128i *)(v19 + 36));
  *(__m128i *)&v104[28] = v21;
  *(_OWORD *)&v104[44] = *(_OWORD *)(v19 + 52);
  *(_OWORD *)&v104[60] = *(_OWORD *)(v19 + 68);
  *(_DWORD *)&v104[76] = 0;
  ReleaseSRWLockShared((PSRWLOCK)v19);
  v126[0] = *(_OWORD *)v104;
  v126[1] = *(_OWORD *)&v104[16];
  v126[2] = *(_OWORD *)&v104[32];
  v127[0] = *(_OWORD *)&v104[48];
  v127[1] = *(_OWORD *)&v104[64];
  v101 = v21;
  v22 = v111;
  v107[0] = *(const wchar_t **)KeyboardHosting::PositionAndSizeOptionsHelper::GetDefaultKeyboardSize(
                                 v17,
                                 v107,
                                 v20,
                                 (__int64)&v101,
                                 (int)v13,
                                 *(_BYTE *)(v111 + 328),
                                 *(double *)(v111 + 336),
                                 (double *)(v111 + 304));
  v101.m128i_i64[0] = (__int64)v100[0];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v101.m128i_i64);
  AddOptionsRelativeToInside(1, (__int64)&v123 + 12, (__int64)v122, &v106, 0, v101.m128i_i64);
  v101.m128i_i64[0] = (__int64)v100[0];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v101.m128i_i64);
  AddOptionsRelativeToInside(1, (__int64)v127 + 12, (__int64)v126, v107, 1, v101.m128i_i64);
  AcquireSRWLockShared((PSRWLOCK)(v22 + 128));
  v23 = *(HMONITOR *)(v22 + 136);
  LODWORD(v13) = *(_DWORD *)(v22 + 144);
  v24 = (__m128)_mm_loadu_si128((const __m128i *)(v22 + 164));
  ReleaseSRWLockShared((PSRWLOCK)(v22 + 128));
  v107[0] = (const wchar_t *)(unsigned int)(int)_mm_shuffle_ps(v24, v24, 170).m128_f32[0];
  v119 = (unsigned int)(int)_mm_shuffle_ps(v24, v24, 255).m128_f32[0];
  v101 = (__m128i)v24;
  v25 = *(_QWORD *)KeyboardHosting::PositionAndSizeOptionsHelper::GetDefaultKeyboardSize(
                     v17,
                     &v111,
                     v23,
                     (__int64)&v101,
                     (int)v13,
                     *(_BYTE *)(v22 + 328),
                     *(double *)(v22 + 336),
                     (double *)(v22 + 312));
  v111 = v25;
  WORD5(v108) = 0;
  HIDWORD(v110) = 0;
  *(_QWORD *)&v108 = 0x200000002LL;
  v109.m256i_i32[0] = v103;
  v26 = v120;
  HIDWORD(v108) = v120;
  *(_OWORD *)((char *)v109.m256i_i64 + 4) = __PAIR64__(v18, HIDWORD(v106));
  v27 = v112.m128_u64[0];
  v28 = *(float *)(v112.m128_u64[0] + 4) + *(float *)(v112.m128_u64[0] + 12);
  v29 = *(float *)v112.m128_u64[0] - *(float *)v15.m128i_i32;
  *(float *)v101.m128i_i32 = v29;
  v30 = (float)(int)v103;
  if ( (float)(int)v103 <= v29 )
  {
    v29 = (float)(int)v103;
  }
  v109.m256i_i32[5] = (int)v29;
  v31 = v28 - v16.m128_f32[0];
  v32 = (float)(int)v120;
  if ( (float)(int)v120 <= (float)(v28 - v16.m128_f32[0]) )
  {
    v31 = (float)(int)v120;
  }
  v109.m256i_i32[6] = (int)v31;
  v33 = _mm_shuffle_ps(v16, v16, 85).m128_f32[0];
  v34 = *(float *)v15.m128i_i32 + v33;
  v35 = v34 - *(float *)v112.m128_u64[0];
  if ( v30 <= v35 )
  {
    v36 = (float)(int)v103;
  }
  else
  {
    v36 = v34 - *(float *)v112.m128_u64[0];
  }
  v109.m256i_i32[7] = (int)v36;
  v112 = _mm_shuffle_ps(v16, v16, 170);
  v37 = v16.m128_f32[0] + v112.m128_f32[0];
  v38 = (float)(v16.m128_f32[0] + v112.m128_f32[0]) - v28;
  if ( v32 <= v38 )
  {
    v38 = (float)(int)v120;
  }
  LODWORD(v110) = (int)v38;
  WORD4(v108) = 0;
  v39 = *(__int64 (__fastcall **)(__int64, __int64))(*v100[0] + 104LL);
  v40 = v108;
  *(_OWORD *)v104 = v108;
  v41 = *(_OWORD *)v109.m256i_i8;
  *(__m256i *)&v104[16] = v109;
  v42 = v110;
  *(_QWORD *)&v104[48] = v110;
  if ( v39 == Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>::Append )
  {
    v43 = Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>::Append(
            (__int64)v100[0],
            (__int64)v104);
  }
  else
  {
    v43 = v39((__int64)v100[0], (__int64)v104);
  }
  v44 = v43;
  if ( v43 < 0 )
  {
    v78 = (unsigned int)v43;
    v79 = 418LL;
LABEL_88:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v79,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\positionandsizeoptionsprovider.cpp",
      (const char *)v78);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v100);
    return (unsigned int)v44;
  }
  *(_OWORD *)v104 = v40;
  *(_DWORD *)&v104[4] = 1;
  v45 = *v100[0];
  *(_OWORD *)&v104[16] = v41;
  *(_OWORD *)&v104[32] = *(_OWORD *)&v109.m256i_u64[2];
  *(_QWORD *)&v104[48] = v42;
  v44 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(v45 + 104))(v100[0], v104);
  if ( v44 < 0 )
  {
    v78 = (unsigned int)v44;
    v79 = 432LL;
    goto LABEL_88;
  }
  *(_OWORD *)v104 = v40;
  *(_DWORD *)v104 = 6;
  v46 = *v100[0];
  *(_OWORD *)&v104[16] = v41;
  *(_OWORD *)&v104[32] = *(_OWORD *)&v109.m256i_u64[2];
  *(_QWORD *)&v104[48] = v42;
  v44 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(v46 + 104))(v100[0], v104);
  if ( v44 < 0 )
  {
    v78 = (unsigned int)v44;
    v79 = 439LL;
    goto LABEL_88;
  }
  v47 = (int)(float)(v33 * 0.5);
  *(_OWORD *)v104 = v40;
  *(_DWORD *)&v104[28] = HIDWORD(v41);
  v48 = *(_OWORD *)&v109.m256i_u64[2];
  *(_OWORD *)&v104[32] = *(_OWORD *)&v109.m256i_u64[2];
  *(_QWORD *)&v104[48] = v42;
  *(_DWORD *)&v104[16] = v103;
  *(_DWORD *)&v104[12] = v26;
  *(_DWORD *)&v104[24] = v47;
  *(_DWORD *)&v104[20] = (int)v112.m128_f32[0];
  v49 = *(float *)v101.m128i_i32;
  if ( v30 <= *(float *)v101.m128i_i32 )
  {
    v49 = v30;
  }
  *(_DWORD *)&v104[36] = (int)v49;
  v50 = *(float *)(v27 + 4) - v16.m128_f32[0];
  if ( v32 <= v50 )
  {
    v50 = v32;
  }
  *(_DWORD *)&v104[40] = (int)v50;
  if ( v30 <= v35 )
  {
    v35 = v30;
  }
  *(_DWORD *)&v104[44] = (int)v35;
  v51 = v37 - *(float *)(v27 + 4);
  if ( v32 <= v51 )
  {
    v51 = v32;
  }
  *(_DWORD *)&v104[48] = (int)v51;
  v52 = *(_OWORD *)v104;
  v108 = *(_OWORD *)v104;
  v53 = *(_OWORD *)&v104[16];
  v54 = *(_OWORD *)&v104[32];
  DWORD1(v108) = 4;
  v55 = *v100[0];
  v109 = *(__m256i *)&v104[16];
  v110 = *(_QWORD *)&v104[48];
  v56 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *))(v55 + 104))(v100[0], &v108);
  v44 = v56;
  if ( v56 < 0 )
  {
    v79 = 459LL;
LABEL_87:
    v78 = (unsigned int)v56;
    goto LABEL_88;
  }
  v108 = v52;
  DWORD1(v108) = 8;
  v57 = *v100[0];
  *(_OWORD *)v104 = v108;
  *(_OWORD *)&v104[16] = v53;
  *(_OWORD *)&v104[32] = v54;
  v56 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(v57 + 104))(v100[0], v104);
  v44 = v56;
  if ( v56 < 0 )
  {
    v79 = 463LL;
    goto LABEL_87;
  }
  v130 = 0LL;
  v131 = 0LL;
  LODWORD(v128) = 2;
  *(_QWORD *)((char *)&v128 + 4) = 2LL;
  v58 = (int)v107[0];
  *(_QWORD *)&v129 = __PAIR64__(HIDWORD(v111), (unsigned int)v107[0]);
  v59 = v119;
  HIDWORD(v128) = v119;
  *((_QWORD *)&v129 + 1) = (unsigned int)v25;
  v60 = (unsigned int)v107[0];
  v61 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 4));
  if ( v61 < LODWORD(v107[0]) )
  {
    v60 = v61;
  }
  DWORD1(v130) = v60;
  v62 = v119;
  if ( DWORD2(v130) < (unsigned int)v119 )
  {
    v62 = DWORD2(v130);
  }
  DWORD2(v130) = v62;
  v63 = (int)v107[0];
  if ( HIDWORD(v130) < LODWORD(v107[0]) )
  {
    v63 = HIDWORD(v130);
  }
  HIDWORD(v130) = v63;
  if ( (_DWORD)v119 )
  {
    v59 = 0;
  }
  LODWORD(v131) = v59;
  WORD4(v128) = 257;
  v64 = *v100[0];
  *(_OWORD *)v104 = v128;
  *(_OWORD *)&v104[16] = v129;
  *(_OWORD *)&v104[32] = v130;
  *(_QWORD *)&v104[48] = v131;
  v56 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(v64 + 104))(v100[0], v104);
  v44 = v56;
  if ( v56 < 0 )
  {
    v79 = 479LL;
    goto LABEL_87;
  }
  if ( !a5 )
  {
    goto LABEL_36;
  }
  *(_OWORD *)v104 = v40;
  *(_OWORD *)&v104[16] = v41;
  *(_OWORD *)&v104[32] = v48;
  *(_QWORD *)&v104[48] = v42;
  v80 = a3[3] + a3[1];
  *(_DWORD *)&v104[4] = 6;
  v81 = (int)a3[2];
  *(_DWORD *)&v104[24] = v81;
  *(_DWORD *)&v104[16] = v81;
  *(_DWORD *)&v104[32] = v81;
  v82 = *a3 - *(float *)v125.m128i_i32;
  v83 = (float)v81;
  v84 = (float)v81;
  if ( (float)v81 > v82 )
  {
    v83 = *a3 - *(float *)v125.m128i_i32;
  }
  *(_DWORD *)&v104[36] = (int)v83;
  v85 = v80 - v16.m128_f32[0];
  v86 = (float)*(int *)&v104[12];
  if ( (float)*(int *)&v104[12] <= (float)(v80 - v16.m128_f32[0]) )
  {
    v87 = (float)*(int *)&v104[12];
  }
  else
  {
    v87 = v80 - v16.m128_f32[0];
  }
  *(_DWORD *)&v104[40] = (int)v87;
  v88 = v34 - *a3;
  if ( v84 > v88 )
  {
    v84 = v88;
  }
  *(_DWORD *)&v104[44] = (int)v84;
  v89 = v37 - v80;
  if ( v86 > v89 )
  {
    v86 = v89;
  }
  *(_DWORD *)&v104[48] = (int)v86;
  v90 = *v100[0];
  v108 = *(_OWORD *)v104;
  v109 = *(__m256i *)&v104[16];
  v110 = *(_QWORD *)&v104[48];
  v56 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *))(v90 + 104))(v100[0], &v108);
  v44 = v56;
  if ( v56 < 0 )
  {
    v79 = 496LL;
    goto LABEL_87;
  }
  *(_OWORD *)v104 = v40;
  *(_OWORD *)&v104[16] = v41;
  *(_OWORD *)&v104[32] = v48;
  *(_QWORD *)&v104[48] = v42;
  *(_DWORD *)&v104[4] = 6;
  *(_DWORD *)&v104[24] = v81;
  *(_DWORD *)&v104[16] = v58;
  if ( (float)v58 <= v82 )
  {
    v82 = (float)v58;
  }
  *(_DWORD *)&v104[36] = (int)v82;
  if ( (float)*(int *)&v104[12] <= v85 )
  {
    v85 = (float)*(int *)&v104[12];
  }
  *(_DWORD *)&v104[40] = (int)v85;
  if ( (float)v58 <= v88 )
  {
    v88 = (float)v58;
  }
  *(_DWORD *)&v104[44] = (int)v88;
  if ( (float)*(int *)&v104[12] <= v89 )
  {
    v89 = (float)*(int *)&v104[12];
  }
  *(_DWORD *)&v104[48] = (int)v89;
  v91 = *v100[0];
  v92 = *(_OWORD *)v104;
  v108 = *(_OWORD *)v104;
  v93 = *(_OWORD *)&v104[16];
  v109 = *(__m256i *)&v104[16];
  v94 = *(_OWORD *)&v104[32];
  v95 = *(_QWORD *)&v104[48];
  v110 = *(_QWORD *)&v104[48];
  v56 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *))(v91 + 104))(v100[0], &v108);
  v44 = v56;
  if ( v56 < 0 )
  {
    v79 = 508LL;
    goto LABEL_87;
  }
  *(_OWORD *)v104 = v92;
  *(_WORD *)&v104[8] = 257;
  v96 = *v100[0];
  *(_OWORD *)&v104[16] = v93;
  *(_OWORD *)&v104[32] = v94;
  *(_QWORD *)&v104[48] = v95;
  v56 = (*(__int64 (__fastcall **)(_QWORD *, _BYTE *))(v96 + 104))(v100[0], v104);
  v44 = v56;
  if ( v56 < 0 )
  {
    v79 = 515LL;
    goto LABEL_87;
  }
LABEL_36:
  v65 = a3[2];
  if ( v65 > 0.0 )
  {
    v73 = a3[3];
    if ( v73 > 0.0 )
    {
      LODWORD(v103) = (int)v65;
      HIDWORD(v103) = (int)v73;
      v101.m128i_i64[0] = (__int64)v100[0];
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v101.m128i_i64);
      AddOptionsRelativeToInside(3, (__int64)a3, (__int64)v122, &v103, 0, v101.m128i_i64);
      v101.m128i_i64[0] = (__int64)v100[0];
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v101.m128i_i64);
      AddOptionsRelativeToInside(3, (__int64)a3, (__int64)v122, &v103, 1, v101.m128i_i64);
    }
  }
  v66 = a4[2];
  if ( v66 > 0.0 )
  {
    v72 = a4[3];
    if ( v72 > 0.0 )
    {
      LODWORD(v103) = (int)v66;
      HIDWORD(v103) = (int)v72;
      v101.m128i_i64[0] = (__int64)v100[0];
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v101.m128i_i64);
      AddOptionsRelativeToInside(5, (__int64)a4, (__int64)v122, &v103, 0, v101.m128i_i64);
      v101.m128i_i64[0] = (__int64)v100[0];
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v101.m128i_i64);
      AddOptionsRelativeToInside(5, (__int64)a4, (__int64)v122, &v103, 1, v101.m128i_i64);
    }
  }
  v67 = *(__int64 (__fastcall **)(_QWORD *, _QWORD *))(*v100[0] + 64LL);
  v68 = v121;
  if ( v67 == Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>::GetView )
  {
    View = Windows::Foundation::Collections::Internal::Vector<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption,KeyboardHosting::CoreKeyboardPositionAndSizeOptionEquality,KeyboardHosting::CoreKeyboardPositionAndSizeOptionLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::UI::Internal::Text::Core::CoreKeyboardPositionAndSizeOption>>::GetView(
             v100[0],
             v121);
  }
  else
  {
    View = v67(v100[0], v121);
  }
  v12 = View;
  if ( View < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      534LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\positionandsizeoptionsprovider.cpp",
      (const char *)(unsigned int)View);
    v70 = v100[0];
    if ( v100[0] )
    {
      v100[0] = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v70 + 16LL))(v70);
    }
    return v12;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TKEMLogging>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TKEMLogging>::GetImpl'::`2'::impl) )
  {
    v105 = 0;
    (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v68 + 56LL))(*v68, &v105);
    v97 = TouchKeyboardExperienceTraceLogging::Provider();
    if ( *(_DWORD *)v97 > 5u )
    {
      v101.m128i_i32[0] = HIDWORD(v106);
      LODWORD(v103) = v18;
      LODWORD(v106) = v105;
      v112.m128_u64[0] = (unsigned __int64)"PositionAndSizeOptionsProvider::GetPositionAndSizeOptions - Exit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v97,
        byte_18087564D,
        v98,
        v99,
        (const wchar_t **)&v112,
        (__int64)&v106,
        (__int64)&v103,
        (__int64)&v101);
    }
  }
  v75 = v100[0];
  if ( v100[0] )
  {
    v100[0] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v75 + 16LL))(v75);
  }
  return 0LL;
}
