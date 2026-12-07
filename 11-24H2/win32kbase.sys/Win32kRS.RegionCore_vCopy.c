/*
 * XREFs of ?RegionCore_vCopy@Win32kRS@@YAXPEAVREGION_CORE@@PEBV2@@Z
 * Callers:
 *     ??$GrepCombineUniqueRgns@$00VRGNOBJAPI@@@@YAJAEAVRGNOBJAPI@@00H@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     GreCombineRgn
 *     GreExtCreateRegion
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall Win32kRS::RegionCore_vCopy(Win32kRS *this, struct REGION_CORE *a2, const struct REGION_CORE *a3)
{
  __int64 *v3; // rdi
  unsigned __int64 *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // [rsp+40h] [rbp-18h]

  v3 = qword_1402ADA58;
  v6 = qword_1402ADA58 + 1;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v6, 2u);
  v7 = *v3;
  (*(void (__fastcall **)(Win32kRS *, struct REGION_CORE *))(v7 + 88))(this, a2);
  if ( !(*(unsigned int (__fastcall **)(Win32kRS *))(v7 + 216))(this) )
  {
    LODWORD(v8) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)this, 0LL, 0LL, 0LL, 0LL, v8);
  }
  ExReleasePushLockSharedEx(v6, 2u);
  KeLeaveCriticalRegion();
}
