/*
 * XREFs of ?InitializeForFormatConversion@CScanPipeline@@QEAAJAEBUPixelFormatInfo@@0IE@Z
 * Callers:
 *     ?Initialize@CFormatConverter@@IEAAJPEAVIBitmapSource@@AEBUPixelFormatInfo@@N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?AddOp_Binary@ScanPipelineBuilder@@QEAAJP6AXPEBUPipelineParams@@PEBUScanOpParams@@@ZPEAUOpSpecificData@@W4Subpipe@1@@Z
 *     ?Append_Convert@ScanPipelineBuilder@@QEAAJAEBUPixelFormatInfo@@0W4Subpipe@1@@Z
 *     ?ConvertDestBufferReferences@ScanPipelineBuilder@@IEAAJXZ
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResetPipeline@CScanPipeline@@MEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CScanPipeline::InitializeForFormatConversion(
        void **this,
        const struct PixelFormatInfo *a2,
        const struct PixelFormatInfo *a3,
        unsigned int a4)
{
  __int64 v8; // r14
  signed __int32 v9; // eax
  DWORD v10; // ebx
  __int64 v11; // r14
  _QWORD *v12; // rdx
  __int64 *v13; // r9
  __int64 v14; // r10
  __int64 v15; // rcx
  signed __int32 appended; // eax
  struct PipelineItem *v17; // r8
  void (*v18)(const struct PipelineParams *, const struct ScanOpParams *); // rdx
  signed __int32 v19; // eax
  signed __int32 v20; // eax
  _QWORD v22[2]; // [rsp+30h] [rbp-68h] BYREF
  __int16 v23; // [rsp+40h] [rbp-58h]
  char v24; // [rsp+42h] [rbp-56h]
  int v25; // [rsp+44h] [rbp-54h]
  __m128i si128; // [rsp+48h] [rbp-50h]

  CScanPipeline::ResetPipeline((CScanPipeline *)this);
  operator delete(this[80]);
  this[80] = 0LL;
  v8 = a4;
  v9 = HrMalloc(0x30uLL, a4, this + 80);
  v10 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x33u, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x42u, 0LL);
  }
  else
  {
    v11 = 16 * v8;
    v12 = this + 81;
    v13 = (__int64 *)(this + 80);
    v14 = 2LL;
    do
    {
      v15 = *v13++;
      *v12++ = v11 + v15;
      --v14;
    }
    while ( v14 );
    v22[0] = this;
    v23 = 257;
    v24 = 1;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v22[1] = this + 80;
    v25 = 0;
    appended = ScanPipelineBuilder::Append_Convert((int *)v22, (__int64)a2, (__int64)a3, (__int64)v13);
    v10 = appended;
    if ( appended < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, appended, 0x51u, 0LL);
    }
    else if ( *(_DWORD *)(v22[0] + 32LL)
           || (*(_DWORD *)a2 == 2
             ? (v18 = (void (*)(const struct PipelineParams *, const struct ScanOpParams *))Copy_128)
             : *(_DWORD *)a2 == 10 || *(_DWORD *)a2 == 11
             ? (v18 = (void (*)(const struct PipelineParams *, const struct ScanOpParams *))Copy_64)
             : *(_DWORD *)a2 == 24
            || *(_DWORD *)a2 == 28
            || *(_DWORD *)a2 == 67
            || (unsigned int)(*(_DWORD *)a2 - 87) < 2
             ? (v18 = (void (*)(const struct PipelineParams *, const struct ScanOpParams *))Copy_32)
             : (v18 = 0LL),
               v19 = ScanPipelineBuilder::AddOp_Binary((int *)v22, v18, v17),
               v10 = v19,
               v19 >= 0) )
    {
      v20 = ScanPipelineBuilder::ConvertDestBufferReferences((ScanPipelineBuilder *)v22);
      v10 = v20;
      if ( v20 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x95u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x60u, 0LL);
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x5Du, 0LL);
    }
  }
  return v10;
}
