/*
 * XREFs of ?GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@PEAPEAVCTileAnimationInterpolatorSet@3@@Z @ 0x1803BD770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolatorSet@0@@Z @ 0x1803BA454 (--$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YA.c)
 *     ?_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x1803C4650 (-_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpol.c)
 *     ?_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x1803C46F8 (-_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterp.c)
 *     ?_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z @ 0x1803C479C (-_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolato.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COperationStatusService::GetInterpolators(
        __int64 a1,
        int a2,
        __int64 *a3,
        CopyTileAnimationUtils::CTileAnimationInterpolatorSet **a4)
{
  __int64 v5; // rax
  int v7; // edi
  CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v8; // rax
  COperationStatusService *v9; // rcx
  CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v10; // rbx
  int v11; // esi
  int v12; // esi
  int v13; // esi
  int inited; // eax
  CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v16; // [rsp+20h] [rbp-38h] BYREF
  char v17[8]; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0LL;
  v5 = *a3;
  v17[0] = 0;
  v7 = (*(__int64 (__fastcall **)(__int64 *, char *))(v5 + 296))(a3, v17);
  if ( v7 >= 0 )
  {
    v8 = (CopyTileAnimationUtils::CTileAnimationInterpolatorSet *)operator new(
                                                                    0x20uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
    v16 = v8;
    v10 = v8;
    if ( !v8 )
      return (unsigned int)-2147024882;
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    v16 = v8;
    v7 = -2147467259;
    v11 = a2 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 != 1 )
            goto LABEL_14;
          goto LABEL_7;
        }
      }
      if ( !v17[0] )
      {
LABEL_7:
        inited = COperationStatusService::_InitInterpolatorsToOrFromInterrupt(v9, v8);
        goto LABEL_12;
      }
      inited = COperationStatusService::_InitInterpolatorsFirstTimeTileAnimation(v9, v8);
    }
    else
    {
      inited = COperationStatusService::_InitInterpolatorsClosingTileAnimation(v9, v8);
    }
LABEL_12:
    v7 = inited;
    if ( inited >= 0 )
    {
      *a4 = v10;
      return (unsigned int)v7;
    }
LABEL_14:
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimationInterpolatorSet>(&v16);
  }
  return (unsigned int)v7;
}
