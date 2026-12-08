/*
 * XREFs of PpvUtilIsHardwareBeingVerified
 * Callers:
 *     VfFailDeviceNode
 *     VfIsVerificationEnabled
 * Callees:
 *     <none>
 */

bool __fastcall PpvUtilIsHardwareBeingVerified(struct _DRIVER_OBJECT *a1)
{
  __int64 v1; // rax
  int v2; // eax
  bool result; // al

  result = 0;
  if ( a1 )
  {
    v1 = *((_QWORD *)a1->MajorFunction[25] + 5);
    if ( v1 )
    {
      v2 = *(_DWORD *)(v1 + 396);
      if ( (v2 & 0x20000) == 0 && (v2 & 0x8000) != 0 )
      {
        return 1;
      }
    }
  }
  return result;
}
