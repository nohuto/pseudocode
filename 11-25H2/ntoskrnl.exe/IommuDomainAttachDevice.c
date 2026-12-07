/*
 * XREFs of IommuDomainAttachDevice
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 *     HalpIommuGetDeviceId
 *     HalpIommuJoinDmaDomain
 *     HalpMmAllocCtxAlloc
 *     HalpMmAllocCtxFree
 *     IommupFindAndPopCachedDevice
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall IommuDomainAttachDevice(__int64 a1, _QWORD *a2, int a3, int a4)
{
  __int64 *v6; // rsi
  __int64 *v7; // rbx
  int DeviceId; // eax
  __int64 v11; // rcx
  __int64 v12; // r14
  int v13; // edi
  int Device; // eax
  __int64 v15; // rax
  char v16; // r15
  unsigned __int8 CurrentIrql; // bp
  __int64 **v18; // rax
  __int64 *v20; // [rsp+38h] [rbp-40h] BYREF
  void *v21; // [rsp+40h] [rbp-38h] BYREF
  __int64 *v22; // [rsp+48h] [rbp-30h] BYREF

  v21 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v20 = 0LL;
  v22 = 0LL;
  DeviceId = HalpIommuGetDeviceId(a2, (__int64 *)&v21);
  v12 = (__int64)v21;
  v13 = DeviceId;
  if ( DeviceId < 0 )
  {
    goto LABEL_29;
  }
  if ( a3 || a4 != 1 )
  {
    v13 = -1073741583;
    v16 = 0;
  }
  else
  {
    Device = HalpIommuCreateDevice(v21, a2, 0LL, 0, (__int64 *)&v20);
    v6 = v20;
    v13 = Device;
    if ( Device < 0 )
    {
      goto LABEL_25;
    }
    v15 = v20[3];
    if ( v15 )
    {
      v16 = 1;
      if ( v15 == a1 )
      {
        v13 = 0;
        goto LABEL_28;
      }
      IommupFindAndPopCachedDevice((__int64)v20, &v22);
      v7 = v22;
    }
    else
    {
      v16 = 0;
    }
    v13 = HalpIommuJoinDmaDomain((__int64)v6, a1, 0LL);
    if ( v13 >= 0 )
    {
      if ( v7 || (v7 = (__int64 *)HalpMmAllocCtxAlloc(v11, 56LL)) != 0LL )
      {
        *(_OWORD *)v7 = 0LL;
        *((_OWORD *)v7 + 1) = 0LL;
        *((_OWORD *)v7 + 2) = 0LL;
        v7[6] = 0LL;
        v7[4] = (__int64)v6;
        v7[2] = (__int64)a2;
        *((_DWORD *)v7 + 6) = 0;
        *((_DWORD *)v7 + 7) = 1;
        v7[5] = a1;
        v7[6] = v12;
      }
      else
      {
        v13 = -1073741670;
      }
    }
  }
  if ( v7 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xCuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
    }
    KxAcquireSpinLock(&HalpIommuParaVirtDeviceCacheLock);
    v18 = (__int64 **)qword_140F8FE48;
    if ( *(__int64 **)qword_140F8FE48 != &HalpIommuParaVirtDeviceCache )
    {
      __fastfail(3u);
    }
    *v7 = (__int64)&HalpIommuParaVirtDeviceCache;
    v7[1] = (__int64)v18;
    *v18 = v7;
    qword_140F8FE48 = (__int64)v7;
    KxReleaseSpinLock((volatile signed __int64 *)&HalpIommuParaVirtDeviceCacheLock);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  if ( v13 >= 0 )
  {
    if ( !v16 )
    {
      return (unsigned int)v13;
    }
    goto LABEL_28;
  }
LABEL_25:
  if ( v6 )
  {
LABEL_28:
    HalpIommuDeleteDevice(v6);
    if ( v13 >= 0 )
    {
      return (unsigned int)v13;
    }
  }
LABEL_29:
  if ( v12 )
  {
    HalpMmAllocCtxFree(v11, v12);
  }
  return (unsigned int)v13;
}
