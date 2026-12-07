/*
 * XREFs of ?_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CXHHostAppManagerBase::_EndExistingTaskCompletion(CXHHostAppManagerBase *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)((char *)this + 152);
  v2 = *((_QWORD *)this + 19);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
}
