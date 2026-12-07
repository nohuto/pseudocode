/*
 * XREFs of PnpDeviceBiosResourcesToNtResources
 * Callers:
 *     PnpBiosGetDeviceResourceList
 * Callees:
 *     PnpBiosResourcesToNtResources
 */

__int64 __fastcall PnpDeviceBiosResourcesToNtResources(__int64 a1, _BYTE *a2, unsigned int a3, __int64 *a4)
{
  __int64 v4; // rbx
  __int64 v6; // r8
  ULONG_PTR v8; // rcx
  int v9; // ebp
  char v10; // di
  KIRQL v11; // al
  int v12; // r9d
  __int64 i; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rax

  v4 = a1;
  v6 = a3 | 2;
  v8 = *(_QWORD *)(a1 + 768);
  if ( (*(_QWORD *)(v4 + 8) & 0x10000000000LL) == 0 )
  {
    v6 = a3;
  }
  v9 = PnpBiosResourcesToNtResources(v8, a2, v6, a4);
  if ( v9 >= 0 && *a4 )
  {
    v10 = 0;
    v11 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    while ( v4 )
    {
      if ( _bittest64((const signed __int64 *)(v4 + 8), 0x25u) )
      {
        v10 = 1;
        break;
      }
      v4 = *(_QWORD *)(v4 + 792);
    }
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v11);
    if ( v10 )
    {
      v12 = *(_DWORD *)(*a4 + 28);
      for ( i = *a4 + 32; v12; --v12 )
      {
        v14 = i + 8;
        v15 = i + ((32LL * *(unsigned int *)(i + 4)) | 8);
        i = v15;
        while ( v14 < v15 )
        {
          if ( (*(_BYTE *)(v14 + 1) == 1
             || *(_BYTE *)(v14 + 1) == 3
             || (unsigned int)*(unsigned __int8 *)(v14 + 1) - 6 <= 1)
            && *(_BYTE *)(v14 + 2) == 3 )
          {
            *(_BYTE *)(v14 + 2) = 1;
          }
          v14 += 32LL;
        }
      }
    }
  }
  return (unsigned int)v9;
}
