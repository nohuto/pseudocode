/*
 * XREFs of PmSetSystemCriticalFlag @ 0x140023538
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140009AB4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x140004EEC (PmGetDriveLayoutEx.c)
 */

__int64 __fastcall PmSetSystemCriticalFlag(__int64 a1)
{
  __int64 v2; // rdi
  int DriveLayout; // r10d
  int v4; // ecx
  unsigned int *v5; // rdx
  unsigned int i; // r9d
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned int *v10; // rdx
  unsigned int j; // r9d
  __int64 v12; // r8
  __int64 v13; // rax

  v2 = *((_QWORD *)PmControlObject + 8);
  DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)a1, 0LL);
  if ( DriveLayout >= 0 )
  {
    v4 = *(_DWORD *)(a1 + 912);
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        v5 = *(unsigned int **)(v2 + 192);
        for ( i = 0; i < *v5; ++i )
        {
          v7 = 7LL * i;
          if ( (v5[v7 + 7] & 0x40) == 0 && v5[v7 + 1] == 1 )
          {
            v8 = *(_QWORD *)&v5[v7 + 3] - *(_QWORD *)(a1 + 920);
            if ( !v8 )
              v8 = *(_QWORD *)&v5[v7 + 5] - *(_QWORD *)(a1 + 928);
            if ( !v8 )
            {
              v9 = *(_QWORD *)(a1 + 8);
              *(_BYTE *)(a1 + 604) = 1;
              *(_DWORD *)(*(_QWORD *)(a1 + 8) + 48LL) = v5[v7 + 7] | *(_DWORD *)(v9 + 48);
              v5[v7 + 7] |= 0x40u;
            }
          }
          v5 = *(unsigned int **)(v2 + 192);
        }
      }
    }
    else
    {
      v10 = *(unsigned int **)(v2 + 192);
      for ( j = 0; j < *v10; ++j )
      {
        v12 = 7LL * j;
        if ( (v10[v12 + 7] & 0x40) == 0 && !v10[v12 + 1] && v10[v12 + 3] == *(_DWORD *)(a1 + 920) )
        {
          v13 = *(_QWORD *)(a1 + 8);
          *(_BYTE *)(a1 + 604) = 1;
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 48LL) = v10[v12 + 7] | *(_DWORD *)(v13 + 48);
          v10[v12 + 7] |= 0x40u;
        }
        v10 = *(unsigned int **)(v2 + 192);
      }
    }
  }
  return (unsigned int)DriveLayout;
}
