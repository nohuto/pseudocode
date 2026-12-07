/*
 * XREFs of ?InsertProcess@DXGGLOBAL@@QEAAXPEAVDXGPROCESS@@@Z
 * Callers:
 *     ?CreateDxgProcess@DXGPROCESS@@SAJPEAPEAV1@PEAV1@1EPEAU_EPROCESS@@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGGLOBAL::InsertProcess(DXGGLOBAL *this, struct DXGPROCESS *a2)
{
  unsigned __int64 *v3; // rsi
  char *v5; // rdi
  _QWORD *v6; // rcx
  __int64 v7; // rax

  v3 = (unsigned __int64 *)((char *)this + 432);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v3[1] = (unsigned __int64)KeGetCurrentThread();
  v5 = (char *)this + 416;
  v6 = (_QWORD *)(((unsigned __int64)a2 + 8) & -(__int64)(a2 != 0LL));
  v7 = *(_QWORD *)v5;
  if ( *(char **)(*(_QWORD *)v5 + 8LL) != v5 )
  {
    __fastfail(3u);
  }
  *v6 = v7;
  *(_QWORD *)((((unsigned __int64)a2 + 8) & -(__int64)(a2 != 0LL)) + 8) = v5;
  *(_QWORD *)(v7 + 8) = v6;
  *(_QWORD *)v5 = v6;
  v3[1] = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
}
