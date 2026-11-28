/*
 * XREFs of ParseResourceStringInfo @ 0x180140CE4
 * Callers:
 *     LoadStringByReference @ 0x18007C6F0 (LoadStringByReference.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall ParseResourceStringInfo(_WORD *a1, char a2, _QWORD *a3, unsigned int *a4, PULONG Value)
{
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r15
  int inited; // eax
  __int64 v14; // rbp
  __int64 v15; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF

  DestinationString = 0LL;
  if ( !a1 )
    return 13;
  if ( *a1 != 64 )
    return 13;
  v9 = 0;
  *a3 = a1 + 1;
  LODWORD(v10) = 1;
  if ( !a1[1] )
    return 13;
  do
  {
    v11 = (unsigned int)v10;
    if ( a1[(unsigned int)v10] != 44 )
      v11 = v9;
    v10 = (unsigned int)(v10 + 1);
    v9 = v11;
  }
  while ( a1[v10] );
  if ( !(_DWORD)v11 )
    return 13;
  if ( (a2 & 2) == 0 )
  {
    if ( a1[(unsigned int)(v11 + 1)] == 45 )
    {
      v14 = 2 * v11;
      inited = RtlInitUnicodeStringEx(&DestinationString, &a1[v11 + 2]);
      v12 = (__int64)a1;
      goto LABEL_12;
    }
    return 13;
  }
  v12 = 2 * v11;
  inited = RtlInitUnicodeStringEx(&DestinationString, &a1[v11 + 1]);
  v14 = (__int64)a1;
LABEL_12:
  if ( inited < 0 )
    return RtlNtStatusToDosError(inited);
  inited = RtlUnicodeStringToInteger(&DestinationString, 0xAu, Value);
  if ( inited < 0 )
    return RtlNtStatusToDosError(inited);
  if ( *(_WORD *)*a3 == 34 && (v15 = v9 - 1, a1[v15] == 34) )
  {
    a1[v15] = 0;
    *a3 += 2LL;
    v9 -= 2;
  }
  else
  {
    *(_WORD *)(v12 + v14) = 0;
  }
  if ( a4 )
    *a4 = v9;
  return 0;
}
