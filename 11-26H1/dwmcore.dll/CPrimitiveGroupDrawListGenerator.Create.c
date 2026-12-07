/*
 * XREFs of ?Create@CPrimitiveGroupDrawListGenerator@@SAJPEAUID2D1PrivateCompositorBuffer@@0AEBV?$span@PEAVIBitmapResource@@$0?0@gsl@@1AEBV?$span@PEAVCPrimitiveColor@@$0?0@4@PEAPEAV1@@Z
 * Callers:
 *     ?CreateNewGenerator@CPrimitiveGroup@@AEAAJPEAPEAVCPrimitiveGroupDrawListGenerator@@@Z
 *     ?CreateNewGeneratorForHeatMap@CPrimitiveGroup@@AEAAJPEAPEAVCPrimitiveGroupDrawListGenerator@@@Z
 * Callees:
 *     ??1?$unique_ptr@VCPrimitiveBuffer@@U?$default_delete@VCPrimitiveBuffer@@@std@@@std@@QEAA@XZ
 *     ??_GCPrimitiveBuffer@@QEAAPEAXI@Z
 *     ?Initialize@CCommandBuffer@@QEAAJPEAUID2D1PrivateCompositorBuffer@@II@Z
 *     ?Initialize@CPrimitiveBuffer@@QEAAJPEAUID2D1PrivateCompositorBuffer@@@Z
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RealizeBitmaps@CPrimitiveGroupDrawListGenerator@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CPrimitiveGroupDrawListGenerator::Create(
        struct ID2D1PrivateCompositorBuffer *a1,
        struct ID2D1PrivateCompositorBuffer *a2,
        __int128 *a3,
        _OWORD *a4,
        unsigned int *a5,
        CPrimitiveGroupDrawListGenerator **a6)
{
  CCommandBuffer *v10; // rax
  CCommandBuffer *v11; // rbx
  void **v12; // rax
  void **v13; // rsi
  unsigned int v14; // edi
  unsigned int v15; // edi
  unsigned int v16; // eax
  signed __int32 v17; // eax
  CPrimitiveGroupDrawListGenerator *v18; // rax
  CPrimitiveGroupDrawListGenerator *v19; // r14
  __int128 v20; // xmm0
  unsigned int v22; // [rsp+20h] [rbp-48h]
  CPrimitiveGroupDrawListGenerator *v23; // [rsp+30h] [rbp-38h] BYREF
  void **v24; // [rsp+38h] [rbp-30h] BYREF

  v23 = 0LL;
  v10 = (CCommandBuffer *)MIDL_user_allocate(0x10uLL);
  v11 = v10;
  if ( v10 )
  {
    *(_QWORD *)v10 = 0LL;
    *((_DWORD *)v10 + 2) = 0;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = (void **)MIDL_user_allocate(0x10uLL);
  v13 = v12;
  if ( v12 )
  {
    *v12 = 0LL;
    *((_DWORD *)v12 + 2) = 0;
  }
  else
  {
    v13 = 0LL;
  }
  v24 = v13;
  if ( !v11 )
  {
    v14 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xC7u, 0LL);
    goto LABEL_21;
  }
  if ( !v13 )
  {
    v14 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xC8u, 0LL);
    goto LABEL_21;
  }
  v15 = *a5;
  v16 = (*(__int64 (__fastcall **)(struct ID2D1PrivateCompositorBuffer *))(*(_QWORD *)a2 + 32LL))(a2);
  v17 = CCommandBuffer::Initialize(v11, a1, v16, v15);
  v14 = v17;
  if ( v17 < 0 )
  {
    v22 = 202;
  }
  else
  {
    v17 = CPrimitiveBuffer::Initialize((CPrimitiveBuffer *)v13, a2);
    v14 = v17;
    if ( v17 < 0 )
    {
      v22 = 204;
    }
    else
    {
      v18 = (CPrimitiveGroupDrawListGenerator *)MIDL_user_allocate(0x68uLL);
      v19 = v18;
      if ( !v18 )
      {
        v14 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xD3u, 0LL);
        goto LABEL_21;
      }
      *((_DWORD *)v18 + 2) = 0;
      *((_QWORD *)v18 + 2) = v11;
      *(_QWORD *)v18 = &CPrimitiveGroupDrawListGenerator::`vftable';
      *((_QWORD *)v18 + 3) = v13;
      v20 = *a3;
      v23 = v18;
      *((_OWORD *)v18 + 2) = v20;
      *((_OWORD *)v18 + 3) = *a4;
      *((_OWORD *)v18 + 4) = *(_OWORD *)a5;
      *((_QWORD *)v18 + 10) = 0LL;
      *((_QWORD *)v18 + 11) = 0LL;
      *((_QWORD *)v18 + 12) = 0LL;
      ++dword_1803F973C;
      (**(void (__fastcall ***)(void *))v18)(v18);
      v17 = CPrimitiveGroupDrawListGenerator::RealizeBitmaps(v19);
      v14 = v17;
      if ( v17 >= 0 )
      {
        v11 = 0LL;
        v24 = 0LL;
        v23 = 0LL;
        *a6 = v19;
        goto LABEL_21;
      }
      v22 = 212;
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, v22, 0LL);
LABEL_21:
  std::unique_ptr<CPrimitiveBuffer>::~unique_ptr<CPrimitiveBuffer>(&v24);
  if ( v11 )
  {
    CPrimitiveBuffer::`scalar deleting destructor'((void **)v11);
  }
  Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)&v23);
  return v14;
}
