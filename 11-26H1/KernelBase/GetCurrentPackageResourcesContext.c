/*
 * XREFs of GetCurrentPackageResourcesContext @ 0x180104A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentPackageResourcesContext(unsigned int a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v8; // rdx

  if ( a3 )
  {
    RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
    if ( !ARI::Globals::packageId )
    {
      v6 = 15700;
      goto LABEL_7;
    }
    if ( !a1 )
    {
      v5 = *((_QWORD *)ARI::Globals::ppgStatic + 17);
      if ( !v5 || *(_WORD *)(*(_QWORD *)v5 + 8LL) )
      {
LABEL_6:
        v6 = 1168;
LABEL_7:
        RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
        return v6;
      }
      a1 = 0;
    }
    if ( a1 < *((_DWORD *)ARI::Globals::ppgStatic + 33) )
    {
      v8 = *(_QWORD *)(*((_QWORD *)ARI::Globals::ppgStatic + 17) + 8LL * a1);
      if ( v8 )
      {
        *a3 = v8;
        v6 = 0;
        goto LABEL_7;
      }
    }
    goto LABEL_6;
  }
  return 87LL;
}
