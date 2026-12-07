/*
 * XREFs of ?DoStackCapture@@YAXJIPEAX@Z
 * Callers:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MilInstrumentationHandleFailure_MaybeFailFast@@YAXJKIPEAX@Z
 * Callees:
 *     ??$_Find_unchecked@PEAPEAXPEAX@std@@YAPEAPEAXPEAPEAXQEAPEAXAEBQEAX@Z
 *     ??$copy_n@PEAPEAX_KPEAPEAX@std@@YAPEAPEAXPEAPEAX_K0@Z
 *     ?MilWerRegisterMemoryBlock@@YAXPEBXI@Z
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall DoStackCapture(int a1, int a2, unsigned __int64 a3)
{
  volatile int v5; // ecx
  __int64 v6; // rdx
  __int64 v7; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v9; // rcx
  char *v10; // rbx
  const __m128i *v11; // rdi
  __m128i *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rdx
  __m128i si128; // xmm0
  unsigned __int64 v16; // [rsp+20h] [rbp-98h] BYREF
  PVOID BackTrace[12]; // [rsp+30h] [rbp-88h] BYREF

  v16 = a3;
  if ( !_InterlockedCompareExchange(&dword_140018748, 1, 0) )
  {
    MilWerRegisterMemoryBlock(g_StackCaptureFrames, 0x3800u);
    MilWerRegisterMemoryBlock((const void *)&g_nCurrentStackCaptureIndex, 4u);
  }
  do
  {
    v5 = g_nCurrentStackCaptureIndex;
    v6 = (unsigned __int8)(g_nCurrentStackCaptureIndex + 1);
  }
  while ( v5 != _InterlockedCompareExchange(&g_nCurrentStackCaptureIndex, v6, g_nCurrentStackCaptureIndex) );
  v7 = 14 * v6;
  g_StackCaptureFrames[14 * v6] = a1;
  CurrentThreadId = GetCurrentThreadId();
  g_StackCaptureFrames[v7 + 2] = a2;
  g_StackCaptureFrames[v7 + 1] = CurrentThreadId;
  QueryPerformanceCounter((LARGE_INTEGER *)&g_StackCaptureFrames[v7 + 4]);
  if ( g_pFrameId )
  {
    v9 = *g_pFrameId;
  }
  else
  {
    v9 = 0LL;
  }
  *(_QWORD *)&g_StackCaptureFrames[v7 + 12] = v9;
  v10 = (char *)&g_StackCaptureFrames[v7];
  *(_OWORD *)(v10 + 24) = 0LL;
  *((_QWORD *)v10 + 5) = 0LL;
  memset_0(BackTrace, 0, 0x58uLL);
  v11 = (const __m128i *)&BackTrace[RtlCaptureStackBackTrace(1u, 0xBu, BackTrace, 0LL)];
  v12 = (__m128i *)std::_Find_unchecked<void * *,void *>((const __m128i *)BackTrace, v11, &v16);
  v13 = (char *)v11 - (char *)v12;
  v14 = 3LL;
  if ( (unsigned __int64)(v13 >> 3) <= 3 )
  {
    if ( !v13 )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm_e0e0e0e0e0e0e0e0e0e0e0e0e0e0e0e0);
      *(__m128i *)(v10 + 24) = si128;
      *((_QWORD *)v10 + 5) = si128.m128i_i64[0];
      return;
    }
    v14 = v13 >> 3;
  }
  std::copy_n<void * *,unsigned __int64,void * *>(v12, v14, v10 + 24);
}
