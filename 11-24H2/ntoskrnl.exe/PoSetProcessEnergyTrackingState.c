/*
 * XREFs of PoSetProcessEnergyTrackingState
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopEtEnergyContextSetState
 *     PopReleaseRwLock
 */

__int64 __fastcall PoSetProcessEnergyTrackingState(_QWORD *a1, _DWORD *a2)
{
  __int64 v2; // rdi
  unsigned int i; // ecx
  int v6; // ebx

  v2 = a1[205];
  if ( !v2 )
  {
    return (unsigned int)-1073741637;
  }
  if ( a2[2] || (*a2 & 0xFFFFFFEF) != 0 || (~*a2 & a2[1]) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (a2[3] & 1) != 0 )
  {
    for ( i = 0; i < 0x40; ++i )
    {
      if ( !*((_WORD *)a2 + i + 8) )
      {
        goto LABEL_12;
      }
    }
    return (unsigned int)-1073741811;
  }
LABEL_12:
  PopAcquireRwLockExclusive((unsigned __int64 *)(v2 + 440));
  v6 = PopEtEnergyContextSetState(a1, a2);
  if ( v6 >= 0 )
  {
    v6 = 0;
  }
  PopReleaseRwLock((signed __int64 *)(v2 + 440));
  return (unsigned int)v6;
}
