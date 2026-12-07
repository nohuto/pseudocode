/*
 * XREFs of ?SetWorkAreaRect@TabTipAdapter@KeyboardHosting@@QEAAJPEBUtagRECT@@@Z
 * Callers:
 *     ?PublishWorkAreaRect@TouchKeyboardExperienceManager2@@EEAAJPEBUtagRECT@@@Z
 *     ?WorkAreaChanged@TouchKeyboardExperienceManager@@UEAAJKPEBUtagRECT@@@Z
 * Callees:
 *     ?HandleWorkAreaChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJURect@Foundation@Windows@@PEAW4ShellRequestType@2Shell@Internal@5@@Z
 *     ?RequestPositionAndSizeUpdate@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::SetWorkAreaRect(RTL_SRWLOCK *this, const struct tagRECT *a2)
{
  unsigned int v2; // eax
  __m128i v4; // xmm0
  __m128i v5; // xmm1
  RTL_SRWLOCK *Ptr; // rcx
  __m128i v7; // xmm0
  LONG v8; // eax
  __int64 (__fastcall *v9)(RTL_SRWLOCK *, int *, char *); // rax
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rdx
  int v14[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  int v16; // [rsp+40h] [rbp+10h] BYREF

  v2 = a2->right - a2->left;
  v4 = _mm_cvtsi32_si128(a2->left);
  v5 = _mm_cvtsi32_si128(a2->top);
  v16 = 0;
  Ptr = (RTL_SRWLOCK *)this[16].Ptr;
  v14[0] = _mm_cvtepi32_ps(v4).m128_u32[0];
  v7 = _mm_cvtsi32_si128(v2);
  v8 = a2->bottom - a2->top;
  v14[1] = _mm_cvtepi32_ps(v5).m128_u32[0];
  v14[2] = _mm_cvtepi32_ps(v7).m128_u32[0];
  *(float *)&v14[3] = (float)v8;
  v9 = (__int64 (__fastcall *)(RTL_SRWLOCK *, int *, char *))*((_QWORD *)Ptr->Ptr + 8);
  if ( v9 == KeyboardHosting::TabTipAdapterPolicy::HandleWorkAreaChanged )
  {
    v10 = KeyboardHosting::TabTipAdapterPolicy::HandleWorkAreaChanged(Ptr, v14, (char *)&v16);
  }
  else
  {
    v10 = v9(Ptr, v14, (char *)&v16);
  }
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 3263LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
  if ( v16 == 3 )
  {
    v11 = KeyboardHosting::TabTipAdapter::RequestPositionAndSizeUpdate(this);
    if ( v11 < 0 )
    {
      v12 = 3267LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
