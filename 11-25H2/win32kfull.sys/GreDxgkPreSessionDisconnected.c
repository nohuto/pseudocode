/*
 * XREFs of GreDxgkPreSessionDisconnected
 * Callers:
 *     xxxRemoteDisconnect
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreDxgkPreSessionDisconnected(Gre::Base *a1)
{
  char v1; // bl
  struct Gre::Base::SESSION_GLOBALS *v2; // rax
  __int64 DxgkWin32kInterface; // rax
  __int64 v4; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = (char)a1;
  v2 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v6, v2);
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
  LOBYTE(v4) = v1;
  (*(void (__fastcall **)(__int64))(DxgkWin32kInterface + 368))(v4);
  return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v6);
}
