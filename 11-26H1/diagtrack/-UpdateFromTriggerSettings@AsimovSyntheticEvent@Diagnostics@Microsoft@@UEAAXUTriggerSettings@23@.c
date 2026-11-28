/*
 * XREFs of ?UpdateFromTriggerSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXUTriggerSettings@23@@Z @ 0x1802C4A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::UpdateFromTriggerSettings(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  char v4; // dl
  char v5; // al
  char result; // al

  *(_QWORD *)(a1 + 296) = *(_QWORD *)a2;
  *(_WORD *)(a1 + 286) = *(_WORD *)(a2 + 8);
  *(_WORD *)(a1 + 284) = *(_WORD *)(a2 + 10);
  v3 = *(_QWORD *)(a2 + 16);
  v4 = 64;
  *(_QWORD *)(a1 + 1032) = v3;
  v5 = *(_BYTE *)(a1 + 696);
  if ( (v5 & 0x40) == 0 || *(_BYTE *)(a2 + 24) )
    v4 = 0;
  result = v4 | v5 & 0xBF;
  *(_BYTE *)(a1 + 696) = result;
  return result;
}
