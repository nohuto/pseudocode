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
  CDrawListEntryBatch::CSharedDirect3DResources *v6; // rbx
  unsigned int v7; // edi
  signed __int32 v9; // eax

  v4 = (CDrawListEntryBatch::CSharedDirect3DResources *)MIDL_user_allocate(0x470uLL);
  if ( v4 && (v5 = CDrawListEntryBatch::CSharedDirect3DResources::CSharedDirect3DResources(v4), (v6 = v5) != 0LL) )
  {
    CMILRefCountImpl::AddReference((CDrawListEntryBatch::CSharedDirect3DResources *)((char *)v5 + 8));
    v9 = CDrawListEntryBatch::CSharedDirect3DResources::Init(v6, a1);
    v7 = v9;
    if ( v9 >= 0 )
    {
      *a2 = v6;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x18u, 0LL);
      CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v6);
    }
  }
  else
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x17u, 0LL);
  }
  return v7;
}
