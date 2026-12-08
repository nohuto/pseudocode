/*
 * XREFs of PciResourceFromRomBar
 * Callers:
 *     PciType0_GetResources
 *     PciType1_GetResources
 * Callees:
 *     <none>
 */

__int64 __fastcall PciResourceFromRomBar(int a1, __int64 a2, _CM_PARTIAL_RESOURCE_DESCRIPTOR *a3)
{
  char v3; // r9
  char v4; // al
  _LARGE_INTEGER v6; // rcx

  v3 = a1;
  a3->Type = *(_BYTE *)(a2 + 1);
  v4 = *(_BYTE *)(a2 + 1);
  if ( v4 )
  {
    if ( v4 != 3 )
    {
      return 3221225485LL;
    }
    a3->Flags = *(_WORD *)(a2 + 4);
    a3->ShareDisposition = *(_BYTE *)(a2 + 2);
    v6.QuadPart = a1 & 0xFFFFF800;
    a3->u.Generic.Start = v6;
    a3->u.Generic.Length = *(_DWORD *)(a2 + 8);
    if ( (v3 & 1) == 0 || !v6.QuadPart )
    {
      a3->Type = 0;
    }
  }
  return 0LL;
}
