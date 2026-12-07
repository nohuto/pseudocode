/*
 * XREFs of ?StubDispEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     EngAssociateSurface
 *     EngCreateDeviceSurface
 *     EngDeleteSurface
 */

HSURF __fastcall StubDispEnableSurface(struct DHPDEV__ *a1)
{
  HSURF DeviceSurface; // rax
  HSURF v3; // rbx

  DeviceSurface = EngCreateDeviceSurface(0LL, *(SIZEL *)(a1 + 4), 6u);
  v3 = DeviceSurface;
  if ( !DeviceSurface )
  {
    return 0LL;
  }
  if ( !EngAssociateSurface(DeviceSurface, *(HDEV *)a1, 0x479u) )
  {
    EngDeleteSurface(v3);
    return 0LL;
  }
  *((_QWORD *)a1 + 1) = v3;
  return v3;
}
