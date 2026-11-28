/*
 * XREFs of PmIoctlSetDriveLayout @ 0x14001F008
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400088C0 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140008E00 (-PmFilterDeviceControlLegacy@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmSetDriveLayoutEx @ 0x140023410 (PmSetDriveLayoutEx.c)
 */

__int64 __fastcall PmIoctlSetDriveLayout(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r13
  struct _KMUTANT *v4; // rbx
  unsigned int v5; // r9d
  signed int v6; // edi
  unsigned int *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int v10; // eax
  unsigned int v11; // ebp
  unsigned int v12; // eax
  _DWORD *Pool2; // rax
  int *v14; // rsi
  unsigned int v15; // r8d
  _DWORD *v16; // rdx
  __int64 v17; // r9
  _QWORD *v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // eax
  _DWORD *v21; // r14
  int *v22; // rcx
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rax

  v2 = a2[23];
  v4 = *(struct _KMUTANT **)(a1 + 64);
  v5 = *(_DWORD *)(v2 + 16);
  if ( v5 < 8 )
    return (unsigned int)-1073741820;
  v7 = (unsigned int *)a2[3];
  v8 = 0xFFFFFFFFLL;
  v9 = *v7;
  if ( (unsigned __int64)(32 * v9) > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v10 = 32 * v9 + 8;
  v11 = -1;
  if ( v10 >= 8 )
    v11 = 32 * v9 + 8;
  v6 = (unsigned int)(32 * v9) >= 0xFFFFFFF8 ? 0xC0000095 : 0;
  if ( v10 >= 8 )
  {
    if ( v5 < v11 )
      return (unsigned int)-1073741820;
    if ( (unsigned __int64)(144 * v9) > 0xFFFFFFFF )
    {
      return (unsigned int)-1073741675;
    }
    else
    {
      v12 = 144 * v9 + 48;
      if ( v12 >= 0x30 )
        v8 = v12;
      v6 = (unsigned int)(144 * v9) >= 0xFFFFFFD0 ? 0xC0000095 : 0;
      if ( v12 >= 0x30 )
      {
        Pool2 = (_DWORD *)ExAllocatePool2(66LL, v8, 1414557008LL);
        v14 = Pool2;
        if ( Pool2 )
        {
          v15 = *v7;
          *Pool2 = 0;
          Pool2[1] = v15;
          Pool2[2] = v7[1];
          if ( v15 )
          {
            v16 = v7 + 7;
            v17 = v15;
            v18 = Pool2 + 16;
            do
            {
              v19 = *(_QWORD *)(v16 - 5);
              *((_DWORD *)v18 - 4) = 0;
              *(v18 - 1) = v19;
              *v18 = *(_QWORD *)(v16 - 3);
              v18 += 18;
              LODWORD(v19) = *v16;
              v16 += 8;
              *((_DWORD *)v18 - 34) = v19;
              *((_BYTE *)v18 - 132) = *((_BYTE *)v16 - 25);
              *((_BYTE *)v18 - 128) = *((_BYTE *)v16 - 28);
              *((_BYTE *)v18 - 127) = *((_BYTE *)v16 - 27);
              *((_BYTE *)v18 - 126) = *((_BYTE *)v16 - 26);
              *((_DWORD *)v18 - 31) = *(v16 - 9);
              --v17;
            }
            while ( v17 );
          }
          KeWaitForSingleObject(&v4[1], Executive, 0, 0, 0LL);
          v6 = PmSetDriveLayoutEx(v4, v14);
          KeReleaseMutex(v4 + 1, 0);
          if ( v6 >= 0 )
          {
            v20 = v14[1];
            if ( v20 )
            {
              v21 = v7 + 7;
              v22 = v14 + 18;
              v23 = v20;
              do
              {
                v24 = *v22;
                v22 += 36;
                *v21 = v24;
                v21 += 8;
                --v23;
              }
              while ( v23 );
            }
            v25 = *(unsigned int *)(v2 + 8);
            if ( (unsigned int)v25 >= v11 )
              v25 = v11;
            a2[7] = v25;
          }
          ExFreePoolWithTag(v14, 0);
        }
        else
        {
          return (unsigned int)-1073741670;
        }
      }
    }
  }
  return (unsigned int)v6;
}
