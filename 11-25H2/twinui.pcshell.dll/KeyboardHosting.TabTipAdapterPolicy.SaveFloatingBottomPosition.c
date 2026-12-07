/*
 * XREFs of ?SaveFloatingBottomPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAJAEBUPoint@Foundation@Windows@@I@Z
 * Callers:
 *     ?HandleDragEnded@TabTipAdapterPolicy@KeyboardHosting@@UEAAJIURect@Foundation@Windows@@PEAW4MoveAnimationType@2Shell@Internal@5@PEAIPEAU345@PEAW4ShellRequestType@2785@@Z
 *     ?VerifyInputAppRequestedShow@TabTipAdapterPolicy@KeyboardHosting@@UEAAJUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@IEPEAIPEAURect@Foundation@8@PEAE@Z
 * Callees:
 *     ??$_Try_emplace@AEBI$$V@?$map@IURelativePositionOnScreen@KeyboardHosting@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??$_Try_emplace@AEBI$$V@?$map@IUSize@Foundation@Windows@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUSize@Foundation@Windows@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIUSize@Foundation@Windows@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??$_Try_emplace@AEBI$$V@?$map@IV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?find@?$_Tree@V?$_Tmap_traits@IV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@I@2@V?$allocator@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@2@AEBI@Z
 *     ?GetSnapshot@MonitorInformation@KeyboardHosting@@QEBA?AUMonitorInformationSnapshot@2@XZ
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::SaveFloatingBottomPosition(
        KeyboardHosting::TabTipAdapterPolicy *this,
        const struct Windows::Foundation::Point *a2,
        int a3)
{
  bool v4; // cf
  float v6; // xmm10_4
  float v7; // xmm12_4
  __m128 v8; // xmm0
  __m128 v9; // xmm6
  __int64 v10; // r9
  __int64 v11; // rax
  float v12; // xmm0_4
  __int64 v13; // rcx
  float v14; // xmm11_4
  float v15; // xmm6_4
  float v16; // xmm8_4
  __int64 *v17; // rdi
  float v18; // xmm7_4
  __int64 v19; // rbx
  bool v20; // al
  __int64 v21; // r9
  __int64 v22; // rax
  const WCHAR *v23; // r8
  unsigned __int32 v24; // eax
  __int64 v25; // r9
  __int64 v26; // rax
  const WCHAR *v27; // r8
  unsigned __int32 v28; // eax
  const wchar_t *v29; // rax
  bool v30; // zf
  const char *cbData; // [rsp+30h] [rbp-D8h]
  _QWORD lpData[3]; // [rsp+48h] [rbp-C0h] BYREF
  int Data; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v35[16]; // [rsp+68h] [rbp-A0h] BYREF
  int v36; // [rsp+78h] [rbp-90h] BYREF
  int v37; // [rsp+80h] [rbp-88h]
  __m128 v38; // [rsp+94h] [rbp-74h]
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v4 = *((_BYTE *)this + 620) != 0;
  LODWORD(lpData[0]) = a3;
  KeyboardHosting::MonitorInformation::GetSnapshot((__int64)this + (v4 ? 320LL : 232LL), (__int64)&v36);
  v6 = *(float *)a2 - v38.m128_f32[0];
  v7 = *((float *)a2 + 1) - v38.m128_f32[1];
  v8 = _mm_div_ps(
         _mm_mul_ps(
           v38,
           _mm_shuffle_ps((__m128)COERCE_UNSIGNED_INT((float)v37), (__m128)COERCE_UNSIGNED_INT((float)v37), 0)),
         (__m128)_xmm);
  *(__m128 *)&lpData[1] = v8;
  v9 = v8;
  v11 = std::map<unsigned int,Windows::Foundation::Size>::_Try_emplace<unsigned int const &,>(
          (__int64 *)this + 75,
          (__int64)&lpData[1],
          lpData,
          v10);
  v12 = _mm_shuffle_ps(v8, v8, 170).m128_f32[0];
  v13 = *(_QWORD *)v11;
  v14 = *(float *)(*(_QWORD *)v11 + 36LL);
  if ( v12 < *(float *)(*(_QWORD *)v11 + 32LL) || (v15 = _mm_shuffle_ps(v9, v9, 255).m128_f32[0], v15 < v14) )
  {
    v17 = (__int64 *)((char *)this + 584);
    *(_BYTE *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                            (__int64 *)this + 73,
                            (__int64)&lpData[1],
                            (unsigned int *)lpData)
             + 40LL) = 0;
  }
  else
  {
    if ( v12 <= *(float *)(v13 + 32) )
    {
      v17 = (__int64 *)((char *)this + 584);
      *(_DWORD *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                               (__int64 *)this + 73,
                               (__int64)&lpData[1],
                               (unsigned int *)lpData)
                + 32LL) = 0;
    }
    else
    {
      v16 = fmaxf(0.0, v6 / (float)(v12 - *(float *)(v13 + 32)));
      if ( v16 >= 1.0 )
      {
        v16 = FLOAT_1_0;
      }
      v17 = (__int64 *)((char *)this + 584);
      *(float *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                              (__int64 *)this + 73,
                              (__int64)&lpData[1],
                              (unsigned int *)lpData)
               + 32LL) = v16;
    }
    if ( v15 <= v14 )
    {
      *(_DWORD *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                               v17,
                               (__int64)&lpData[1],
                               (unsigned int *)lpData)
                + 36LL) = 0;
    }
    else
    {
      v18 = fmaxf(0.0, v7 / (float)(v15 - v14));
      if ( v18 >= 1.0 )
      {
        v18 = FLOAT_1_0;
      }
      *(float *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                              v17,
                              (__int64)&lpData[1],
                              (unsigned int *)lpData)
               + 36LL) = v18;
    }
    *(_BYTE *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                            v17,
                            (__int64)&lpData[1],
                            (unsigned int *)lpData)
             + 40LL) = 1;
  }
  if ( *(_BYTE *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                               v17,
                               (__int64)&lpData[1],
                               (unsigned int *)lpData)
                + 40LL) )
  {
    v19 = *std::_Tree<std::_Tmap_traits<unsigned int,std::wstring,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,std::wstring>>,0>>::find(
             (__int64 **)this + 9,
             &lpData[1],
             lpData);
    v20 = *std::_Tree<std::_Tmap_traits<unsigned int,std::wstring,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,std::wstring>>,0>>::find(
             (__int64 **)this + 11,
             &lpData[1],
             lpData) != *((_QWORD *)this + 11);
    if ( v19 == *((_QWORD *)this + 9) )
    {
      v30 = !v20;
      v29 = L"XPosition";
      if ( v30 )
      {
        v29 = L"XPosition and YPosition";
      }
    }
    else
    {
      if ( v20 )
      {
        Data = (int)(float)((float)*((int *)this + 27)
                          * *(float *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                                                    v17,
                                                    (__int64)v35,
                                                    (unsigned int *)lpData)
                                     + 32LL));
        v22 = std::map<unsigned int,std::wstring>::_Try_emplace<unsigned int const &,>(
                (__int64 *)this + 9,
                (__int64)v35,
                lpData,
                v21);
        v23 = (const WCHAR *)(*(_QWORD *)v22 + 40LL);
        if ( *(_QWORD *)(*(_QWORD *)v22 + 64LL) > 7uLL )
        {
          v23 = *(const WCHAR **)v23;
        }
        v24 = RegSetKeyValueW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", v23, 4u, &Data, 4u);
        if ( v24 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            1413LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
            (const char *)v24);
        }
        LODWORD(lpData[1]) = (int)(float)((float)*((int *)this + 27)
                                        * *(float *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                                                                  v17,
                                                                  (__int64)v35,
                                                                  (unsigned int *)lpData)
                                                   + 36LL));
        v26 = std::map<unsigned int,std::wstring>::_Try_emplace<unsigned int const &,>(
                (__int64 *)this + 11,
                (__int64)v35,
                lpData,
                v25);
        v27 = (const WCHAR *)(*(_QWORD *)v26 + 40LL);
        if ( *(_QWORD *)(*(_QWORD *)v26 + 64LL) > 7uLL )
        {
          v27 = *(const WCHAR **)v27;
        }
        v28 = RegSetKeyValueW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", v27, 4u, &lpData[1], 4u);
        if ( v28 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            1416LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
            (const char *)v28);
        }
        return 0LL;
      }
      v29 = L"YPosition";
    }
    LODWORD(cbData) = lpData[0];
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      1422LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
      (const char *)0x8000FFFFLL,
      (unsigned __int64)"View id %u is missing key(s) for %ls",
      cbData,
      v29);
  }
  return 0LL;
}
