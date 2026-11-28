/*
 * XREFs of ??0_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@AEBV?$shared_ptr@UAsyncTranscodeResult@CTranscodedImage@@@std@@AEBUAsyncTranscodeCallback@CTranscodedImage@@AEBV?$shared_ptr@U?$atomic@_N@std@@@2@AEB_NAEAY0IA@$$CBGAEAY0CA@$$CBG@Z @ 0x1804F2760
 * Callers:
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z @ 0x1804F9448 (-_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z.c)
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800ACF94 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z @ 0x1804F2838 (--0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z.c)
 */

__int64 __fastcall _lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_::_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        _QWORD *a4,
        _BYTE *a5,
        _OWORD *a6,
        _OWORD *a7)
{
  __int64 v9; // rcx
  const struct CTranscodedImage::AsyncTranscodeCallback *v10; // r8
  __int64 v12; // rdx
  _OWORD *v13; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int64 result; // rax

  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)a1, a2);
  CTranscodedImage::AsyncTranscodeCallback::AsyncTranscodeCallback(
    (CTranscodedImage::AsyncTranscodeCallback *)(v9 + 16),
    v10);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)(a1 + 48), a4);
  v12 = 2LL;
  *(_BYTE *)(a1 + 64) = *a5;
  v13 = (_OWORD *)(a1 + 66);
  do
  {
    v14 = a6[1];
    *v13 = *a6;
    v15 = a6[2];
    v13[1] = v14;
    v16 = a6[3];
    v13[2] = v15;
    v17 = a6[4];
    v13[3] = v16;
    v18 = a6[5];
    v13[4] = v17;
    v19 = a6[6];
    v13[5] = v18;
    v20 = a6[7];
    a6 += 8;
    v13[6] = v19;
    v13 += 8;
    *(v13 - 1) = v20;
    --v12;
  }
  while ( v12 );
  v21 = a7[1];
  *(_OWORD *)(a1 + 322) = *a7;
  v22 = a7[2];
  *(_OWORD *)(a1 + 338) = v21;
  v23 = a7[3];
  result = a1;
  *(_OWORD *)(a1 + 354) = v22;
  *(_OWORD *)(a1 + 370) = v23;
  return result;
}
