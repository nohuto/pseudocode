/*
 * XREFs of ?Delete@CHwndTargetProp@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearSystemVisual@CHwndTargetProp@@QEAAHW4_HwndTargetType@@@Z
 *     GreDeleteFastMutex
 */

void __fastcall CHwndTargetProp::Delete(char *Buffer)
{
  signed int i; // edi
  void *v3; // rcx

  for ( i = 0; i < 3; ++i )
  {
    CHwndTargetProp::ClearSystemVisual((__int64)Buffer, i);
  }
  v3 = (void *)*((_QWORD *)Buffer + 9);
  if ( v3 )
  {
    ObfDereferenceObject(v3);
    *((_QWORD *)Buffer + 9) = 0LL;
  }
  GreDeleteFastMutex(Buffer);
}
