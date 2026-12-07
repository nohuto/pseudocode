/*
 * XREFs of PciVirtualizationConfigureAcs
 * Callers:
 *     PciDevice_Remove
 *     PciDeviceStartWorker
 *     PciSecurityInterface_SetAcs
 *     PciVirtualization_EnableVirtualization
 * Callees:
 *     PciSetDeviceAcsScenarios
 */

void __fastcall PciVirtualizationConfigureAcs(__int64 a1, int a2, int a3)
{
  __int64 v6; // r9
  unsigned int v7; // esi
  __int64 v8; // rcx
  unsigned int v9; // edi
  int v10; // edi
  int v11; // esi
  __int64 i; // rbx
  int v13; // r10d
  __int16 *v14; // r9
  int v15; // r8d
  unsigned int j; // r11d
  int v17; // edx
  __int16 v18; // cx
  int v19; // eax
  int v20; // edx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  v7 = *(_DWORD *)(a1 + 2176);
  v8 = *(_QWORD *)(a1 + 216);
  v9 = a3 | v7 & ~a2;
  *(_DWORD *)(a1 + 2176) = v9;
  if ( v8 && *(_WORD *)(v8 + 268) && (unsigned __int16)v9 != (unsigned __int16)v7 )
  {
    PciSetDeviceAcsScenarios(v8, 0, v9, v6);
  }
  if ( *(_QWORD *)(*(_QWORD *)(a1 + 144) + 144LL) )
  {
    v10 = (unsigned __int16)v9 | HIWORD(v9);
    v11 = v10 ^ ((unsigned __int16)v7 | HIWORD(v7));
    if ( v11 )
    {
      for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 32LL); i; i = *(_QWORD *)(i + 24) )
      {
        v13 = 0;
        v14 = (__int16 *)(i + 120);
        v15 = 0;
        for ( j = 0; j < 3; ++j )
        {
          v17 = 1 << j;
          v18 = *v14;
          v19 = v13 | (1 << j);
          if ( !*v14 )
          {
            v19 = v13;
          }
          v13 = v19;
          if ( (v17 & v11) != 0 )
          {
            if ( (v17 & v10) != 0 )
            {
              ++v18;
            }
            else
            {
              --v18;
            }
            *v14 = v18;
          }
          v20 = v15 | v17;
          if ( !v18 )
          {
            v20 = v15;
          }
          ++v14;
          v15 = v20;
        }
        if ( *(_WORD *)(i + 112) && v20 != v19 )
        {
          PciSetDeviceAcsScenarios(i, 1, v20, (__int64)v14);
        }
      }
    }
  }
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
}
