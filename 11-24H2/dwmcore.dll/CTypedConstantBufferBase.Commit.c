/*
 * XREFs of ?Commit@CTypedConstantBufferBase@@IEAAXPEAVCD3DDevice@@PEBX@Z
 * Callers:
 *     ?SetLights@CD3DBatchExecutionContext@@EEAAXPEAVCHwLightCollectionBuffer@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTypedConstantBufferBase::Commit(CTypedConstantBufferBase *this, struct CD3DDevice *a2, const void *a3)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, const void *, _DWORD, _DWORD))(**((_QWORD **)a2 + 70) + 384LL))(
    *((_QWORD *)a2 + 70),
    *(_QWORD *)this,
    0LL,
    0LL,
    a3,
    0,
    0);
}
