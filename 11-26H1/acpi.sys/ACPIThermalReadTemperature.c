/*
 * XREFs of ACPIThermalReadTemperature
 * Callers:
 *     ACPIThermalWorker
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIThermalUpdateTemperature
 */

NTSTATUS __fastcall ACPIThermalReadTemperature(_QWORD *a1, char a2)
{
  __int64 v2; // rbx
  unsigned int v3; // r8d
  unsigned int v6; // r9d
  int *v7; // rsi
  unsigned int v8; // ecx
  unsigned int v9; // edx
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // ecx
  _IRP *v17; // rcx
  __int64 v18; // rcx
  _DEVICE_OBJECT *v19; // rdi
  __int64 v20; // rdx
  NTSTATUS result; // eax
  int v22; // edx
  __int64 v23; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1[25];
  v23 = 0LL;
  v3 = 0;
  v6 = -1;
  v7 = (int *)(v2 + 224);
  *(_QWORD *)(v2 + 224) = 0LL;
  *(_DWORD *)(v2 + 232) = 0;
  if ( a2 )
  {
    goto LABEL_40;
  }
  v8 = *(_DWORD *)(v2 + 104);
  *v7 = -1;
  if ( v8 )
  {
    v9 = *(_DWORD *)(v2 + 108);
    v3 = v8 < v9 ? v9 - v8 : 0;
    if ( ~v9 > v8 )
    {
      v6 = v8 + v9;
    }
  }
  v10 = *(_DWORD *)(v2 + 20);
  if ( v10 )
  {
    if ( v10 > *(_DWORD *)(v2 + 16) )
    {
      if ( v10 < v6 )
      {
        v6 = v10 + 1;
      }
    }
    else if ( v10 > v3 )
    {
      v3 = v10 - 1;
    }
  }
  v11 = *(_DWORD *)(v2 + 24);
  if ( v11 )
  {
    if ( v11 > *(_DWORD *)(v2 + 16) )
    {
      if ( v11 < v6 )
      {
        v6 = v11 + 1;
      }
    }
    else if ( v11 > v3 )
    {
      v3 = v11 - 1;
    }
  }
  v12 = *(_DWORD *)(v2 + 28);
  if ( v12 )
  {
    if ( v12 > *(_DWORD *)(v2 + 16) )
    {
      if ( v12 < v6 )
      {
        v6 = v12 + 1;
      }
    }
    else if ( v12 > v3 )
    {
      v3 = v12 - 1;
    }
  }
  v13 = *(_DWORD *)(v2 + 76);
  if ( v13 )
  {
    if ( v13 > *(_DWORD *)(v2 + 16) )
    {
      if ( v13 < v6 )
      {
        v6 = v13 + 1;
      }
    }
    else if ( v13 > v3 )
    {
      v3 = v13 - 1;
    }
  }
  v14 = *(unsigned __int8 *)(v2 + 32);
  if ( (_BYTE)v14 )
  {
    v15 = 0LL;
    do
    {
      v16 = *(_DWORD *)(v2 + 4 * v15 + 36);
      if ( v16 )
      {
        if ( v16 > *(_DWORD *)(v2 + 16) )
        {
          if ( v16 < v6 )
          {
            v6 = v16 + 1;
          }
        }
        else if ( v16 > v3 )
        {
          v3 = v16 - 1;
        }
      }
      v15 = (unsigned int)(v15 + 1);
    }
    while ( (unsigned int)v15 < v14 );
  }
  if ( v3 || v6 != -1 )
  {
LABEL_40:
    v17 = *(_IRP **)(v2 + 208);
    *(_DWORD *)(v2 + 228) = v3;
    *(_DWORD *)(v2 + 232) = v6;
    IoReuseIrp(v17, STATUS_NOT_SUPPORTED);
    v18 = *(_QWORD *)(*(_QWORD *)(v2 + 208) + 184LL);
    *(_BYTE *)(v18 - 72) = 14;
    *(_DWORD *)(v18 - 48) = 2703504;
    *(_DWORD *)(v18 - 56) = 12;
    *(_DWORD *)(v18 - 64) = 4;
    *(_QWORD *)(*(_QWORD *)(v2 + 208) + 24LL) = v7;
    v19 = *(_DEVICE_OBJECT **)(v2 + 216);
    if ( a2 )
    {
      result = IoSynchronousCallDriver(*(PDEVICE_OBJECT *)(v2 + 216), *(PIRP *)(v2 + 208));
      if ( result < 0 )
      {
        *(_BYTE *)(v2 + 272) = 1;
        return result;
      }
      v22 = *v7;
      *(_BYTE *)(v2 + 272) = 0;
      ACPIThermalUpdateTemperature(a1, v22);
    }
    else
    {
      KeClearEvent((PRKEVENT)(v2 + 248));
      AcpiGetDriverProxyWrappedEndpoint(&v23, (__int64)ACPIThermalReadTemperatureComplete);
      v20 = *(_QWORD *)(*(_QWORD *)(v2 + 208) + 184LL);
      *(_QWORD *)(v20 - 16) = v23;
      *(_QWORD *)(v20 - 8) = a1;
      *(_BYTE *)(v20 - 69) = -32;
      IofCallDriver(v19, *(PIRP *)(v2 + 208));
    }
  }
  return 0;
}
