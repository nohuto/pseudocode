/*
 * XREFs of IopGetDriverPathInformation
 * Callers:
 *     NtQueryVolumeInformationFile
 * Callees:
 *     IopVerifyDriverObjectOnStack
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByName
 */

__int64 __fastcall IopGetDriverPathInformation(struct _FILE_OBJECT *a1, __int64 a2, int a3)
{
  __int64 result; // rax
  PVPB Vpb; // rdx
  __int64 DeviceObject; // rcx
  KIRQL v8; // r9
  _WORD v9[2]; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+44h] [rbp-14h]
  __int64 v11; // [rsp+48h] [rbp-10h]
  PVOID Object; // [rsp+68h] [rbp+10h] BYREF

  v10 = 0;
  Object = 0LL;
  if ( (unsigned int)(a3 - 8) < *(_DWORD *)(a2 + 4) )
  {
    return 3221225485LL;
  }
  v11 = a2 + 8;
  v9[0] = *(_WORD *)(a2 + 4);
  v9[1] = v9[0];
  result = ObReferenceObjectByName(
             (unsigned __int64)v9,
             64LL,
             0LL,
             0,
             IoDriverObjectType,
             0,
             0LL,
             (PADAPTER_OBJECT *)&Object);
  if ( (int)result >= 0 )
  {
    KeAcquireQueuedSpinLock(0xAuLL);
    Vpb = a1->Vpb;
    if ( Vpb
      && (DeviceObject = (__int64)Vpb->DeviceObject) != 0
      && IopVerifyDriverObjectOnStack(DeviceObject, (__int64)Object) )
    {
      *(_BYTE *)a2 = 1;
    }
    else
    {
      *(_BYTE *)a2 = IopVerifyDriverObjectOnStack((__int64)a1->DeviceObject, (__int64)Object);
    }
    KeReleaseQueuedSpinLock(0xAuLL, v8);
    ObfDereferenceObjectWithTag(Object, 'tlfD');
    return 0LL;
  }
  return result;
}
