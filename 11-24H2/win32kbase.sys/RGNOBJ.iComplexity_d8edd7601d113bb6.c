/*
 * XREFs of ?iComplexity@RGNOBJ@@QEBAJXZ
 * Callers:
 *     ??$GrepCombineUniqueRgns@$00VRGNOBJAPI@@@@YAJAEAVRGNOBJAPI@@00H@Z
 *     ?bCompute@DC@@QEAAHXZ
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEBVRustAutoHotpatchLockSH@@AEAV1@1J@Z
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     EngUpdateDeviceSurface
 *     GreCombineRgn
 *     GreCopyVisRgn
 *     GreExtCreateRegion
 *     GreGetClipBox
 *     GreGetRgnBox
 *     GreOffsetRgn
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1____0
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNOBJ::iComplexity(RGNOBJ *this)
{
  unsigned __int64 *v1; // rdi
  __int64 v2; // rsi
  __int64 v3; // rcx
  unsigned int v4; // eax
  unsigned __int64 *v5; // rcx
  unsigned int v6; // edi
  unsigned int v8; // edi

  v1 = qword_1402ADA58;
  v2 = *(_QWORD *)this;
  if ( qword_1402ADA58 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v1 + 1, 2u);
    v3 = v2 + 24;
    if ( !v2 )
    {
      v3 = 0LL;
    }
    v4 = (*(__int64 (__fastcall **)(__int64))(*v1 + 72))(v3);
    v5 = v1 + 1;
    v6 = v4;
    ExReleasePushLockSharedEx(v5, 2u);
    KeLeaveCriticalRegion();
    return v6;
  }
  else if ( *(_DWORD *)(v2 + 48) == 1 )
  {
    return 1LL;
  }
  else
  {
    if ( qword_1402ADA58 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)8, 2u);
      v8 = (*(__int64 (__fastcall **)(__int64))(MEMORY[0] + 216LL))(v2 + 24);
      ExReleasePushLockSharedEx((PULONG_PTR)8, 2u);
      KeLeaveCriticalRegion();
    }
    else
    {
      v8 = *(_DWORD *)(v2 + 40);
    }
    return (unsigned int)(v8 > 0x38) + 2;
  }
}
