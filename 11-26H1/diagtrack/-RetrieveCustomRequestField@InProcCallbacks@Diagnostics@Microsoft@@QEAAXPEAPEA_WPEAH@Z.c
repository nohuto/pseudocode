/*
 * XREFs of ?RetrieveCustomRequestField@InProcCallbacks@Diagnostics@Microsoft@@QEAAXPEAPEA_WPEAH@Z @ 0x18023DEC4
 * Callers:
 *     ?TryToUpdateSevilleCustomRequestField@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@PEA_N@Z @ 0x18018DF48 (-TryToUpdateSevilleCustomRequestField@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpo.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::InProcCallbacks::RetrieveCustomRequestField(
        Microsoft::Diagnostics::InProcCallbacks *this,
        wchar_t **a2,
        int *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  void (__fastcall *v7)(_QWORD, wchar_t **, int *); // rax

  v6 = (Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 600);
  std::_Mutex_base::lock((Microsoft::Diagnostics::InProcCallbacks *)((char *)this + 600));
  v7 = (void (__fastcall *)(_QWORD, wchar_t **, int *))*((_QWORD *)this + 85);
  if ( v7 )
    v7(*((_QWORD *)this + 86), a2, a3);
  _Mtx_unlock(v6);
}
