/*
 * XREFs of ?ConvertTo@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@AEA_N@Z @ 0x18010BB3C
 * Callers:
 *     ?ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005B280 (-ParseFromBinary@ScenarioDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall JsonImplementType<bool>::ConvertTo(__int64 a1, bool *a2)
{
  unsigned __int64 v2; // r8
  bool v3; // zf
  bool v4; // cl
  char result; // al

  if ( *(_BYTE *)(a1 + 7) != 0xF9 )
  {
    result = 0;
    v4 = 0;
    goto LABEL_6;
  }
  v2 = (2 * (unsigned __int64)(*(_DWORD *)(a1 + 4) & 0xFFFFFF) + 15) >> 2;
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    v3 = *(_BYTE *)(a1 + 4 * v2) == 0;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 8) != 4 )
    {
      v4 = 0;
      goto LABEL_5;
    }
    v3 = *(_DWORD *)(a1 + 4 * v2) == 0;
  }
  v4 = !v3;
LABEL_5:
  result = 1;
LABEL_6:
  *a2 = v4;
  return result;
}
