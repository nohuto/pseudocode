/*
 * XREFs of ??1ThreadSafeData@TransitionCoordinator@@QEAA@XZ
 * Callers:
 *     ??1?$locked_struct@UThreadSafeData@TransitionCoordinator@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall TransitionCoordinator::ThreadSafeData::~ThreadSafeData(TransitionCoordinator::ThreadSafeData *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    *((_QWORD *)this + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this);
}
