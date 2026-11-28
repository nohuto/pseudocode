/*
 * XREFs of Wow64NtOpenKey @ 0x18005CCB0
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x18005A090 (BaseRegCreateKeyInternal.c)
 *     BaseRegOpenKeyInternal @ 0x18005BFE0 (BaseRegOpenKeyInternal.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x18005DB10 (BaseRegOpenClassKeyFromLocation.c)
 *     ClassKeyCountSubKeys @ 0x18006173C (ClassKeyCountSubKeys.c)
 *     BaseRegDeleteKeyExInternal @ 0x18006D790 (BaseRegDeleteKeyExInternal.c)
 *     BaseRegOpenClassKeyRoot @ 0x1800BFCD0 (BaseRegOpenClassKeyRoot.c)
 *     BaseRegGetBestAncestor @ 0x1800C00B0 (BaseRegGetBestAncestor.c)
 *     OpenCombinedClassesRoot @ 0x1800D01C8 (OpenCombinedClassesRoot.c)
 *     BaseRegGetKeySecurityOldInternal @ 0x1800E03E0 (BaseRegGetKeySecurityOldInternal.c)
 *     BaseRegMapClassOnAccessDenied @ 0x180113BE0 (BaseRegMapClassOnAccessDenied.c)
 *     OpenCurrentConfigInternal @ 0x18012813C (OpenCurrentConfigInternal.c)
 * Callees:
 *     ConstructKernelKeyPath @ 0x18005CE10 (ConstructKernelKeyPath.c)
 */

__int64 __fastcall Wow64NtOpenKey(HANDLE *a1, ACCESS_MASK a2, __int128 *a3, ULONG a4, HANDLE TransactionHandle)
{
  __int128 v5; // xmm0
  __int128 v7; // xmm1
  __int128 v10; // xmm0
  __int64 result; // rax
  NTSTATUS v12; // eax
  int v13; // ebx
  NTSTATUS v14; // edi
  int KeySetInformation; // [rsp+30h] [rbp-31h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-29h] BYREF
  PVOID P; // [rsp+40h] [rbp-21h] BYREF
  __int64 v18; // [rsp+48h] [rbp-19h] BYREF
  __int16 v19; // [rsp+50h] [rbp-11h]
  char v20; // [rsp+52h] [rbp-Fh]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-9h] BYREF
  char v22; // [rsp+D0h] [rbp+6Fh] BYREF

  v5 = *a3;
  v7 = a3[1];
  v18 = 0LL;
  v19 = 0;
  v20 = 0;
  v22 = 0;
  *(_OWORD *)&ObjectAttributes.Length = v5;
  P = 0LL;
  v10 = a3[2];
  KeySetInformation = 0;
  KeyHandle = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = v10;
  *(_OWORD *)&ObjectAttributes.ObjectName = v7;
  result = ConstructKernelKeyPath(
             a2,
             (unsigned int)&ObjectAttributes,
             (unsigned int)&KeySetInformation,
             (unsigned int)&v18,
             (__int64)&v22,
             (__int64)&P);
  if ( (int)result >= 0 )
  {
    if ( TransactionHandle )
      v12 = NtOpenKeyTransactedEx(&KeyHandle, a2, &ObjectAttributes, a4, TransactionHandle);
    else
      v12 = NtOpenKeyEx(&KeyHandle, a2, &ObjectAttributes, a4);
    v13 = v12;
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v13 >= 0 )
    {
      if ( v22 )
      {
        if ( KeySetInformation )
        {
          KeySetInformation &= 0xF01u;
          v14 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
          if ( v14 < 0 )
          {
            NtClose(KeyHandle);
            return (unsigned int)v14;
          }
        }
      }
      *a1 = KeyHandle;
    }
    return (unsigned int)v13;
  }
  return result;
}
