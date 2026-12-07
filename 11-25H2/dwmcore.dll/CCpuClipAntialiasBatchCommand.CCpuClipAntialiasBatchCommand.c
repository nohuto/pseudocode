/*
 * XREFs of ??0CCpuClipAntialiasBatchCommand@@QEAA@PEAVCDrawListEntry@@W4Enum@BlendMode@@MAEBVCMILMatrix@@_N@Z
 * Callers:
 *     ?ProcessRenderCommands_OffscreenRenderPass@CCpuClipAntialiasSinkContext@@AEAAJPEAVCDrawingContext@@IPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEBV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetWorldTransformForWarpOrMegaRect
 */

__int64 __fastcall CCpuClipAntialiasBatchCommand::CCpuClipAntialiasBatchCommand(
        __int64 a1,
        CMILRefCountImpl *a2,
        int a3,
        float a4,
        __int64 a5,
        char a6)
{
  __int64 (__fastcall *v8)(CMILRefCountImpl *); // rax
  char v9; // r8
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  _OWORD *WorldTransformForWarpOrMegaRect; // rax
  int v14; // eax
  __int64 result; // rax
  _OWORD v16[4]; // [rsp+20h] [rbp-A8h] BYREF
  int v17; // [rsp+60h] [rbp-68h]
  _BYTE v18[92]; // [rsp+64h] [rbp-64h] BYREF

  *(_DWORD *)a1 = 5;
  *(_QWORD *)(a1 + 8) = a2;
  if ( a2 )
  {
    v8 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))a2;
    if ( v8 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference(a2);
    }
    else
    {
      v8(a2);
    }
  }
  v9 = a6;
  if ( a6 )
  {
    WorldTransformForWarpOrMegaRect = (_OWORD *)GetWorldTransformForWarpOrMegaRect((__int64)v18, a5);
  }
  else
  {
    v10 = *(_OWORD *)(a5 + 16);
    v16[0] = *(_OWORD *)a5;
    v11 = *(_OWORD *)(a5 + 32);
    v16[1] = v10;
    v12 = *(_OWORD *)(a5 + 48);
    v17 = *(_DWORD *)(a5 + 64);
    WorldTransformForWarpOrMegaRect = v16;
    v16[2] = v11;
    v16[3] = v12;
  }
  *(_OWORD *)(a1 + 16) = *WorldTransformForWarpOrMegaRect;
  *(_OWORD *)(a1 + 32) = WorldTransformForWarpOrMegaRect[1];
  *(_OWORD *)(a1 + 48) = WorldTransformForWarpOrMegaRect[2];
  *(_OWORD *)(a1 + 64) = WorldTransformForWarpOrMegaRect[3];
  v14 = *((_DWORD *)WorldTransformForWarpOrMegaRect + 16);
  *(float *)(a1 + 88) = a4;
  *(_DWORD *)(a1 + 80) = v14;
  result = a1;
  *(_DWORD *)(a1 + 84) = a3;
  *(_BYTE *)(a1 + 92) = v9;
  *(_DWORD *)(a1 + 176) = 0;
  return result;
}
