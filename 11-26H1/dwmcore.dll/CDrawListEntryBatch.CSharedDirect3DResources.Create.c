/*
 * XREFs of ?Create@CSharedDirect3DResources@CDrawListEntryBatch@@SAJPEAVCD3DDevice@@PEAPEAV12@@Z
 * Callers:
 *     ?CreateRenderingResources@CDrawListBatchManager@@IEAAJXZ
 * Callees:
 *     ??0CSharedDirect3DResources@CDrawListEntryBatch@@AEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Init@CSharedDirect3DResources@CDrawListEntryBatch@@AEAAJPEAVCD3DDevice@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     MIDL_user_allocate
 */

__int64 __fastcall CDrawListEntryBatch::CSharedDirect3DResources::Create(
        struct CD3DDevice *a1,
        struct CDrawListEntryBatch::CSharedDirect3DResources **a2)
{
  CDrawListEntryBatch::CSharedDirect3DResources *v4; // rax
  CDrawListEntryBatch::CSharedDirect3DResources *v5; // rax
  CDrawListEntryBatch::CSharedDirect3DResources *v6; // rdi
  signed __int32 v7; // eax
  unsigned int v8; // ebx

  v4 = (CDrawListEntryBatch::CSharedDirect3DResources *)MIDL_user_allocate(0x470uLL);
  if ( v4 && (v5 = CDrawListEntryBatch::CSharedDirect3DResources::CSharedDirect3DResources(v4), (v6 = v5) != 0LL) )
  {
    CMILRefCountImpl::AddReference((CDrawListEntryBatch::CSharedDirect3DResources *)((char *)v5 + 8));
    v7 = CDrawListEntryBatch::CSharedDirect3DResources::Init(v6, a1);
    v8 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x18u, 0LL);
      CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release((volatile signed __int32 *)v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x17u, 0LL);
  }
  return v8;
}
