/*
 * XREFs of ?Initialize@PermissionsController@@IEAAJPEAVPermissionsUI@@PEAVAppInfo@@@Z
 * Callers:
 *     ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z
 * Callees:
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall PermissionsController::Initialize(
        PermissionsController *this,
        struct PermissionsUI *a2,
        struct AppInfo *a3)
{
  int Error; // ebx
  HANDLE EventW; // rax

  Microsoft::WRL::ComPtr<AppInfo>::operator=((volatile signed __int32 **)this + 6, (volatile signed __int32 *)a3);
  Error = CSafeElementProxy::Initialize((__int64)this, (__int64)a2);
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
        {
          CSafeElementProxy::Release(this);
        }
      }
    }
  }
  return (unsigned int)Error;
}
