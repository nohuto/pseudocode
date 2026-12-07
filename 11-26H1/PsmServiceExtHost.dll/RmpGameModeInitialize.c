/*
 * XREFs of ?RmpGameModeInitialize@@YAXPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_GAME_MODE_CONTEXT@@@Z
 * Callers:
 *     ?RmpInitializeAllModules@@YAXPEAU_RM_RUNTIME_CONFIGURATION@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ?RmpGameModeReadDefaultGpuSettings@@YAXPEAU_RM_GAME_MODE_CONTEXT@@@Z
 *     ?RmpSystemPublishGlobalGameModeState@@YAXK@Z
 *     memset_0
 */

void __fastcall RmpGameModeInitialize(struct _RM_SERVICE_GLOBALS *a1, _RTL_SRWLOCK *a2)
{
  __m128i v4; // xmm1
  unsigned __int64 v5; // xmm0_8

  memset_0(&a2[3], 0, 0x80uLL);
  a2->Ptr = a1;
  a2[1].Ptr = 0LL;
  a2[2].Ptr = 0LL;
  RtlInitializeSRWLock(a2 + 9);
  v4 = _mm_add_epi64(
         _mm_slli_epi64(_mm_unpacklo_epi32(_mm_loadl_epi64(&_xmm), (__m128i)0LL), 4u),
         _mm_unpacklo_epi64((__m128i)(unsigned __int64)&a2[11], (__m128i)(unsigned __int64)&a2[11]));
  a2[11].Ptr = *(PVOID *)v4.m128i_i8;
  v5 = _mm_srli_si128(v4, 8).m128i_u64[0];
  a2[14].Ptr = (PVOID)v5;
  a2[13].Ptr = (PVOID)v5;
  a2[12].Ptr = *(PVOID *)v4.m128i_i8;
  a2[4].Ptr = &a2[3];
  a2[3].Ptr = &a2[3];
  RmpGameModeReadDefaultGpuSettings((struct _RM_GAME_MODE_CONTEXT *)a2);
  RmpSystemPublishGlobalGameModeState(0);
}
