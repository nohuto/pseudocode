/*
 * XREFs of ?SetPointersFromDescriptor@SpatialBlock@@AEAAJPEAUDescriptor@1@@Z
 * Callers:
 *     ?Create@SpatialBlock@@QEAAJPEAEIIIII@Z
 * Callees:
 *     ?GetAlignedBufferSize@SpatialBlock@@SAJIPEAI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SpatialBlock::SetPointersFromDescriptor(SpatialBlock *this, struct SpatialBlock::Descriptor *a2)
{
  char *v4; // r8
  char *v5; // rcx
  char *v6; // rdx
  int AlignedBufferSize; // eax
  unsigned int v8; // esi
  char *v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v12; // [rsp+30h] [rbp+8h] BYREF

  *((_QWORD *)this + 5) = (char *)a2 + 28;
  v4 = (char *)a2 + (unsigned int)(*((_DWORD *)a2 + 2) * *((_DWORD *)a2 + 3));
  *((_QWORD *)this + 8) = v4 + 28;
  v5 = &v4[*((_DWORD *)a2 + 2) * *((_DWORD *)a2 + 3)];
  *((_QWORD *)this + 6) = v5 + 28;
  v6 = &v5[*((_DWORD *)a2 + 2) * *((_DWORD *)a2 + 4)];
  *((_QWORD *)this + 9) = v6 + 28;
  v12 = (_DWORD)v6 + *((_DWORD *)a2 + 2) * *((_DWORD *)a2 + 4) - (_DWORD)a2 + 28;
  AlignedBufferSize = SpatialBlock::GetAlignedBufferSize(v12, &v12);
  v8 = AlignedBufferSize;
  if ( AlignedBufferSize >= 0 )
  {
    v10 = (char *)a2 + v12;
    *((_QWORD *)this + 7) = v10;
    *((_QWORD *)this + 10) = &v10[*((_DWORD *)a2 + 2) * *((_DWORD *)a2 + 5)];
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      308LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\SpatialBlock.h",
      (const char *)(unsigned int)AlignedBufferSize);
    return v8;
  }
}
