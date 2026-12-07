/*
 * XREFs of ?bClone@EPATHOBJ@@QEAAHAEBV1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?bClone@PATH_CORE@@QEAA_NAEBV1@@Z
 *     ?reinit@EPATHOBJ@@IEAAXXZ
 */

__int64 __fastcall EPATHOBJ::bClone(EPATHOBJ *this, const struct EPATHOBJ *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9

  if ( PATH_CORE::bClone(
         (PATH_CORE *)(*((_QWORD *)this + 1) + 24LL),
         (const struct PATH_CORE *)(*((_QWORD *)a2 + 1) + 24LL)) )
  {
    *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
    *(_DWORD *)this = *(_DWORD *)a2;
    return 1LL;
  }
  else
  {
    EPATHOBJ::reinit(this, v4, v5, v6);
    return 0LL;
  }
}
