/*
 * XREFs of ?Create@SpatialBlock@@QEAAJPEAEIIIII@Z
 * Callers:
 *     ?InitializeCPMemory@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V0@@USpatialVolatileControlData_V0@@USpatialControlData_V0@@@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 *     ?InitializeCPMemory@?$CSpatialCrossProcessBaseEndpoint@USpatialStaticControlData_V1@@USpatialVolatileControlData_V0@@USpatialControlData_V1@@@@IEAAJPEAUICrossProcessMemoryManager@@PEAUtWAVEFORMATEX@@PEBGIIIIIPEAPEAUICrossProcessMemory@@@Z
 * Callees:
 *     ?GetAlignedBufferSize@SpatialBlock@@SAJIPEAI@Z
 *     ?GetMemoryRequirement@SpatialBlock@@SAJIIIIPEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPointersFromDescriptor@SpatialBlock@@AEAAJPEAUDescriptor@1@@Z
 */

__int64 __fastcall SpatialBlock::Create(
        SpatialBlock *this,
        unsigned __int8 *a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  unsigned int v7; // r15d
  unsigned int v8; // r12d
  unsigned int v10; // r13d
  int MemoryRequirement; // eax
  unsigned int v15; // esi
  int AlignedBufferSize; // ebx
  __int64 v18; // rdx
  __int64 v19; // rdx
  unsigned int v20[22]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v22; // [rsp+A8h] [rbp+20h] BYREF

  v22 = a4;
  v7 = a7;
  v8 = a6;
  v10 = a5;
  v20[0] = 0;
  MemoryRequirement = SpatialBlock::GetMemoryRequirement(a4, a5, a6, a7, v20);
  v15 = MemoryRequirement;
  if ( MemoryRequirement < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      54LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\SpatialBlock.h",
      (const char *)(unsigned int)MemoryRequirement);
    return v15;
  }
  if ( a3 != v20[0] )
  {
    AlignedBufferSize = -2147418113;
    v18 = 55LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v18,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\SpatialBlock.h",
      (const char *)(unsigned int)AlignedBufferSize);
    return (unsigned int)AlignedBufferSize;
  }
  if ( !a2 )
  {
    AlignedBufferSize = -2147024882;
    v18 = 57LL;
    goto LABEL_5;
  }
  if ( ((unsigned __int8)a2 & 0x1F) != 0 )
  {
    AlignedBufferSize = -2005139372;
    v18 = 59LL;
    goto LABEL_5;
  }
  *((_QWORD *)this + 4) = a2;
  AlignedBufferSize = SpatialBlock::GetAlignedBufferSize(a4, &v22);
  if ( AlignedBufferSize < 0 )
  {
    v18 = 68LL;
    goto LABEL_5;
  }
  **((_DWORD **)this + 4) = 28;
  *(_DWORD *)(*((_QWORD *)this + 4) + 4LL) = a3;
  *(_DWORD *)(*((_QWORD *)this + 4) + 8LL) = v7;
  *(_DWORD *)(*((_QWORD *)this + 4) + 12LL) = v10;
  *(_DWORD *)(*((_QWORD *)this + 4) + 16LL) = v8;
  *(_DWORD *)(*((_QWORD *)this + 4) + 20LL) = v22;
  *(_DWORD *)(*((_QWORD *)this + 4) + 24LL) = 1396785732;
  v19 = *((_QWORD *)this + 4);
  *(_OWORD *)this = *(_OWORD *)v19;
  *(_OWORD *)((char *)this + 12) = *(_OWORD *)(v19 + 12);
  AlignedBufferSize = SpatialBlock::SetPointersFromDescriptor(this, (struct SpatialBlock::Descriptor *)v19);
  if ( AlignedBufferSize < 0 )
  {
    v18 = 81LL;
    goto LABEL_5;
  }
  return 0LL;
}
