/*
 * XREFs of ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x1805B6140
 * Callers:
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x180021248 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x180021E58 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1800DA0B0 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 */

__int64 __fastcall CMtPtRemote::_DeleteAllMtPtsAndShares(__int64 a1)
{
  _RTL_RUN_ONCE *v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rdi
  unsigned int i; // ebx
  __int64 v5; // rcx
  __int64 v6; // rbx
  struct _DPA *v7; // rcx
  __int64 v8; // rax

  v1 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v1 + 7);
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  for ( i = 0; i < 0x1A; ++i )
    SafeRelease<CMtPtRemote>((CMountPoint **)(v3 + 32LL * (int)i + 272));
  v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
  v7 = *(struct _DPA **)(v6 + 232);
  if ( v7 )
  {
    DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DPA_ReleaseCB<CShare>, 0LL);
    *(_QWORD *)(v6 + 232) = 0LL;
  }
  v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
  return 0LL;
}
