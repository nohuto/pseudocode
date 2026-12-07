/*
 * XREFs of ?UmfdCallSessionUninitialize@@YAXXZ
 * Callers:
 *     UmfdSessionUninitialize
 * Callees:
 *     ?Destroy@CMultipleConsumerWorkQueue@@SAXQEAV1@@Z
 */

void __fastcall UmfdCallSessionUninitialize(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _SLIST_HEADER ***v3; // rbx

  v2 = 4LL;
  v3 = (_SLIST_HEADER ***)(*(_QWORD *)(W32GetSessionState(a1, a2) + 104) + 48LL);
  do
  {
    if ( *(v3 - 4) )
    {
      *(v3 - 4) = 0LL;
    }
    if ( *v3 )
    {
      CMultipleConsumerWorkQueue::Destroy(*v3);
      *v3 = 0LL;
    }
    ++v3;
    --v2;
  }
  while ( v2 );
}
