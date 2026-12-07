/*
 * XREFs of ?RegionCore_set_to_null_scan@Win32kRS@@YAXPEAVREGION_CORE@@@Z
 * Callers:
 *     ??0RGNCOREMEMOBJ@@QEAA@XZ
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     ?vInit@RGNMEMOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     GreCreateRectRgnIndirect
 *     GreSetRectRgn
 *     SetOrCreateRectRgnIndirectPublic
 *     SetRectRgnIndirect
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall Win32kRS::RegionCore_set_to_null_scan(Win32kRS *this, struct REGION_CORE *a2)
{
  __int64 *v2; // rdi
  unsigned __int64 *v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // [rsp+40h] [rbp-18h]

  v2 = (__int64 *)unk_1402ADA58;
  v4 = (unsigned __int64 *)(unk_1402ADA58 + 8LL);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v4, 2u);
  v5 = *v2;
  (*(void (__fastcall **)(Win32kRS *))(v5 + 160))(this);
  if ( !(*(unsigned int (__fastcall **)(Win32kRS *))(v5 + 216))(this) )
  {
    LODWORD(v6) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)this, 0LL, 0LL, 0LL, 0LL, v6);
  }
  ExReleasePushLockSharedEx(v4, 2u);
  KeLeaveCriticalRegion();
}
