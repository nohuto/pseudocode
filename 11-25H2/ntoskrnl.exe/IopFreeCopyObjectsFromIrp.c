/*
 * XREFs of IopFreeCopyObjectsFromIrp
 * Callers:
 *     IopFreeIrpExtension
 * Callees:
 *     Feature_3741482297__private_IsEnabledDeviceUsageNoInline
 *     IopFreeCopyObjectsFromDataBuffer
 *     IopIrpHasExtensionType
 *     IopUnlockAndFreeMdl
 */

char __fastcall IopFreeCopyObjectsFromIrp(_QWORD *a1)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v3; // r8
  struct _MDL *v4; // rcx

  LOBYTE(IsEnabledDeviceUsageNoInline) = IopIrpHasExtensionType((__int64)a1, 9u);
  if ( (_BYTE)IsEnabledDeviceUsageNoInline && a1[14] )
  {
    v4 = (struct _MDL *)a1[1];
    if ( v4 )
    {
      IopUnlockAndFreeMdl(v4);
      a1[1] = 0LL;
    }
    IopFreeCopyObjectsFromDataBuffer(a1[14], 0, v3);
    IsEnabledDeviceUsageNoInline = Feature_3741482297__private_IsEnabledDeviceUsageNoInline();
    if ( IsEnabledDeviceUsageNoInline )
    {
      a1[3] = 0LL;
      a1[14] = 0LL;
    }
  }
  return IsEnabledDeviceUsageNoInline;
}
