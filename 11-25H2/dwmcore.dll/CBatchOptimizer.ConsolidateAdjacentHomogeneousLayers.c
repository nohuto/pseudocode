/*
 * XREFs of ?ConsolidateAdjacentHomogeneousLayers@CBatchOptimizer@@AEAAXH@Z
 * Callers:
 *     ?TryMergeOneLayer@CBatchOptimizer@@AEAA_NXZ
 *     ?TryRemoveEmptyStateSettingLayer@CBatchOptimizer@@AEAA_NH@Z
 * Callees:
 *     ??4?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCRenderingEffect@@@Z
 *     ?GetCommonSuperset@CRenderingEffect@@SA?AV?$com_ptr_t@VCRenderingEffect@@Uerr_returncode_policy@wil@@@wil@@PEAV1@0@Z
 *     ?PurgeStateSettingEntriesFromLayer@CBatchOptimizer@@AEAAXH@Z
 *     ?TryRemoveEmptyStateSettingLayer@CBatchOptimizer@@AEAA_NH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CBatchOptimizer::ConsolidateAdjacentHomogeneousLayers(CBatchOptimizer *this, int a2)
{
  __int64 (__fastcall ****v2)(CMILRefCountImpl *); // rdi
  char *v3; // rbx
  volatile signed __int32 **v4; // r14
  volatile signed __int32 **CommonSuperset; // rax
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 != *((_DWORD *)this + 8) - 1 )
  {
    v2 = (__int64 (__fastcall ****)(CMILRefCountImpl *))((char *)this + 520 * *((int *)this + a2 + 12));
    if ( *((_DWORD *)v2 + 25) )
    {
      if ( v2[14] )
      {
        v3 = (char *)this + 520 * *((int *)this + a2 + 13);
        v4 = (volatile signed __int32 **)(v3 + 112);
        if ( *((_QWORD *)v3 + 14) )
        {
          if ( v2[10] == *((__int64 (__fastcall ****)(CMILRefCountImpl *))v3 + 10)
            && *((_DWORD *)v2 + 22) == *((_DWORD *)v3 + 22)
            && *((_BYTE *)v2 + 92) == v3[92] )
          {
            CBatchOptimizer::PurgeStateSettingEntriesFromLayer(this, a2 + 1);
            if ( !*((_DWORD *)v3 + 26) )
            {
              CommonSuperset = CRenderingEffect::GetCommonSuperset(&v7, v2[14], *v4);
              v6 = *CommonSuperset;
              *CommonSuperset = 0LL;
              if ( v7 )
              {
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
              }
              if ( v6 )
              {
                wil::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>::operator=(
                  (volatile signed __int32 **)v2 + 14,
                  v6);
                wil::com_ptr_t<CRenderingEffect,wil::err_returncode_policy>::operator=(v4, v6);
                *((_DWORD *)v2 + 26) = 1;
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
              }
            }
          }
        }
      }
    }
    else
    {
      CBatchOptimizer::TryRemoveEmptyStateSettingLayer(this, a2);
    }
  }
}
