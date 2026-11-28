/*
 * XREFs of GetCurrentPackageResourcesContext @ 0x180100A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentPackageResourcesContext(unsigned int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rax
  __int64 v8; // rdx

  v3 = 0;
  if ( !a3 )
    return 87LL;
  RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
  if ( ARI::Globals::packageId )
  {
    if ( !a1 )
    {
      v6 = *((_QWORD *)ARI::Globals::ppgStatic + 17);
      if ( !v6 || *(_WORD *)(*(_QWORD *)v6 + 8LL) )
      {
        RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
        return 1168LL;
      }
      a1 = 0;
    }
    if ( a1 < *((_DWORD *)ARI::Globals::ppgStatic + 33)
      && (v8 = *(_QWORD *)(*((_QWORD *)ARI::Globals::ppgStatic + 17) + 8LL * a1)) != 0 )
    {
      *a3 = v8;
    }
    else
    {
      v3 = 1168;
    }
    RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
    return v3;
  }
  else
  {
    RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
    return 15700LL;
  }
}
