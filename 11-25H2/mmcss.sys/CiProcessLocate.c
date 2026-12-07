/*
 * XREFs of CiProcessLocate
 * Callers:
 *     CiDispatchCreateNotificationClient
 *     CiProcessNotification
 *     CiThreadCreate
 * Callees:
 *     CiProcessComparer
 */

unsigned __int64 __fastcall CiProcessLocate(unsigned __int64 a1)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v3; // rbx
  int v4; // esi
  int v5; // eax
  unsigned __int64 v6; // rax

  v2 = 0LL;
  ExAcquirePushLockExclusiveEx(&CiProcessTreeLock, 0);
  v3 = CiProcessTree;
  unk_1400091F8 = KeGetCurrentThread();
  if ( (unk_140009208 & 1) != 0 )
  {
    if ( !CiProcessTree )
    {
      goto LABEL_9;
    }
    v3 = (unsigned __int64)&CiProcessTree ^ CiProcessTree;
  }
  v4 = unk_140009208 & 1;
  while ( v3 )
  {
    v5 = CiProcessComparer(a1, v3);
    if ( v5 >= 0 )
    {
      if ( v5 <= 0 )
      {
        break;
      }
      v6 = *(_QWORD *)(v3 + 8);
      if ( v4 && v6 )
      {
LABEL_15:
        v3 ^= v6;
        continue;
      }
    }
    else
    {
      v6 = *(_QWORD *)v3;
      if ( v4 && v6 )
      {
        goto LABEL_15;
      }
    }
    v3 = v6;
  }
  if ( v3 )
  {
    v2 = v3 - 40;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v3 - 40 + 32)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
LABEL_9:
  unk_1400091F8 = 0LL;
  ExReleasePushLockExclusiveEx(&CiProcessTreeLock, 0);
  return v2;
}
