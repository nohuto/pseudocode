/*
 * XREFs of ?GetHostId@HostedApplication@@UEAAJPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall HostedApplication::GetHostId(HostedApplication *this, unsigned __int64 *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 7) + 584LL))(
           *((_QWORD *)this + 7),
           a2);
}
