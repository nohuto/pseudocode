/*
 * XREFs of Ipv6pReceiveNoHeader
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Ipv6pReceiveNoHeader(_QWORD *a1)
{
  _QWORD *v1; // rdx

  if ( a1 )
  {
    v1 = a1 + 1;
    do
    {
      if ( *v1 )
      {
        *(_DWORD *)(*v1 + 140LL) = 0;
      }
      a1 = (_QWORD *)*a1;
    }
    while ( a1 );
  }
}
