/*
 * XREFs of ?EnsureActive@ActivatableDwmStateLock@@QEAAJXZ
 * Callers:
 *     ?NotifyPendingFlipPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?Deactivate@ActivatableDwmStateLock@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall ActivatableDwmStateLock::EnsureActive(ActivatableDwmStateLock *this)
{
  _QWORD *v1; // rdi
  __int64 Win32kImportTable; // rax

  v1 = (_QWORD *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
  {
    return 0LL;
  }
  Win32kImportTable = DxgkGetWin32kImportTable();
  (*(void (__fastcall **)(_QWORD *, ActivatableDwmStateLock *))(Win32kImportTable + 88))(v1, this);
  if ( *v1 )
  {
    return 0LL;
  }
  ActivatableDwmStateLock::Deactivate(this);
  return 3221225473LL;
}
