/*
 * XREFs of _CmSetDeviceMappedProperty
 * Callers:
 *     _CmDeleteDeviceWorker
 *     _PnpDispatchDevice
 * Callees:
 *     _CmDeleteDeviceMappedPropertyFromDriverKeyRegValue
 *     _CmDeleteDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmIsRootDevice
 *     _CmSetDeviceMappedPropertyFromDriverKeyRegValue
 *     _CmSetDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmSetDeviceMappedPropertyFromRegProp
 *     _PnpObjectRaisePropertyChangeEvent
 */

__int64 __fastcall CmSetDeviceMappedProperty(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        PLARGE_INTEGER Time,
        unsigned int a8)
{
  unsigned int v11; // ebx
  __int64 i; // rdx
  __int64 v13; // r8
  unsigned int j; // edx
  __int64 v15; // r8
  unsigned int k; // edx
  __int64 v17; // r8
  unsigned int m; // edx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // eax

  v11 = -1073741802;
  if ( !a4 )
  {
    if ( CmIsRootDevice(a2) )
    {
      return (unsigned int)-1073741790;
    }
    else
    {
      for ( i = 0LL; (unsigned int)i < 0x21; i = (unsigned int)(i + 1) )
      {
        v13 = (__int64)*(&CmDeviceRegPropMap + 3 * i);
        if ( v13 && *(_DWORD *)(a5 + 16) == *(_DWORD *)(v13 + 16) )
        {
          v22 = *(_QWORD *)a5 - *(_QWORD *)v13;
          if ( *(_QWORD *)a5 == *(_QWORD *)v13 )
          {
            v22 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v13 + 8);
          }
          if ( !v22 )
          {
            v11 = CmSetDeviceMappedPropertyFromRegProp(a1, (int)a2, (int)a3, a5, a6, (int *)Time, a8);
            if ( v11 != -1073741802 )
            {
              return v11;
            }
            break;
          }
        }
      }
      for ( j = 0; j < 0xD; ++j )
      {
        v15 = (__int64)*(&off_140B53FC0 + 4 * j);
        if ( *(_DWORD *)(a5 + 16) == *(_DWORD *)(v15 + 16) )
        {
          v23 = *(_QWORD *)a5 - *(_QWORD *)v15;
          if ( *(_QWORD *)a5 == *(_QWORD *)v15 )
          {
            v23 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v15 + 8);
          }
          if ( !v23 )
          {
            if ( a6 < 2 )
            {
              CmDeleteDeviceMappedPropertyFromDriverKeyRegValue(a1, (int)a2, a5);
            }
            else
            {
              CmSetDeviceMappedPropertyFromDriverKeyRegValue(a1, (int)a2, a5, a6, Time, a8);
            }
            v11 = -1073741802;
            break;
          }
        }
      }
      for ( k = 0; k < 2; ++k )
      {
        v17 = (__int64)*(&off_140B51010 + 4 * k);
        if ( *(_DWORD *)(a5 + 16) == *(_DWORD *)(v17 + 16) )
        {
          v24 = *(_QWORD *)a5 - *(_QWORD *)v17;
          if ( *(_QWORD *)a5 == *(_QWORD *)v17 )
          {
            v24 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v17 + 8);
          }
          if ( !v24 )
          {
            if ( a6 < 2 )
            {
              v25 = CmDeleteDeviceMappedPropertyFromInstanceKeyRegValue(a1, (int)a2, a3, a5);
            }
            else
            {
              v25 = CmSetDeviceMappedPropertyFromInstanceKeyRegValue(a1, (int)a2, a3, a5, a6, Time, a8);
            }
            v11 = v25;
            if ( v25 >= 0 )
            {
              PnpObjectRaisePropertyChangeEvent(
                a1,
                (unsigned __int16 *)a2,
                1LL,
                (__int64)a3,
                0LL,
                (const DEVPROPKEY *)a5);
              return v11;
            }
            if ( v25 != -1073741802 )
            {
              return v11;
            }
            break;
          }
        }
      }
      for ( m = 0; m < 0x1C; ++m )
      {
        v19 = (__int64)*(&off_140B53490 + 2 * m);
        if ( *(_DWORD *)(a5 + 16) == *(_DWORD *)(v19 + 16) )
        {
          v20 = *(_QWORD *)a5 - *(_QWORD *)v19;
          if ( *(_QWORD *)a5 == *(_QWORD *)v19 )
          {
            v20 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v19 + 8);
          }
          if ( !v20 )
          {
            return (unsigned int)-1073741790;
          }
        }
      }
    }
  }
  return v11;
}
