/*
 * XREFs of _CmUpdateDevicePanelInterface
 * Callers:
 *     PiPnpRtlSetObjectProperty
 * Callees:
 *     __security_check_cookie
 *     _CmBuildDevicePanelId
 *     _CmGetDevicePanelGroup
 *     _CmGetParentDeviceContainerId
 *     _CmQueryDevicePanelPldProperty
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmUpdateDevicePanelInterface(_QWORD *a1, unsigned __int16 *a2, char *a3)
{
  wchar_t *v6; // rdi
  int v7; // eax
  int ObjectProperty; // ebx
  __int64 v10; // r14
  WCHAR *Pool2; // rax
  WCHAR *v12; // r12
  int v13; // ecx
  wchar_t *v14; // rax
  __int64 v15; // rax
  int DevicePanelGroup; // [rsp+60h] [rbp-19h] BYREF
  int v17; // [rsp+64h] [rbp-15h] BYREF
  unsigned int v18; // [rsp+68h] [rbp-11h] BYREF
  int v19; // [rsp+6Ch] [rbp-Dh] BYREF
  int v20; // [rsp+70h] [rbp-9h] BYREF
  ULONG v21; // [rsp+74h] [rbp-5h] BYREF
  __int64 v22; // [rsp+78h] [rbp-1h] BYREF
  PVOID P; // [rsp+80h] [rbp+7h] BYREF
  __int128 v24; // [rsp+88h] [rbp+Fh] BYREF

  P = 0LL;
  v21 = 0;
  v22 = 0LL;
  v20 = 0;
  DevicePanelGroup = 0;
  v24 = 0LL;
  v17 = 0;
  v6 = 0LL;
  v19 = 0;
  v18 = 0;
  v7 = CmQueryDevicePanelPldProperty(
         a1,
         a2,
         3u,
         a3,
         (__int64)&DEVPKEY_Device_PhysicalDeviceLocation,
         &P,
         &v21,
         &v22,
         &v20);
  ObjectProperty = v7;
  if ( v7 == -1073741275 )
  {
    ObjectProperty = 0;
  }
  else
  {
    if ( v7 < 0 )
    {
      goto LABEL_3;
    }
    v10 = v22;
    if ( v22 )
    {
      Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'RPNP');
      v12 = Pool2;
      if ( Pool2 )
      {
        ObjectProperty = PnpGetObjectProperty(
                           a1,
                           a2,
                           3u,
                           a3,
                           0LL,
                           (__int64)&DEVPKEY_Device_InstanceId,
                           &v19,
                           Pool2,
                           0x190u,
                           (__int64)&v18,
                           0);
        if ( ObjectProperty >= 0 )
        {
          if ( v19 == 18 && v18 >= 2 )
          {
            ObjectProperty = CmGetParentDeviceContainerId(a1, v12, &v24);
            if ( ObjectProperty >= 0 )
            {
              DevicePanelGroup = CmGetDevicePanelGroup(v10);
              v13 = 0;
              if ( ((*(_DWORD *)(v10 + 8) >> 3) & 7) != 7 )
              {
                v13 = dword_1400420E0[(*(_DWORD *)(v10 + 8) >> 3) & 7];
              }
              v17 = v13;
              v14 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x72uLL, 'RPNP');
              v6 = v14;
              if ( v14 )
              {
                ObjectProperty = CmBuildDevicePanelId((int *)&v24, DevicePanelGroup, v17, v14);
                if ( ObjectProperty >= 0 )
                {
                  v15 = -1LL;
                  do
                  {
                    ++v15;
                  }
                  while ( v6[v15] );
                  ObjectProperty = PnpSetObjectProperty(
                                     (__int64)a1,
                                     (__int64)a2,
                                     3,
                                     (__int64)a3,
                                     0LL,
                                     (__int64)&DEVPKEY_Device_PanelId,
                                     18,
                                     (__int64)v6,
                                     2 * (int)v15 + 2,
                                     0);
                  if ( ObjectProperty >= 0 )
                  {
                    ObjectProperty = PnpSetObjectProperty(
                                       (__int64)a1,
                                       (__int64)a2,
                                       3,
                                       (__int64)a3,
                                       0LL,
                                       (__int64)DEVPKEY_Device_PanelGroup,
                                       7,
                                       (__int64)&DevicePanelGroup,
                                       4u,
                                       0);
                    if ( ObjectProperty >= 0 )
                    {
                      ObjectProperty = PnpSetObjectProperty(
                                         (__int64)a1,
                                         (__int64)a2,
                                         3,
                                         (__int64)a3,
                                         0LL,
                                         (__int64)DEVPKEY_Device_PanelSide,
                                         7,
                                         (__int64)&v17,
                                         4u,
                                         0);
                    }
                  }
                }
              }
              else
              {
                ObjectProperty = -1073741801;
              }
            }
          }
          else
          {
            ObjectProperty = -1073741823;
          }
        }
        ExFreePoolWithTag(v12, 0);
        if ( v6 )
        {
          ExFreePoolWithTag(v6, 0);
        }
      }
      else
      {
        ObjectProperty = -1073741801;
      }
      goto LABEL_3;
    }
  }
  if ( (unsigned int)PnpGetObjectProperty(
                       a1,
                       a2,
                       3u,
                       a3,
                       0LL,
                       (__int64)&DEVPKEY_Device_PanelId,
                       &v19,
                       0LL,
                       0,
                       (__int64)&v18,
                       0) == -1073741789 )
  {
    PnpSetObjectProperty((__int64)a1, (__int64)a2, 3, 0LL, 0LL, (__int64)&DEVPKEY_Device_PanelId, 0, 0LL, 0, 0);
    PnpSetObjectProperty((__int64)a1, (__int64)a2, 3, 0LL, 0LL, (__int64)DEVPKEY_Device_PanelGroup, 0, 0LL, 0, 0);
    PnpSetObjectProperty((__int64)a1, (__int64)a2, 3, 0LL, 0LL, (__int64)DEVPKEY_Device_PanelSide, 0, 0LL, 0, 0);
  }
LABEL_3:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)ObjectProperty;
}
