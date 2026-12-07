/*
 * XREFs of TranslateBindMutexResources
 * Callers:
 *     AcpiHandleDeviceFirmwareLock
 * Callees:
 *     ACPIInternalGetDeviceFromNSOBJ
 *     PnpBiosResourcesToNtResources
 */

__int64 __fastcall TranslateBindMutexResources(__int64 a1, __int64 a2, _BYTE *a3)
{
  int v5; // ebx
  int v6; // eax
  PVOID v7; // rcx
  signed __int64 v8; // rax
  PVOID Object[2]; // [rsp+30h] [rbp-10h] BYREF
  PVOID P; // [rsp+50h] [rbp+10h] BYREF

  Object[0] = 0LL;
  P = 0LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 88), 0LL, 0LL) )
  {
    return 0;
  }
  ACPIInternalGetDeviceFromNSOBJ(a2, Object, (__int64)a3, 0LL);
  if ( !Object[0] )
  {
    v7 = P;
    v5 = -1073741661;
    goto LABEL_8;
  }
  v6 = PnpBiosResourcesToNtResources((ULONG_PTR)Object[0], a3, 4LL, (__int64 *)&P);
  v7 = P;
  v5 = v6;
  if ( v6 < 0 || *((_DWORD *)P + 9) == 1 )
  {
LABEL_8:
    v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 88), (signed __int64)v7, 0LL);
    v7 = P;
    if ( v8 )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
        v7 = 0LL;
        P = 0LL;
      }
      v5 = 0;
    }
    goto LABEL_12;
  }
  v5 = -1073741637;
LABEL_12:
  if ( Object[0] )
  {
    ObfDereferenceObject(Object[0]);
    v7 = P;
  }
  if ( v5 < 0 && v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v5;
}
