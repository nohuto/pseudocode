/*
 * XREFs of DpiLdaLinkDeviceToChain
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiFdoIsPostDevice
 */

__int64 __fastcall DpiLdaLinkDeviceToChain(PDEVICE_OBJECT a1)
{
  _QWORD *DeviceExtension; // rdi
  unsigned int v2; // esi
  __int64 v3; // r15
  __int64 i; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rbp
  _QWORD *v9; // r14

  DeviceExtension = a1->DeviceExtension;
  v2 = 0;
  v3 = DeviceExtension[5];
  for ( i = *(_QWORD *)(v3 + 56); *(_QWORD *)i != *(_QWORD *)(v3 + 56); i = *(_QWORD *)i )
  {
    if ( (*(_DWORD *)(i + 16) != 1953656900 || *(_DWORD *)(i + 20) != 4)
      && *(_DWORD *)(i + 500) == *((_DWORD *)DeviceExtension + 125) )
    {
      if ( !DeviceExtension[21] )
      {
        v5 = *(_QWORD *)(i + 168);
        DeviceExtension[21] = v5;
        ++*(_DWORD *)(v5 + 104);
        v6 = *(_QWORD *)(i + 1480);
        DeviceExtension[185] = v6;
        ++*(_DWORD *)(v6 + 8);
        v7 = *(_QWORD *)(i + 1488);
        DeviceExtension[186] = v7;
        ++*(_DWORD *)(v7 + 8);
      }
      if ( *((_BYTE *)DeviceExtension + 508) == 1 )
      {
        v8 = DeviceExtension;
        v9 = (_QWORD *)i;
      }
      else
      {
        if ( *(_BYTE *)(i + 508) != 1 )
        {
          continue;
        }
        v8 = (_QWORD *)i;
        v9 = DeviceExtension;
      }
      if ( *((_BYTE *)v9 + 508) == 1 || *((_DWORD *)v8 + 710) >= *((_DWORD *)v8 + 126) )
      {
        v2 = -1071774666;
        WdLogSingleEntry1(2LL, -1071774666LL);
        WdLogGlobalForLineNumber = 309;
        return v2;
      }
      KeEnterCriticalRegion();
      if ( *(_BYTE *)(i + 484) )
      {
        DpiCheckForOutstandingD3Requests(i);
      }
      ExAcquireResourceSharedLite(*(PERESOURCE *)(i + 168), 1u);
      v9[354] = v8[3];
      *((_DWORD *)v9 + 710) = *((_DWORD *)v8 + 710);
      *(_QWORD *)(v8[354] + 8LL * (unsigned int)(*((_DWORD *)v8 + 710))++) = v9[3];
      if ( DpiFdoIsPostDevice(v9[3]) )
      {
        *(_BYTE *)(DeviceExtension[21] + 108LL) = 1;
      }
      if ( *(_BYTE *)(i + 484) )
      {
        DpiEnableD3Requests(*(_QWORD *)(i + 24));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(i + 168));
      KeLeaveCriticalRegion();
    }
  }
  return v2;
}
