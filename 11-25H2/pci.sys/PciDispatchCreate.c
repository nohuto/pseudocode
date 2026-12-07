/*
 * XREFs of PciDispatchCreate
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDispatchCreate(__int64 a1, _IRP *a2)
{
  _DWORD *v2; // rax
  unsigned int v3; // ebx

  v2 = *(_DWORD **)(a1 + 64);
  if ( v2 && (*v2 == 1130980176 || *v2 == 1114202960) )
  {
    v3 = 0;
  }
  else
  {
    v3 = -1073741808;
  }
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = v3;
  IofCompleteRequest(a2, 0);
  return v3;
}
