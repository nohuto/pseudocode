/*
 * XREFs of ?s_IsPointerIdTouch@CDragVisual@@CA_NI@Z
 * Callers:
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

char __fastcall CDragVisual::s_IsPointerIdTouch(UINT32 a1)
{
  char v1; // bl
  POINTER_INPUT_TYPE pointerType; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  pointerType = 0;
  if ( GetPointerType(a1, &pointerType) )
  {
    return pointerType == 2;
  }
  return v1;
}
