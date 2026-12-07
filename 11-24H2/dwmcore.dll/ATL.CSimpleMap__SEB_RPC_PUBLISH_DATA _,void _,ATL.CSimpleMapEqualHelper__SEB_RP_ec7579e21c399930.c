/*
 * XREFs of ?Add@?$CSimpleMap@PEAU_SEB_RPC_PUBLISH_DATA@@PEAXV?$CSimpleMapEqualHelper@PEAU_SEB_RPC_PUBLISH_DATA@@PEAX@ATL@@@ATL@@QEAAHAEBQEAU_SEB_RPC_PUBLISH_DATA@@AEBQEAX@Z
 * Callers:
 *     ?Insert@ContextTable@@QEAAKPEAU_SEB_RPC_PUBLISH_DATA@@PEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CSimpleMap<_SEB_RPC_PUBLISH_DATA *,void *,ATL::CSimpleMapEqualHelper<_SEB_RPC_PUBLISH_DATA *,void *>>::Add(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  void *v5; // rax
  char *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // r8
  char *v9; // rcx
  __int64 result; // rax

  v5 = _recalloc(Block, dword_18044DF68 + 1, 8uLL);
  if ( !v5 )
  {
    return 0LL;
  }
  Block = v5;
  v6 = (char *)_recalloc(qword_18044DF60, dword_18044DF68 + 1, 8uLL);
  if ( !v6 )
  {
    return 0LL;
  }
  v7 = dword_18044DF68;
  qword_18044DF60 = v6;
  v8 = (char *)Block + 8 * dword_18044DF68;
  if ( v8 )
  {
    *v8 = *a2;
    v6 = (char *)qword_18044DF60;
  }
  v9 = &v6[8 * v7];
  if ( v9 )
  {
    *(_QWORD *)v9 = *a3;
  }
  result = 1LL;
  ++dword_18044DF68;
  return result;
}
