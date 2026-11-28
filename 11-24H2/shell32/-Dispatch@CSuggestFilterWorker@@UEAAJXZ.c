/*
 * XREFs of ?Dispatch@CSuggestFilterWorker@@UEAAJXZ @ 0x1804396E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::Dispatch(CSuggestFilterWorker *this)
{
  int v1; // edx
  bool v3; // cf
  __int64 v4; // rcx
  __int64 v5; // r8

  v1 = *((_DWORD *)this + 20);
  v3 = *((_DWORD *)this + 19) != 0;
  *((_DWORD *)this + 20) = 1;
  v4 = *((_QWORD *)this + 13);
  v5 = (v3 ? 2 : 0) | 1u;
  if ( !v1 )
    v5 = v3 ? 2 : 0;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(
           v4,
           *((unsigned int *)this + 21),
           v5,
           *((_QWORD *)this + 20));
}
