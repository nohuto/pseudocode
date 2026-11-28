/*
 * XREFs of GetCurrentPackageGlobalizationContext @ 0x1801066D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z @ 0x180106788 (-GetCurrentGlobalizationResourceIndex@ProcessPackageGraphEntry@ARI@@QEBAJPEAI@Z.c)
 */

__int64 __fastcall GetCurrentPackageGlobalizationContext(unsigned int a1, __int64 a2, _QWORD *a3)
{
  ARI::ProcessPackageGraphEntry *v5; // rcx
  unsigned int CurrentGlobalizationResourceIndex; // ebx
  __int64 v7; // rdx
  unsigned int v9[6]; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 )
  {
    RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
    if ( ARI::Globals::packageId )
    {
      v9[0] = 0;
      if ( a1 )
      {
LABEL_6:
        if ( a1 < *((_DWORD *)ARI::Globals::ppgStatic + 42)
          && (v7 = *(_QWORD *)(*((_QWORD *)ARI::Globals::ppgStatic + 22) + 8LL * a1)) != 0 )
        {
          *a3 = v7;
          CurrentGlobalizationResourceIndex = 0;
        }
        else
        {
          CurrentGlobalizationResourceIndex = 1168;
        }
        goto LABEL_9;
      }
      CurrentGlobalizationResourceIndex = ARI::ProcessPackageGraphEntry::GetCurrentGlobalizationResourceIndex(v5, v9);
      if ( !CurrentGlobalizationResourceIndex )
      {
        a1 = v9[0];
        goto LABEL_6;
      }
    }
    else
    {
      CurrentGlobalizationResourceIndex = 15700;
    }
LABEL_9:
    RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
    return CurrentGlobalizationResourceIndex;
  }
  return 87LL;
}
