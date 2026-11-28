/*
 * XREFs of ?WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z @ 0x1400A9A34
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050540 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x1400A9BD8 (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 */

unsigned int __fastcall WluiDisplayTSDisconnectOptionsList(
        unsigned int a1,
        unsigned int *a2,
        char a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int *v5; // r15
  unsigned int v9; // ebp
  int v10; // esi
  unsigned int result; // eax
  __int64 v12; // rcx
  unsigned int v13; // [rsp+50h] [rbp+8h] BYREF

  v5 = a5;
  *a4 = 2;
  *v5 = -1;
  if ( !a1 || !a2 )
    return 13;
  v13 = 0;
  v9 = 1;
  LODWORD(a5) = 0;
  v10 = a3 & 1;
  result = WluiDisplayTSDisconnectUI(a1, a2, v10, &v13, (int *)&a5);
  if ( !result )
  {
    v12 = v13;
    if ( v13 < a1 )
    {
      if ( (_DWORD)a5 )
      {
        if ( v10 )
          v9 = 10;
      }
      *a4 = v9;
      *v5 = a2[v12];
    }
  }
  return result;
}
