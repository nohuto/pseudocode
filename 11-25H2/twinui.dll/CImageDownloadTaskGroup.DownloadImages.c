/*
 * XREFs of ?DownloadImages@CImageDownloadTaskGroup@@QEAAJXZ
 * Callers:
 *     _lambda_273373268f6556c4ea4a19ec084bd7db_::operator()
 *     _lambda_a8ccc12249bcdc8d73e021d68a288587_::operator()
 * Callees:
 *     ?_CheckIfCancelled@CImageDownloadTaskGroup@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImageDownloadTaskGroup::DownloadImages(RTL_SRWLOCK *this)
{
  int Error; // ebx
  PVOID Ptr; // rcx
  HWND v4; // rcx
  unsigned int i; // ebp
  PVOID v6; // rdi
  __int64 (__fastcall *v7)(PVOID, _QWORD, GUID *, __int64 *); // rbx
  unsigned int v9; // [rsp+20h] [rbp-28h]
  unsigned int v10; // [rsp+58h] [rbp+10h] BYREF
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF

  Error = CImageDownloadTaskGroup::_CheckIfCancelled(this);
  if ( Error >= 0 )
  {
    Ptr = this[6].Ptr;
    v10 = 0;
    Error = (*(__int64 (__fastcall **)(PVOID, unsigned int *))(*(_QWORD *)Ptr + 24LL))(Ptr, &v10);
    if ( Error >= 0 )
    {
      for ( i = 0; i < v10; ++i )
      {
        v6 = this[6].Ptr;
        v11 = 0LL;
        v7 = *(__int64 (__fastcall **)(PVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
        Error = v7(v6, i, &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044, &v11);
        if ( Error >= 0 )
        {
          Error = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
        if ( Error < 0 )
        {
          return (unsigned int)Error;
        }
      }
      if ( SHProcessMessagesUntilEventsEx(v4, &this[7].Ptr, 1u, 0xFFFFFFFF, v9, 4u) != -1 )
      {
        return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled(this);
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
        return (unsigned int)CImageDownloadTaskGroup::_CheckIfCancelled(this);
      }
    }
  }
  return (unsigned int)Error;
}
