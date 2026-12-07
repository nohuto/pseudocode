/*
 * XREFs of ?reinit@EPATHOBJ@@IEAAXXZ
 * Callers:
 *     ?bClone@EPATHOBJ@@QEAAHAEBV1@@Z
 * Callees:
 *     ?reinit@PATH_CORE@@QEAAXXZ
 */

void __fastcall EPATHOBJ::reinit(EPATHOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx

  v5 = *((_QWORD *)this + 1);
  if ( v5 )
  {
    PATH_CORE::reinit((char **)(v5 + 24), a2, a3, a4);
    *(_QWORD *)(*((_QWORD *)this + 1) + 80LL) = 0LL;
    *(_DWORD *)(*((_QWORD *)this + 1) + 92LL) = 0;
    *(_DWORD *)(*((_QWORD *)this + 1) + 96LL) = 0;
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 0;
  }
}
