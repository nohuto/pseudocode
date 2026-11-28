/*
 * XREFs of AleAbortConnectionWorkQueueRoutine @ 0x14011BA80
 * Callers:
 *     AleRequestTcpConnectionAbort @ 0x14016032C (AleRequestTcpConnectionAbort.c)
 * Callees:
 *     AleTerminateTcpConnection @ 0x14011BAFC (AleTerminateTcpConnection.c)
 */

void __fastcall AleAbortConnectionWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdi
  int v3; // ecx

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1 - 6;
      v3 = *((unsigned __int16 *)v1 - 24);
      if ( (_WORD)v3 == 2 || (_WORD)v3 == 23 )
        AleTerminateTcpConnection(
          v3,
          v2[1],
          *((unsigned __int16 *)v2 + 8),
          (_DWORD)v2 + 20,
          *((_DWORD *)v2 + 9),
          *((_WORD *)v2 + 20));
      v1 = (_QWORD *)*v1;
      ExFreePoolWithTag(v2, 0);
    }
    while ( v1 );
  }
}
