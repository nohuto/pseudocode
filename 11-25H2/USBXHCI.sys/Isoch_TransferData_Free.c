/*
 * XREFs of Isoch_TransferData_Free
 * Callers:
 *     Isoch_PrepareStage
 * Callees:
 *     <none>
 */

void __fastcall Isoch_TransferData_Free(__int64 a1)
{
  _MDL *v2; // rcx
  __int64 v3; // r8

  v2 = *(_MDL **)(a1 + 72);
  if ( v2 )
  {
    if ( (v3 = *(_QWORD *)(a1 + 48), *(_WORD *)(v3 + 2) != 8)
      && *(_WORD *)(v3 + 2) != 9
      && *(_WORD *)(v3 + 2) != 10
      && *(_WORD *)(v3 + 2) != 50
      && *(_WORD *)(v3 + 2) != 55
      && *(_WORD *)(v3 + 2) != 56
      && (unsigned int)*(unsigned __int16 *)(v3 + 2) - 57 < 2
      || v2 != *(_MDL **)(v3 + 48) )
    {
      IoFreeMdl(v2);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
  *(_BYTE *)(a1 + 16) = 0;
}
