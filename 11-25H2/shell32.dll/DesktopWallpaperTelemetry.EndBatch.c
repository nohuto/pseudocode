/*
 * XREFs of ?EndBatch@DesktopWallpaperTelemetry@@SAXXZ
 * Callers:
 *     ?EndBatch@PaintBatch@@QEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z
 *     __security_check_cookie
 */

void __fastcall DesktopWallpaperTelemetry::EndBatch(__int64 a1)
{
  __int64 v1; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-30h] BYREF
  void *v4; // [rsp+58h] [rbp-20h]
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v1 = wil::details::static_lazy<DesktopWallpaperProvider>::get(
         a1,
         (void (__cdecl *)())_lambda_b9eb59246fa2785086de8a74ea200aa9_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v1 > 5u )
  {
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = *(_QWORD *)(v1 + 8);
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v4 = &unk_1806DE47E;
    UserData.Reserved = 2;
    v5 = 12;
    v6 = 1;
    EtwEventWriteTransfer(*(_QWORD *)(v1 + 32), &EventDescriptor, 0LL, 0LL, 2u, &UserData);
  }
}
