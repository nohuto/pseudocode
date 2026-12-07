/*
 * XREFs of ?KillEnumeration@CShellFolderSet@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CShellFolderSet::KillEnumeration(CShellFolderSet *this)
{
  __int64 result; // rax
  __int64 v2; // rcx

  result = 0LL;
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 12) = 0LL;
  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, void *, __int64, _QWORD))(*(_QWORD *)v2 + 32LL))(
             v2,
             &unk_180660EB8,
             -1LL,
             0LL);
  }
  return result;
}
