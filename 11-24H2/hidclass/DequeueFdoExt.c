/*
 * XREFs of DequeueFdoExt @ 0x18001865C
 * Callers:
 *     HidpAddDevice @ 0x18003A990 (HidpAddDevice.c)
 *     HidpCleanUpFdo @ 0x180040CE0 (HidpCleanUpFdo.c)
 * Callees:
 *     <none>
 */

void __fastcall DequeueFdoExt(__int64 a1)
{
  KIRQL v2; // al
  __int64 v3; // rcx
  _QWORD *v4; // rdx

  v2 = KeAcquireSpinLockRaiseToDpc(&allFdoExtensionsSpinLock);
  v3 = allFdoExtensions;
  if ( a1 == allFdoExtensions )
  {
    allFdoExtensions = *(_QWORD *)(a1 + 496);
  }
  else
  {
    while ( v3 )
    {
      v4 = (_QWORD *)(v3 + 496);
      v3 = *(_QWORD *)(v3 + 496);
      if ( v3 == a1 )
      {
        *v4 = *(_QWORD *)(a1 + 496);
        break;
      }
    }
  }
  *(_QWORD *)(a1 + 496) = 0LL;
  KeReleaseSpinLock(&allFdoExtensionsSpinLock, v2);
}
