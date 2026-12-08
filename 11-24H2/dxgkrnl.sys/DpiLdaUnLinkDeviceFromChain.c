/*
 * XREFs of DpiLdaUnLinkDeviceFromChain
 * Callers:
 *     DpiAddDevice
 *     DpiFdoHandleRemoveDevice
 * Callees:
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiFdoIsPostDevice
 */

__int64 __fastcall DpiLdaUnLinkDeviceFromChain(PDEVICE_OBJECT a1)
{
  _QWORD *DeviceExtension; // rdi
  __int64 v2; // r14
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rsi
  _QWORD *v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // rcx

  DeviceExtension = a1->DeviceExtension;
  v2 = DeviceExtension[5];
  v3 = *(_QWORD *)(v2 + 56);
  if ( *(_QWORD *)v3 != v3 )
  {
    do
    {
      if ( (*(_DWORD *)(v3 + 16) != 1953656900 || *(_DWORD *)(v3 + 20) != 4)
        && *(_DWORD *)(v3 + 500) == *((_DWORD *)DeviceExtension + 125) )
      {
        v4 = DeviceExtension[21];
        if ( v4 )
        {
          --*(_DWORD *)(v4 + 104);
          v5 = DeviceExtension[185];
          DeviceExtension[21] = 0LL;
          --*(_DWORD *)(v5 + 8);
          v6 = DeviceExtension[186];
          DeviceExtension[185] = 0LL;
          --*(_DWORD *)(v6 + 8);
          DeviceExtension[186] = 0LL;
        }
        if ( *((_BYTE *)DeviceExtension + 508) == 1 )
        {
          v7 = DeviceExtension;
          v8 = (_QWORD *)v3;
LABEL_11:
          KeEnterCriticalRegion();
          if ( *(_BYTE *)(v3 + 484) )
          {
            DpiCheckForOutstandingD3Requests(v3);
          }
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v3 + 168), 1u);
          --*((_DWORD *)v7 + 710);
          v9 = *((unsigned int *)v8 + 710);
          if ( (unsigned int)v9 < *((_DWORD *)v7 + 126) - 1 )
          {
            v10 = (unsigned int)(v9 + 1);
            do
            {
              v11 = v7[354];
              v12 = *(_QWORD *)(v11 + 8 * v10);
              if ( !v12 )
              {
                break;
              }
              *(_QWORD *)(v11 + 8 * v9) = v12;
              v10 = (unsigned int)(v10 + 1);
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7[354] + 8 * v9) + 64LL) + 2840LL) = v9;
              v9 = (unsigned int)(v9 + 1);
            }
            while ( (unsigned int)v9 < *((_DWORD *)v7 + 126) - 1 );
          }
          *(_QWORD *)(v7[354] + 8 * v9) = 0LL;
          v13 = v8[3];
          v8[354] = 0LL;
          if ( DpiFdoIsPostDevice(v13) )
          {
            *(_BYTE *)(*(_QWORD *)(v3 + 168) + 108LL) = 0;
          }
          if ( *(_BYTE *)(v3 + 484) )
          {
            DpiEnableD3Requests(*(_QWORD *)(v3 + 24));
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v3 + 168));
          KeLeaveCriticalRegion();
          goto LABEL_22;
        }
        if ( *(_BYTE *)(v3 + 508) == 1 )
        {
          v7 = (_QWORD *)v3;
          v8 = DeviceExtension;
          goto LABEL_11;
        }
      }
LABEL_22:
      v3 = *(_QWORD *)v3;
    }
    while ( *(_QWORD *)v3 != *(_QWORD *)(v2 + 56) );
  }
  return 0LL;
}
