/*
 * XREFs of ?_ConnectToTaskScheduler@CLowDiskSpaceUI@@AEAAJPEAPEAUITaskService@@@Z @ 0x18027B3FC
 * Callers:
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x18027D694 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18027AB5C (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLowDiskSpaceUI::_ConnectToTaskScheduler(CLowDiskSpaceUI *this, struct ITaskService **a2)
{
  int v3; // ebx
  __int64 v4; // rax
  struct ITaskService *v5; // rax
  __int128 v7; // [rsp+30h] [rbp-39h] BYREF
  __int64 v8; // [rsp+40h] [rbp-29h]
  __int128 v9; // [rsp+50h] [rbp-19h] BYREF
  __int64 v10; // [rsp+60h] [rbp-9h]
  __int128 v11; // [rsp+70h] [rbp+7h] BYREF
  __int64 v12; // [rsp+80h] [rbp+17h]
  __int128 v13; // [rsp+90h] [rbp+27h] BYREF
  __int64 v14; // [rsp+A0h] [rbp+37h]
  void *v15; // [rsp+B0h] [rbp+47h] BYREF

  *a2 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  v3 = SHExtCoCreateFromRegKey(
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
         L"TaskScheduler",
         &GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
         &v15);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)v15;
    v7 = xmmword_180692050;
    v8 = 0LL;
    v9 = xmmword_180692050;
    v10 = 0LL;
    v11 = xmmword_180692050;
    v12 = 0LL;
    v13 = xmmword_180692050;
    v14 = 0LL;
    v3 = (*(__int64 (__fastcall **)(void *, __int128 *, __int128 *, __int128 *, __int128 *))(v4 + 80))(
           v15,
           &v13,
           &v11,
           &v9,
           &v7);
    if ( v3 >= 0 )
    {
      v5 = (struct ITaskService *)v15;
      v15 = 0LL;
      *a2 = v5;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v3;
}
