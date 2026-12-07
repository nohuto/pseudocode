/*
 * XREFs of PfProcessCreateNotification
 * Callers:
 *     PspNotifyThreadCreation
 * Callees:
 *     ExFreePoolWithTag
 *     PfCalculateProcessHash
 *     PfCheckDeprioritizeImage
 *     PfpPartitionFromParent
 *     PfSnBeginAppLaunch
 */

__int64 __fastcall PfProcessCreateNotification(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  unsigned int v5; // ecx
  PVOID P; // [rsp+20h] [rbp-18h] BYREF

  if ( !a2 )
  {
    return 3221225659LL;
  }
  v3 = PfpPartitionFromParent(*(_QWORD *)(a1 + 1880));
  P = 0LL;
  if ( v3 && (*(_DWORD *)(v3 + 72) & 1) != 0 || (dword_140E672A0 & 1) != 0 )
  {
    PfCalculateProcessHash(a1, (unsigned __int64)&P + 1);
    if ( (dword_140E672A0 & 1) != 0 )
    {
      v5 = *(_DWORD *)(a1 + 900);
      if ( v5 )
      {
        if ( (unsigned int)PfCheckDeprioritizeImage(v5) )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 500), 0x4000u);
        }
      }
    }
  }
  PfSnBeginAppLaunch((_DWORD *)a1, (unsigned __int16 *)P, 0);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return 0LL;
}
