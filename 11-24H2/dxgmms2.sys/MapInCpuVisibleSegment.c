/*
 * XREFs of MapInCpuVisibleSegment
 * Callers:
 *     ?LockCommon@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_NKPEAPEAX@Z
 *     ?LockInternal@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@_N1KPEAPEAXPEA_N@Z
 * Callees:
 *     ?Rotate@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ22PEAX@Z4TVIDMM_ROTATE_FLAGS@@PEAUVIDMM_PHYSICAL_ALLOC@@@Z
 *     ?VidMmiBuildMdlForContiguousMmIo@@YAPEAU_MDL@@PEAX_KT_LARGE_INTEGER@@@Z
 *     ?VidMmiBuildMdlFromMdl@@YAPEAU_MDL@@PEAX_KPEAU1@1@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_Servicing_GraphicsKernel_CpuHostApertureFixes__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall MapInCpuVisibleSegment(__int64 a1, __int64 **a2)
{
  __int64 *v2; // rsi
  __int64 v4; // rbx
  SIZE_T *v5; // rdi
  SIZE_T v7; // r9
  PMDL v8; // rax
  PMDL v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  unsigned int v13; // edi

  v2 = *a2;
  v4 = **a2;
  v5 = *(SIZE_T **)v4;
  if ( (unsigned int)Feature_Servicing_GraphicsKernel_CpuHostApertureFixes__private_IsEnabledDeviceUsageNoInline()
    && (*(_BYTE *)(v4 + 36) & 1) != 0 )
  {
    return 0LL;
  }
  v7 = v5[8];
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 444LL) & 8) != 0 )
  {
    v8 = VidMmiBuildMdlFromMdl(v2[2], v5[2], *(struct _MDL **)(v7 + 56), (__int64)v5[9] / 4096);
  }
  else
  {
    v8 = VidMmiBuildMdlForContiguousMmIo(v2[2], v5[2], (union _LARGE_INTEGER)(*(_QWORD *)(v7 + 56) + v5[9]));
  }
  v9 = v8;
  if ( v8 )
  {
    v12 = VIDMM_GLOBAL::Rotate(a1, v4, 1u, (__int64)v8, v5[2], 0LL, 0LL, 0, (__int64)v5);
    v13 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry1(3LL, v12);
      WdLogGlobalForLineNumber = 3011;
      ExFreePoolWithTag(v9, 0);
    }
    else
    {
      *(_BYTE *)(v4 + 36) |= 1u;
      *(_BYTE *)(v4 + 43) = 1;
    }
    return v13;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&gVidMmLowResourceAccumulated);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 2979;
    DxgkLogInternalTriageEvent(
      v10,
      262145LL,
      v11,
      (__int64)L"Failed to allocate MDL to lock in CPU host aperture",
      2979LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
