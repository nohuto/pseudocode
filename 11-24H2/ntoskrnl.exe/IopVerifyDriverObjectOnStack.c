/*
 * XREFs of IopVerifyDriverObjectOnStack
 * Callers:
 *     IopGetDriverPathInformation
 * Callees:
 *     IopGetDeviceAttachmentBase
 */

char __fastcall IopVerifyDriverObjectOnStack(__int64 a1, __int64 a2)
{
  __int64 i; // rax
  __int64 v3; // r8

  for ( i = IopGetDeviceAttachmentBase((struct _DEVICE_OBJECT *)a1); i; i = *(_QWORD *)(i + 24) )
  {
    if ( *(_QWORD *)(i + 8) == v3 )
    {
      LOBYTE(i) = 1;
      return i;
    }
  }
  return i;
}
