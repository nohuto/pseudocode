/*
 * XREFs of UnRegisterOperationRegionHandler
 * Callers:
 *     ACPIEcRemoveOpRegionHandler
 *     ACPIIrpDispatchDeviceControl
 *     DeRegisterOpRegionHandler
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetNameSpaceObject
 *     AMLIRegEventHandler
 *     EnableDisableDeviceTreeRegionSpace
 *     memset
 */

__int64 __fastcall UnRegisterOperationRegionHandler(__int64 *a1, __int64 *a2)
{
  __int64 *i; // rax
  __int64 v6; // rcx
  unsigned int *v7; // rbx
  unsigned int v8; // ecx
  char v9; // si
  __int64 v10; // rax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 **v13; // rcx
  _QWORD v14[17]; // [rsp+20h] [rbp-88h] BYREF
  HANDLE hHeap; // [rsp+B8h] [rbp+10h] BYREF

  hHeap = 0LL;
  ExAcquireFastMutex(&AcpiOpRegionLock);
  for ( i = (__int64 *)AcpiOpRegionHandlerList; ; i = (__int64 *)*i )
  {
    if ( i == &AcpiOpRegionHandlerList )
    {
      ExReleaseFastMutex(&AcpiOpRegionLock);
      return 3221225712LL;
    }
    if ( i == a2 )
    {
      break;
    }
  }
  if ( *((_BYTE *)a2 + 40) )
  {
    ExReleaseFastMutex(&AcpiOpRegionLock);
    return 3221225558LL;
  }
  else
  {
    v6 = a2[1];
    v7 = (unsigned int *)a2 + 9;
    *((_BYTE *)a2 + 40) = 1;
    if ( ((__int64 *)v6 == &AcpiOpRegionHandlerList || *(_DWORD *)(v6 + 36) != *v7)
      && ((v8 = *v7, (__int64 *)*a2 == &AcpiOpRegionHandlerList) || *(_DWORD *)(*a2 + 36) != v8) )
    {
      v9 = 0;
      if ( v8 < 0x1F )
      {
        AcpiRegisteredOpRegionMask &= ~(1 << v8);
      }
      else if ( (__int64 *)AcpiOpRegionHandlerList == &AcpiOpRegionHandlerList
             || *(_DWORD *)(qword_14008CA68 + 36) < 0x1Fu )
      {
        AcpiRegisteredOpRegionMask &= ~0x80000000;
      }
    }
    else
    {
      v9 = 1;
    }
    ExReleaseFastMutex(&AcpiOpRegionLock);
    if ( !v9 )
    {
      if ( *v7 - 8 <= 1 )
      {
        EnableDisableDeviceTreeRegionSpace(RootDeviceExtension, *v7, 0);
      }
      else if ( a1 && (int)AMLIGetNameSpaceObject("_REG", a1, &hHeap, 1) >= 0 )
      {
        memset(v14, 0, 0x50uLL);
        v10 = *v7;
        WORD1(v14[0]) = 1;
        v14[2] = v10;
        WORD1(v14[5]) = 1;
        v14[7] = 0LL;
        AMLIEvalNameSpaceObject((__int64 *)hHeap, 0LL, 2, (__int64)v14);
        AMLIDereferenceHandleEx((volatile signed __int32 *)hHeap);
      }
    }
    v11 = (unsigned int)AMLIRegEventHandler(*((_DWORD *)a2 + 8), *v7, 0LL, 0LL) != 0 ? 0xC0000001 : 0;
    ExAcquireFastMutex(&AcpiOpRegionLock);
    v12 = *a2;
    if ( *(__int64 **)(*a2 + 8) != a2 || (v13 = (__int64 **)a2[1], *v13 != a2) )
    {
      __fastfail(3u);
    }
    *v13 = (__int64 *)v12;
    *(_QWORD *)(v12 + 8) = v13;
    a2[1] = (__int64)a2;
    *a2 = (__int64)a2;
    ExReleaseFastMutex(&AcpiOpRegionLock);
    ExFreePoolWithTag(a2, 0);
    return v11;
  }
}
