/*
 * XREFs of ?GetBandWorkAreaAt@CLayoutManager@@UEAAJ_KPEAPEAUIBandWorkArea@@@Z @ 0x18005DA90
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x18005D5B4 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLayoutManager::GetBandWorkAreaAt(RTL_SRWLOCK *this, __int64 a2, struct IBandWorkArea **a3)
{
  RTL_SRWLOCK *v3; // rbp
  _QWORD *Ptr; // rax
  unsigned int v8; // esi
  struct IBandWorkArea *v9; // rbx

  *a3 = 0LL;
  v3 = this + 5;
  AcquireSRWLockShared(this + 5);
  Ptr = this[6].Ptr;
  v8 = -2147024809;
  v9 = (struct IBandWorkArea *)Ptr[a2];
  if ( v9 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(Ptr[a2]);
    v8 = 0;
    *a3 = v9;
  }
  ReleaseSRWLockShared(v3);
  return v8;
}
