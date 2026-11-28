/*
 * XREFs of FlpGetPacketsForIndication @ 0x1401A1FB4
 * Callers:
 *     FlpIndicatePacketsToClients @ 0x1401299C0 (FlpIndicatePacketsToClients.c)
 * Callees:
 *     <none>
 */

char __fastcall FlpGetPacketsForIndication(__int64 a1, __int64 a2)
{
  int v2; // eax
  _QWORD *v3; // rcx
  char result; // al

  v2 = *(_DWORD *)(a1 + 360);
  v3 = (_QWORD *)(a1 + 368);
  *(_DWORD *)a2 = v2;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = a2 + 8;
  if ( !*v3 )
    return 0;
  *(_QWORD *)(a2 + 8) = *v3;
  *(_QWORD *)(a2 + 16) = v3[1];
  result = 1;
  *v3 = 0LL;
  v3[1] = v3;
  return result;
}
