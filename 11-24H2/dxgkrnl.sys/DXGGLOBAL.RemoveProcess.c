/*
 * XREFs of ?RemoveProcess@DXGGLOBAL@@QEAAXPEAVDXGPROCESS@@@Z
 * Callers:
 *     ?DestroyDxgProcess@DXGPROCESS@@SAXPEAV1@@Z
 * Callees:
 *     <none>
 */

void __fastcall DXGGLOBAL::RemoveProcess(DXGGLOBAL *this, __int64 a2)
{
  unsigned __int64 *v3; // rdi
  unsigned __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rax

  v3 = (unsigned __int64 *)((char *)this + 432);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v3[1] = (unsigned __int64)KeGetCurrentThread();
  v4 = a2 + 8;
  v5 = -a2;
  v6 = v4 & -(__int64)(v5 != 0);
  v7 = *(_QWORD *)v6;
  if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || (v8 = *(_QWORD **)((v4 & -(__int64)(v5 != 0)) + 8), *v8 != v6) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  v3[1] = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
}
