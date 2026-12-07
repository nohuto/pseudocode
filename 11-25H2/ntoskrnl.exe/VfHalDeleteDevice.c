/*
 * XREFs of VfHalDeleteDevice
 * Callers:
 *     VfIoDeleteDevice
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     VF_FIND_DEVICE_INFORMATION_AND_REMOVE
 *     ViReleaseDmaAdapter
 */

void __fastcall VfHalDeleteDevice(struct _LIST_ENTRY *a1)
{
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v3; // rdi
  struct _LIST_ENTRY *Flink; // rcx
  KIRQL v5; // al
  struct _LIST_ENTRY *i; // rdx
  struct _LIST_ENTRY *v7; // rax

  if ( ViVerifyDma )
  {
    Blink = a1[19].Blink;
    v3 = a1;
    if ( !Blink )
    {
      goto LABEL_16;
    }
    do
    {
      Flink = Blink[3].Flink;
      if ( !Flink )
      {
        break;
      }
      Blink = Flink[19].Blink;
      v3 = Flink;
    }
    while ( Blink );
    if ( v3 == a1 )
    {
LABEL_16:
      while ( 1 )
      {
        v7 = VF_FIND_DEVICE_INFORMATION_AND_REMOVE(a1);
        if ( !v7 )
        {
          break;
        }
        ViReleaseDmaAdapter((ULONG_PTR)v7);
      }
    }
    else
    {
      v5 = KeAcquireSpinLockRaiseToDpc(&qword_140F04210);
      for ( i = ViAdapterList.Flink; &ViAdapterList != i; i = i->Flink )
      {
        if ( i[4].Flink == v3 )
        {
          LOBYTE(i[4].Blink) = 1;
        }
      }
      KeReleaseSpinLock(&qword_140F04210, v5);
    }
  }
}
