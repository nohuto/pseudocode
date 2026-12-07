/*
 * XREFs of ?v_SplashScreenSet@UwpWindowWrapper@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f0bf3ef6290d6e5ef57ffd26b9b28bf0___
 */

void __fastcall UwpWindowWrapper::v_SplashScreenSet(UwpWindowWrapper *this)
{
  __m128 v1; // xmm2
  __m128 *v2; // rbx
  bool v3; // zf
  DWORD CurrentThreadId; // eax
  __int64 v5; // rcx
  int v6; // eax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __m128 v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = (__m128)_mm_loadu_si128((const __m128i *)((char *)this + 680));
  v2 = (__m128 *)((char *)this - 8);
  v3 = *((_BYTE *)this + 548) == 0;
  v8 = v1;
  if ( v3
    && (v2[44].m128_f32[0] != v1.m128_f32[0]
     || v2[44].m128_f32[1] != _mm_shuffle_ps(v1, v1, 85).m128_f32[0]
     || v2[44].m128_f32[2] != _mm_shuffle_ps(v1, v1, 170).m128_f32[0]
     || v2[44].m128_f32[3] != _mm_shuffle_ps(v1, v1, 255).m128_f32[0])
    && v2[18].m128_u64[1] )
  {
    *(_QWORD *)&v7 = (char *)this - 8;
    *((_QWORD *)&v7 + 1) = &v8;
    CurrentThreadId = GetCurrentThreadId();
    v6 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_f0bf3ef6290d6e5ef57ffd26b9b28bf0___(
           v5,
           CurrentThreadId,
           &v7);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        439LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
        (const char *)(unsigned int)v6,
        v7);
    }
    v1 = v8;
  }
  v2[43] = v1;
}
