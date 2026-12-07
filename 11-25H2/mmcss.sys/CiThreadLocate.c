/*
 * XREFs of CiThreadLocate
 * Callers:
 *     CiThreadNotification
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CiThreadLocate(unsigned __int64 a1)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 Root; // rax
  unsigned __int64 v4; // rcx

  v2 = 0LL;
  KeAcquireSpinLockRaiseToDpc(&CiThreadTreeLock);
  unk_1400091D8 = KeGetCurrentThread();
  Root = (unsigned __int64)CiThreadTree.Root;
  if ( (unk_1400091E8 & 1) != 0 )
  {
    if ( !CiThreadTree.Root )
    {
      goto LABEL_12;
    }
    Root = (unsigned __int64)&CiThreadTree ^ (unsigned __int64)CiThreadTree.Root;
  }
  if ( Root )
  {
    while ( 1 )
    {
      if ( a1 < *(_QWORD *)(Root + 56) )
      {
        v4 = *(_QWORD *)Root;
        if ( (unk_1400091E8 & 1) != 0 && v4 )
        {
          goto LABEL_14;
        }
      }
      else
      {
        if ( a1 <= *(_QWORD *)(Root + 56) )
        {
          goto LABEL_11;
        }
        v4 = *(_QWORD *)(Root + 8);
        if ( (unk_1400091E8 & 1) != 0 && v4 )
        {
LABEL_14:
          Root ^= v4;
          goto LABEL_10;
        }
      }
      Root = v4;
LABEL_10:
      if ( !Root )
      {
LABEL_11:
        if ( Root )
        {
          v2 = Root - 40;
          if ( _InterlockedIncrement64((volatile signed __int64 *)(Root - 40 + 32)) <= 1 )
          {
            __fastfail(0xEu);
          }
        }
        break;
      }
    }
  }
LABEL_12:
  unk_1400091D8 = 0LL;
  KeReleaseSpinLock(&CiThreadTreeLock, 0);
  return v2;
}
