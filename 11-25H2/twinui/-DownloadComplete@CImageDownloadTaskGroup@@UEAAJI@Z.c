/*
 * XREFs of ?DownloadComplete@CImageDownloadTaskGroup@@UEAAJI@Z @ 0x180194A20
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB38 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8E4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadComplete(CImageDownloadTaskGroup *this, unsigned int a2)
{
  unsigned __int64 v2; // rbx
  char v4; // si
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  v4 = 0;
  wil::AcquireSRWLockExclusive(&v10, (RTL_SRWLOCK *)this + 8);
  v5 = (unsigned int)v2;
  if ( v2 >= *((_QWORD *)this + 11) )
  {
    v7 = -2147024809;
  }
  else
  {
    v6 = *((_QWORD *)this + 10);
    v7 = 0;
    if ( !*(_BYTE *)(v6 + v5) )
    {
      v4 = 1;
      *(_BYTE *)(v6 + v5) = 1;
      ++*((_DWORD *)this + 28);
      v8 = *((_QWORD *)this + 19);
      if ( v8 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 24LL))(
          v8,
          *(_QWORD *)(*((_QWORD *)this + 15) + 8 * v5));
      if ( *((_DWORD *)this + 28) == *((_QWORD *)this + 11) )
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 19);
      else
        v4 = 0;
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  if ( v4 )
  {
    if ( SetEvent(*((HANDLE *)this + 7)) )
      return 0;
    else
      return (unsigned int)ResultFromKnownLastError();
  }
  return v7;
}
