/*
 * XREFs of InvokePauseCallbacks
 * Callers:
 *     RunContext
 * Callees:
 *     _guard_dispatch_icall
 */

void InvokePauseCallbacks()
{
  __int64 v0; // rcx
  __int64 v1; // rax

  while ( 1 )
  {
    v0 = qword_140088FB0;
    if ( (__int64 *)qword_140088FB0 == &qword_140088FB0 )
    {
      break;
    }
    if ( *(__int64 **)(qword_140088FB0 + 8) != &qword_140088FB0
      || (v1 = *(_QWORD *)qword_140088FB0, *(_QWORD *)(*(_QWORD *)qword_140088FB0 + 8LL) != qword_140088FB0) )
    {
      __fastfail(3u);
    }
    qword_140088FB0 = *(_QWORD *)qword_140088FB0;
    *(_QWORD *)(v1 + 8) = &qword_140088FB0;
    (*(void (__fastcall **)(_QWORD))(v0 + 16))(*(_QWORD *)(v0 + 24));
  }
}
