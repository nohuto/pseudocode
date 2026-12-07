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
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CExpressionManager::Create(struct CExpressionManager **a1)
{
  unsigned int v2; // ebx
  CExpressionManager *v3; // rax
  CExpressionManager *v4; // rax
  struct CExpressionManager *v5; // rdi
  bool v6; // zf
  signed __int32 inited; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  v3 = (CExpressionManager *)DefaultHeap::AllocClear(0x2C8uLL);
  if ( !v3 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v4 = CExpressionManager::CExpressionManager(v3);
  v5 = v4;
  if ( v4 )
  {
    CMILRefCountImpl::AddReference((CExpressionManager *)((char *)v4 + 8));
    v6 = byte_18044E5F8 == 0;
    *a1 = v5;
    if ( v6 )
    {
      byte_18044E5F8 = 1;
      inited = Time::PreInitClass();
      v2 = inited;
      if ( inited < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, inited, 0x21u, 0LL);
      }
    }
  }
  else
  {
    v2 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x16u, 0LL);
  }
  return v2;
}
