/*
 * XREFs of IovUtilMarkStack
 * Callers:
 *     PipCallDriverAddDevice
 * Callees:
 *     IovUtilMarkDeviceObject
 *     VfDevObjAdjustFdoForVerifierFilters
 */

void __fastcall IovUtilMarkStack(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  __int64 v5; // r10
  int v6; // edx
  __int64 v7; // rcx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v4 = a3;
  v5 = a1;
  if ( a2 )
  {
    IovUtilMarkDeviceObject(a2, 1);
  }
  if ( !v4 )
  {
    if ( !a4 )
    {
      return;
    }
    IovUtilMarkDeviceObject(v5, 2);
    v6 = 3;
LABEL_10:
    IovUtilMarkDeviceObject(v7, v6);
    return;
  }
  v8 = v4;
  if ( IovUtilVerifierEnabled )
  {
    VfDevObjAdjustFdoForVerifierFilters((__int64)&v8);
    v4 = v8;
  }
  if ( v4 )
  {
    v6 = 2;
    v7 = v4;
    goto LABEL_10;
  }
}
