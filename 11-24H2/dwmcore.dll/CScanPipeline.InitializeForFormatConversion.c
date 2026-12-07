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
  int appended; // eax
  struct PipelineItem *v17; // r8
  void (*v18)(const struct PipelineParams *, const struct ScanOpParams *); // rdx
  DWORD v19; // r9d
  signed __int32 v20; // eax
  unsigned int v22; // [rsp+20h] [rbp-78h]
  _QWORD v23[2]; // [rsp+30h] [rbp-68h] BYREF
  __int16 v24; // [rsp+40h] [rbp-58h]
  char v25; // [rsp+42h] [rbp-56h]
  int v26; // [rsp+44h] [rbp-54h]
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
    v22 = 66;
    goto LABEL_23;
  }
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
  v26 = 0;
  v24 = 257;
  v25 = 1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v23[0] = this;
  v23[1] = this + 80;
  appended = ScanPipelineBuilder::Append_Convert((int *)v23, (__int64)a2, (__int64)a3, (__int64)v13);
  v10 = appended;
  if ( appended < 0 )
  {
    v22 = 81;
    goto LABEL_18;
  }
  if ( !*(_DWORD *)(v23[0] + 32LL) )
  {
    if ( *(_DWORD *)a2 == 2 )
    {
      v18 = (void (*)(const struct PipelineParams *, const struct ScanOpParams *))Copy_128;
    }
    else if ( *(_DWORD *)a2 == 10 || *(_DWORD *)a2 == 11 )
    {
      v18 = (void (*)(const struct PipelineParams *, const struct ScanOpParams *))Copy_64;
    }
    else
    {
      v18 = *(_DWORD *)a2 == 24 || *(_DWORD *)a2 == 28 || (unsigned int)(*(_DWORD *)a2 - 87) < 2
          ? (void (*)(const struct PipelineParams *, const struct ScanOpParams *))Copy_32
          : 0LL;
    }
    appended = ScanPipelineBuilder::AddOp_Binary((int *)v23, v18, v17);
    v10 = appended;
    if ( appended < 0 )
    {
      v22 = 93;
LABEL_18:
      v19 = appended;
LABEL_24:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, v22, 0LL);
      return v10;
    }
  }
  v20 = ScanPipelineBuilder::ConvertDestBufferReferences((ScanPipelineBuilder *)v23);
  v10 = v20;
  if ( v20 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x95u, 0LL);
    v22 = 96;
LABEL_23:
    v19 = v10;
    goto LABEL_24;
  }
  return v10;
}
