/*
 * XREFs of ?AddBufferedOutput@CInteractionContextWrapper@@AEAAJII_KPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callers:
 *     ?InteractionContextCallback@CInteractionContextWrapper@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callees:
 *     ?Add@?$CArray@PEAVCBufferedOutputPointer@@V?$CArrayEqualHelper@PEAVCBufferedOutputPointer@@@@@@QEAAHAEBQEAVCBufferedOutputPointer@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?BoundBufferedOutput@CInteractionContextWrapper@@AEAAX_K@Z
 *     ?FindBufferedOutputPointer@CInteractionContextWrapper@@AEBAPEAVCBufferedOutputPointer@@I@Z
 *     ?Insert@?$CQueue@PEAVCBufferedInteractionOutput@@@@AEAAJ_NPEAVCBufferedInteractionOutput@@@Z
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CInteractionContextWrapper::AddBufferedOutput(
        char **this,
        int a2,
        int a3,
        __int64 a4,
        const struct INTERACTION_CONTEXT_OUTPUT *a5)
{
  unsigned int v9; // r14d
  _DWORD *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  _BYTE *v14; // rax
  _BYTE *v15; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  CInteractionContextWrapper::BoundBufferedOutput((CInteractionContextWrapper *)this, a4);
  v9 = -2147024882;
  v10 = DefaultHeap::AllocClear(0x60uLL);
  v11 = (__int64)v10;
  if ( !v10 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  *(_QWORD *)v10 = 0LL;
  v10[2] = 0;
  memset_0(v10 + 3, 0, 0x50uLL);
  if ( a5 )
  {
    *(_QWORD *)v11 = a4;
    *(_DWORD *)(v11 + 8) = a3;
    *(_OWORD *)(v11 + 12) = *(_OWORD *)a5;
    *(_OWORD *)(v11 + 28) = *((_OWORD *)a5 + 1);
    *(_OWORD *)(v11 + 44) = *((_OWORD *)a5 + 2);
    *(_OWORD *)(v11 + 60) = *((_OWORD *)a5 + 3);
    *(_OWORD *)(v11 + 76) = *((_OWORD *)a5 + 4);
    v9 = CQueue<CBufferedInteractionOutput *>::Insert((__int64)(this + 67), v12, v11);
  }
  if ( !CInteractionContextWrapper::FindBufferedOutputPointer((CInteractionContextWrapper *)this, a2) )
  {
    v14 = DefaultHeap::AllocClear(8uLL);
    if ( !v14 )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    v14[4] = 0;
    v15 = v14;
    *(_DWORD *)v14 = a2;
    CArray<CBufferedOutputPointer *,CArrayEqualHelper<CBufferedOutputPointer *>>::Add(this + 75, &v15);
  }
  return v9;
}
