/*
 * XREFs of ?OnFramePositionAndSizeUpdateCompleted@TabTipAdapter@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 * Callers:
 *     ?NotifyPositionAndSizeUpdateCompleted@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@@Z
 *     ?PublishFramePositionCompleted@TouchKeyboardExperienceManager2@@EEAAJIAEBUtagRECT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CoreKeyboardMultiClient@@@details@wil@@QEAA_NXZ
 *     ?GetFirstViewTypeIfExists@TabTipAdapter@KeyboardHosting@@AEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?RequestPositionAndSizeUpdate@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?RequestPositionAndSizeUpdateForView@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnFramePositionAndSizeUpdateCompleted(
        RTL_SRWLOCK *this,
        unsigned int a2,
        const struct tagRECT *a3)
{
  unsigned int v3; // eax
  __m128i v5; // xmm0
  __m128i v6; // xmm1
  __int64 *Ptr; // rcx
  __m128i v9; // xmm0
  LONG v10; // eax
  __int128 v11; // xmm1
  __int64 v12; // rax
  int v13; // eax
  unsigned int v14; // edi
  int v16; // ebx
  __int64 v17; // rdx
  int v18; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-3Ch] BYREF
  int v20; // [rsp+48h] [rbp-38h] BYREF
  int v21; // [rsp+4Ch] [rbp-34h] BYREF
  __int128 v22; // [rsp+50h] [rbp-30h] BYREF
  __int128 v23; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v3 = a3->right - a3->left;
  v5 = _mm_cvtsi32_si128(a3->left);
  v6 = _mm_cvtsi32_si128(a3->top);
  Ptr = (__int64 *)this[15].Ptr;
  v18 = 0;
  v21 = 0;
  v20 = 0;
  LODWORD(v23) = _mm_cvtepi32_ps(v5).m128_u32[0];
  v9 = _mm_cvtsi32_si128(v3);
  v10 = a3->bottom - a3->top;
  DWORD1(v23) = _mm_cvtepi32_ps(v6).m128_u32[0];
  DWORD2(v23) = _mm_cvtepi32_ps(v9).m128_u32[0];
  *((float *)&v23 + 3) = (float)v10;
  v11 = v23;
  v23 = 0LL;
  v12 = *Ptr;
  v22 = v11;
  v13 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int128 *, int *, int *, __int128 *, int *))(v12 + 176))(
          Ptr,
          a2,
          &v22,
          &v21,
          &v20,
          &v23,
          &v18);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4305LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
  if ( v18 == 3 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CoreKeyboardMultiClient>::GetImpl'::`2'::impl) )
    {
      v19 = 11;
      KeyboardHosting::TabTipAdapter::GetFirstViewTypeIfExists(
        (KeyboardHosting::TabTipAdapter *)this,
        a2,
        (enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *)&v19);
      v16 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdateForView(this, v19);
      if ( v16 < 0 )
      {
        v17 = 4313LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
          (const char *)(unsigned int)v16);
        return (unsigned int)v16;
      }
    }
    else
    {
      v16 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdate(this);
      if ( v16 < 0 )
      {
        v17 = 4317LL;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
