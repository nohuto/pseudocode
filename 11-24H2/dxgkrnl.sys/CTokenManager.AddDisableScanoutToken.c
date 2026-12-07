/*
 * XREFs of ?AddDisableScanoutToken@CTokenManager@@UEAAJAEAPEAVCDisableScanoutToken@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?AddTokenToQueue@CTokenManager@@IEAAJPEAVCToken@@@Z
 *     ?ReleaseTokenManagerLock@CTokenManager@@AEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CTokenManager::AddDisableScanoutToken(CTokenManager *this, struct CDisableScanoutToken **a2)
{
  char v2; // si
  __int64 Win32kImportTable; // rax
  int v6; // ebp
  void *v7; // rcx
  LONG PreviousState; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)this + 13) )
  {
    CTokenManager::AcquireTokenManagerLock(this);
    v2 = 1;
  }
  Win32kImportTable = DxgkGetWin32kImportTable();
  (*(void (__fastcall **)(_QWORD, _QWORD))(Win32kImportTable + 360))(
    *(_QWORD *)(*((_QWORD *)*a2 + 6) + 24LL),
    *((_QWORD *)*a2 + 7));
  v6 = CTokenManager::AddTokenToQueue(this, *a2);
  if ( v6 < 0 && *a2 )
  {
    (**(void (__fastcall ***)(_QWORD, __int64))*a2)(*a2, 1LL);
  }
  *a2 = 0LL;
  v7 = (void *)*((_QWORD *)this + 9);
  PreviousState = 0;
  ZwSetEvent(v7, &PreviousState);
  if ( v2 )
  {
    CTokenManager::ReleaseTokenManagerLock(this);
  }
  return (unsigned int)v6;
}
