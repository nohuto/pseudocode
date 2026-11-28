/*
 * XREFs of ?DownloadLatestSettingsForNamespaceAsync@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHH@Z @ 0x18019BCE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_To_absolute_time@_JU?$ratio@$00$0DOI@@std@@@std@@YA?A_PAEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@0@@Z @ 0x1800371AC (--$_To_absolute_time@_JU-$ratio@$00$0DOI@@std@@@std@@YA-A_PAEBV-$duration@_JU-$ratio@$00$0DOI@@s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$try_lock_until@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@recursive_timed_mutex@std@@QEAA_NAEBV?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@1@@Z @ 0x180119924 (--$try_lock_until@Usteady_clock@chrono@std@@V-$duration@_JU-$ratio@$00$0DLJKMKAA@@std@@@23@@recu.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x18019F594 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceAsync(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        const wchar_t *a3,
        unsigned int a4,
        int a5,
        int a6)
{
  char *v10; // rbx
  __int64 *v11; // rax
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v15; // [rsp+50h] [rbp-38h] BYREF
  char *v16; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v19; // [rsp+90h] [rbp+8h] BYREF

  v19 = 60000LL;
  v10 = (char *)this + 224;
  v16 = (char *)this + 224;
  v11 = std::_To_absolute_time<__int64,std::ratio<1,1000>>(&v15, &v19);
  if ( std::recursive_timed_mutex::try_lock_until<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>(
         (__int64)v10,
         (__int64)v11) )
  {
    BYTE4(v19) = 0;
    v13 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::UtcApiManager *, const wchar_t *, const wchar_t *, _QWORD, int, int, __int64, int))(*(_QWORD *)this + 152LL))(
            this,
            a2,
            a3,
            a4,
            a5,
            a6,
            v19,
            1);
    v12 = v13;
    if ( v13 >= 0 )
      v12 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C5,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v13);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>(&v16);
  }
  else
  {
    v12 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C2,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
  }
  return v12;
}
