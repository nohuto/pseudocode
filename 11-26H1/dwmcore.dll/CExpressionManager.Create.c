/*
 * XREFs of ?Create@CExpressionManager@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CComposition@@MEAAJXZ
 * Callees:
 *     ??0CExpressionManager@@AEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PreInitClass@Time@@SAJXZ
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CExpressionManager::Create(struct CExpressionManager **a1)
{
  unsigned int v2; // ebx
  CExpressionManager *v3; // rax
  CExpressionManager *v4; // rdi
  CExpressionManager *v5; // rax
  struct CExpressionManager *v6; // rdi
  bool v7; // zf
  signed __int32 inited; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  v3 = (CExpressionManager *)DefaultHeap::AllocClear(0x270uLL);
  v4 = v3;
  if ( !v3 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  memset_0(v3, 0, 0x270uLL);
  v5 = CExpressionManager::CExpressionManager(v4);
  v6 = v5;
  if ( v5 )
  {
    CMILRefCountImpl::AddReference((CExpressionManager *)((char *)v5 + 8));
    v7 = byte_1803F9F24 == 0;
    *a1 = v6;
    if ( v7 )
    {
      byte_1803F9F24 = 1;
      inited = Time::PreInitClass();
      v2 = inited;
      if ( inited < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, inited, 0x1Fu, 0LL);
      }
    }
  }
  else
  {
    v2 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x14u, 0LL);
  }
  return v2;
}
