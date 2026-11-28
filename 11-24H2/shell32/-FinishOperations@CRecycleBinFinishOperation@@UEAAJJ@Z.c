/*
 * XREFs of ?FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z @ 0x1803A1A20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinFinishOperation::FinishOperations(CRecycleBinFinishOperation *this)
{
  int v2; // eax
  __int64 v3; // rcx

  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 56LL))(*((_QWORD *)this + 4));
  v3 = 0LL;
  if ( v2 >= 0 )
  {
    LOBYTE(v3) = v2 != 0;
    UpdateRecycleBinIcon(v3);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 32LL))(
    *((_QWORD *)this + 2),
    *((unsigned int *)this + 6));
  return 0LL;
}
