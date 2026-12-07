/*
 * XREFs of ?ReacquireSaDeviceResource@CAudioResourceManager@@UEAAJKPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioResourceManager::ReacquireSaDeviceResource(
        CAudioResourceManager *this,
        __int64 a2,
        unsigned __int64 *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64 *))(**((_QWORD **)this + 6) + 56LL))(
           *((_QWORD *)this + 6),
           a2,
           a3);
}
