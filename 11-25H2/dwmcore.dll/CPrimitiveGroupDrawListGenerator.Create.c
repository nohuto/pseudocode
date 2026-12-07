/*
 * XREFs of ?Create@CPrimitiveGroupDrawListGenerator@@SAJPEAUID2D1PrivateCompositorBuffer@@0AEBV?$span@PEAVIBitmapResource@@$0?0@gsl@@1AEBV?$span@PEAVCPrimitiveColor@@$0?0@4@PEAPEAV1@@Z
 * Callers:
 *     ?CreateNewGenerator@CPrimitiveGroup@@AEAAJPEAPEAVCPrimitiveGroupDrawListGenerator@@@Z
 *     ?CreateNewGeneratorForHeatMap@CPrimitiveGroup@@AEAAJPEAPEAVCPrimitiveGroupDrawListGenerator@@@Z
 * Callees:
 *     ??_GCPrimitiveBuffer@@QEAAPEAXI@Z
 *     ?Initialize@CCommandBuffer@@QEAAJPEAUID2D1PrivateCompositorBuffer@@II@Z
 *     ?Initialize@CPrimitiveBuffer@@QEAAJPEAUID2D1PrivateCompositorBuffer@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RealizeBitmaps@CPrimitiveGroupDrawListGenerator@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CPrimitiveGroupDrawListGenerator::Create(
        struct ID2D1PrivateCompositorBuffer *a1,
        struct ID2D1PrivateCompositorBuffer *a2,
        _OWORD *a3,
        _OWORD *a4,
        unsigned int *a5,
        CPrimitiveGroupDrawListGenerator **a6)
{
  CPrimitiveGroupDrawListGenerator *v9; // rbx
  CCommandBuffer *v10; // rax
  CCommandBuffer *v11; // rdi
  void **v12; // rax
  void **v13; // rsi
  unsigned int v14; // ebp
  unsigned int v15; // eax
  int v16; // eax
  unsigned int v17; // ebp
  CPrimitiveGroupDrawListGenerator *v18; // rax
  DWORD v20; // r9d
  unsigned int v21; // [rsp+20h] [rbp-48h]

  v9 = 0LL;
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
  if ( !v11 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xC7u, 0LL);
    v17 = -2147024882;
    if ( !v13 )
    {
      return v17;
    }
LABEL_13:
    CPrimitiveBuffer::`scalar deleting destructor'(v13);
    if ( !v11 )
    {
      goto LABEL_14;
    }
    goto LABEL_18;
  }
  if ( v13 )
  {
    v14 = *a5;
    v15 = (*(__int64 (__fastcall **)(struct ID2D1PrivateCompositorBuffer *))(*(_QWORD *)a2 + 32LL))(a2);
    v16 = CCommandBuffer::Initialize(v11, a1, v15, v14);
    v17 = v16;
    if ( v16 < 0 )
    {
      v21 = 202;
    }
    else
    {
      v16 = CPrimitiveBuffer::Initialize((CPrimitiveBuffer *)v13, a2);
      v17 = v16;
      if ( v16 < 0 )
      {
        v21 = 204;
      }
      else
      {
        v18 = (CPrimitiveGroupDrawListGenerator *)MIDL_user_allocate(0x68uLL);
        v9 = v18;
        if ( !v18 )
        {
          v17 = -2147024882;
          v21 = 211;
          v20 = -2147024882;
          v9 = 0LL;
LABEL_20:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, v21, 0LL);
          goto LABEL_13;
        }
        *((_DWORD *)v18 + 2) = 0;
        *((_QWORD *)v18 + 2) = v11;
        *(_QWORD *)v18 = &CPrimitiveGroupDrawListGenerator::`vftable';
        *((_QWORD *)v18 + 3) = v13;
        *((_OWORD *)v18 + 2) = *a3;
        *((_OWORD *)v18 + 3) = *a4;
        *((_OWORD *)v18 + 4) = *(_OWORD *)a5;
        *((_QWORD *)v18 + 10) = 0LL;
        *((_QWORD *)v18 + 11) = 0LL;
        *((_QWORD *)v18 + 12) = 0LL;
        ++dword_18044CD0C;
        (**(void (__fastcall ***)(void *))v18)(v18);
        v16 = CPrimitiveGroupDrawListGenerator::RealizeBitmaps(v9);
        v17 = v16;
        if ( v16 >= 0 )
        {
          *a6 = v9;
          return v17;
        }
        v21 = 212;
      }
    }
    v20 = v16;
    goto LABEL_20;
  }
  v17 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xC8u, 0LL);
LABEL_18:
  CPrimitiveBuffer::`scalar deleting destructor'((void **)v11);
LABEL_14:
  if ( v9 )
  {
    (*(void (__fastcall **)(CPrimitiveGroupDrawListGenerator *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  return v17;
}
