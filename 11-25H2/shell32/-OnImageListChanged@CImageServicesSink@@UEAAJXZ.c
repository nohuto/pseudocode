/*
 * XREFs of ?OnImageListChanged@CImageServicesSink@@UEAAJXZ @ 0x1801AAD30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageServicesSink::OnImageListChanged(CImageServicesSink *this)
{
  __int64 v2; // rcx
  HWND v4; // rcx

  if ( GetCurrentThreadId() == *((_DWORD *)this + 6) )
  {
    v2 = *((_QWORD *)this + 4);
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  }
  else
  {
    v4 = (HWND)*((_QWORD *)this + 2);
    if ( v4 )
      SendMessageW(v4, 0x4B4u, 0LL, 0LL);
  }
  return 0LL;
}
