/*
 * XREFs of ??0_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@AEBV0@@Z @ 0x1804F2680
 * Callers:
 *     ??$Make@V?$CTaskWrapper@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@ComTaskPool@Internal@Windows@@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@ComTaskPool@Internal@Windows@@@12@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@Z @ 0x1804F1C00 (--$Make@V-$CTaskWrapper@AEAV_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@@ComTaskPool@Internal@Win.c)
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800ACF94 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z @ 0x1804F2838 (--0AsyncTranscodeCallback@CTranscodedImage@@QEAA@AEBU01@@Z.c)
 */

_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ *__fastcall _lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_::_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_(
        _lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ *this,
        const struct _lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _OWORD *v6; // rax
  __int64 v7; // rdx
  _OWORD *v8; // rcx
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  _lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_ *result; // rax
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1

  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(this, a2);
  CTranscodedImage::AsyncTranscodeCallback::AsyncTranscodeCallback(
    (CTranscodedImage::AsyncTranscodeCallback *)(v5 + 16),
    (const struct CTranscodedImage::AsyncTranscodeCallback *)(v4 + 16));
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>((_QWORD *)this + 6, (_QWORD *)a2 + 6);
  v6 = (_OWORD *)((char *)this + 66);
  v7 = 2LL;
  *((_BYTE *)this + 64) = *((_BYTE *)a2 + 64);
  v8 = (_OWORD *)((char *)a2 + 66);
  do
  {
    v9 = v8[1];
    *v6 = *v8;
    v10 = v8[2];
    v6[1] = v9;
    v11 = v8[3];
    v6[2] = v10;
    v12 = v8[4];
    v6[3] = v11;
    v13 = v8[5];
    v6[4] = v12;
    v14 = v8[6];
    v6[5] = v13;
    v15 = v8[7];
    v8 += 8;
    v6[6] = v14;
    v6 += 8;
    *(v6 - 1) = v15;
    --v7;
  }
  while ( v7 );
  result = this;
  v17 = *(_OWORD *)((char *)a2 + 338);
  *(_OWORD *)((char *)this + 322) = *(_OWORD *)((char *)a2 + 322);
  v18 = *(_OWORD *)((char *)a2 + 354);
  *(_OWORD *)((char *)this + 338) = v17;
  v19 = *(_OWORD *)((char *)a2 + 370);
  *(_OWORD *)((char *)this + 354) = v18;
  *(_OWORD *)((char *)this + 370) = v19;
  return result;
}
