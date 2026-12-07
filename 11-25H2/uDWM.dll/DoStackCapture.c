/*
 * XREFs of ?DoStackCapture@@YAXJIPEAX@Z
 * Callers:
 *     ?DoStackCaptureDirect@@YAXJI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 * Callees:
 *     ??$__std_find_trivial@PEAXPEAX@@YAPEAPEAXPEAPEAX0QEAX@Z
 *     ??$_Copy_memmove_n@PEAPEAXPEAPEAX@std@@YAPEAPEAXPEAPEAX_K0@Z
 *     ?EnsureStackCaptureRegisteredWithWER@@YAXXZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall DoStackCapture(int a1, int a2, unsigned __int64 a3)
{
  volatile int v6; // r8d
  __int64 v7; // r9
  char *v8; // rbx
  DWORD CurrentThreadId; // eax
  const __m128i *v10; // rdi
  __m128i *v11; // rax
  __int64 v12; // rdx
  unsigned __int64 v13; // rdi
  __m128i si128; // xmm0
  PVOID BackTrace[12]; // [rsp+20h] [rbp-78h] BYREF

  EnsureStackCaptureRegisteredWithWER();
  do
  {
    v6 = g_nCurrentStackCaptureIndex;
    v7 = (unsigned __int8)(g_nCurrentStackCaptureIndex + 1);
  }
  while ( v6 != _InterlockedCompareExchange(&g_nCurrentStackCaptureIndex, v7, g_nCurrentStackCaptureIndex) );
  v8 = (char *)&g_StackCaptureFrames + 48 * v7;
  *(_DWORD *)v8 = a1;
  CurrentThreadId = GetCurrentThreadId();
  *((_DWORD *)v8 + 2) = a2;
  *((_DWORD *)v8 + 1) = CurrentThreadId;
  QueryPerformanceCounter((LARGE_INTEGER *)v8 + 2);
  *(_OWORD *)(v8 + 24) = 0LL;
  *((_QWORD *)v8 + 5) = 0LL;
  memset_0(BackTrace, 0, 0x58uLL);
  v10 = (const __m128i *)&BackTrace[RtlCaptureStackBackTrace(1u, 0xBu, BackTrace, 0LL)];
  v11 = (__m128i *)__std_find_trivial<void *,void *>((const __m128i *)BackTrace, v10, a3);
  v12 = 3LL;
  v13 = ((char *)v10 - (char *)v11) >> 3;
  if ( v13 > 3 || (v12 = v13) != 0 )
  {
    std::_Copy_memmove_n<void * *,void * *>(v11, v12, v8 + 24);
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm_e0e0e0e0e0e0e0e0e0e0e0e0e0e0e0e0);
    *(__m128i *)(v8 + 24) = si128;
    *((_QWORD *)v8 + 5) = si128.m128i_i64[0];
  }
}
