/*
 * XREFs of IppCommitRemoveSourcesFromMulticastSessionState @ 0x140114534
 * Callers:
 *     IppModifyMulticastSessionState @ 0x140049570 (IppModifyMulticastSessionState.c)
 * Callees:
 *     <none>
 */

void __fastcall IppCommitRemoveSourcesFromMulticastSessionState(_QWORD *a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rax

  while ( (_QWORD *)*a1 != a1 )
  {
    v2 = (_QWORD *)a1[1];
    if ( (_QWORD *)*v2 != a1 || (v3 = (_QWORD *)v2[1], (_QWORD *)*v3 != v2) )
      __fastfail(3u);
    a1[1] = v3;
    *v3 = a1;
    ExFreePoolWithTag(v2, 0);
  }
}
