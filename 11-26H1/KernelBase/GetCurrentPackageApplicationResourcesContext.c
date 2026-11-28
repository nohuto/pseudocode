/*
 * XREFs of GetCurrentPackageApplicationResourcesContext @ 0x180107570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCurrentPackageApplicationResourcesContext(int a1, __int64 a2, _QWORD *a3)
{
  __int64 i; // rbx
  int v5; // r8d
  __int64 v7; // rdx
  unsigned int v8; // ebx

  LODWORD(i) = a1;
  if ( !a3 )
    return 87LL;
  RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
  if ( ARI::Globals::packageId )
  {
    if ( (_DWORD)i )
    {
LABEL_11:
      if ( (unsigned int)i < *((_DWORD *)ARI::Globals::ppgStatic + 36)
        && (v7 = *(_QWORD *)(*((_QWORD *)ARI::Globals::ppgStatic + 19) + 8LL * (unsigned int)i)) != 0 )
      {
        *a3 = v7;
        v8 = 0;
      }
      else
      {
        v8 = 1168;
      }
      RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
      return v8;
    }
    else
    {
      v5 = *((_DWORD *)ARI::Globals::ppgStatic + 32);
      if ( v5 != -1 )
      {
        for ( i = 0LL; (unsigned int)i < *((_DWORD *)ARI::Globals::ppgStatic + 36); i = (unsigned int)(i + 1) )
        {
          if ( *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)ARI::Globals::ppgStatic + 19) + 8 * i) + 8LL) == v5 )
            goto LABEL_11;
        }
      }
      RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
      return 1168LL;
    }
  }
  else
  {
    RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
    return 15700LL;
  }
}
