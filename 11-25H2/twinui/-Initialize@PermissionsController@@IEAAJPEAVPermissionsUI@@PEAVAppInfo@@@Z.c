/*
 * XREFs of ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z @ 0x1803AC398
 * Callers:
 *     ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x1803AC25C (-Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x18025729C (-Release@CSafeElementProxy@@QEAAKXZ.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x1802E1CEC (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 */

__int64 __fastcall PermissionsController::Initialize(
        PermissionsController *this,
        struct PermissionsUI *a2,
        struct AppInfo *a3)
{
  signed int Error; // ebx
  HANDLE EventW; // rax

  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)this + 6, (volatile signed __int32 *)a3);
  Error = CSafeElementProxy::Initialize(this, a2);
  if ( Error >= 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, L"PermissionsGITUseCompletedEvent");
    *((_QWORD *)this + 11) = EventW;
    if ( EventW || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 8);
      if ( SHCreateThread(PermissionsController::s_BackgroundLoader, this, 0x1000u, 0LL) )
      {
        return 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          CSafeElementProxy::Release(this);
      }
    }
  }
  return (unsigned int)Error;
}
