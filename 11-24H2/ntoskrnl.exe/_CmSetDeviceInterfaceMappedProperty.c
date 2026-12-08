/*
 * XREFs of _CmSetDeviceInterfaceMappedProperty
 * Callers:
 *     _CmDeleteDeviceInterfaceWorker
 *     _PnpDispatchDeviceInterface
 * Callees:
 *     _CmDeleteDeviceInterfaceMappedPropertyFromRegValue
 *     _CmSetDeviceInterfaceMappedPropertyFromRegValue
 *     _PnpInterfaceRaisePropertyChangeEventWorker
 */

__int64 __fastcall CmSetDeviceInterfaceMappedProperty(
        _QWORD *a1,
        const WCHAR *a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        void *a7,
        ULONG a8)
{
  unsigned int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // eax
  unsigned int i; // edx
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rcx

  v11 = -1073741802;
  if ( !a4 )
  {
    while ( (unsigned int)a4 < 3 )
    {
      v12 = (__int64)*(&off_140B547A0 + 2 * (unsigned int)a4);
      if ( v12 && *(_DWORD *)(a5 + 16) == *(_DWORD *)(v12 + 16) )
      {
        v13 = *(_QWORD *)a5 - *(_QWORD *)v12;
        if ( *(_QWORD *)a5 == *(_QWORD *)v12 )
        {
          v13 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v12 + 8);
        }
        if ( !v13 )
        {
          if ( a6 < 2 )
          {
            v14 = CmDeleteDeviceInterfaceMappedPropertyFromRegValue(a1, a2, a3, a5);
          }
          else
          {
            v14 = CmSetDeviceInterfaceMappedPropertyFromRegValue(a1, a2, a3, a5, a6, a7, a8);
          }
          v11 = v14;
          if ( v14 >= 0 )
          {
            v18 = a1[62];
            if ( v18 )
            {
              PnpInterfaceRaisePropertyChangeEventWorker(
                (__int64)a1,
                (__int64)a2,
                (__int64)a3,
                0LL,
                (const DEVPROPKEY *)a5,
                v18);
            }
            return v11;
          }
          if ( v14 != -1073741802 )
          {
            return v11;
          }
          break;
        }
      }
      LODWORD(a4) = a4 + 1;
    }
    for ( i = 0; i < 4; ++i )
    {
      v17 = (__int64)*(&off_140B55000 + 2 * i);
      if ( *(_DWORD *)(a5 + 16) == *(_DWORD *)(v17 + 16) )
      {
        v19 = *(_QWORD *)a5 - *(_QWORD *)v17;
        if ( *(_QWORD *)a5 == *(_QWORD *)v17 )
        {
          v19 = *(_QWORD *)(a5 + 8) - *(_QWORD *)(v17 + 8);
        }
        if ( !v19 )
        {
          return (unsigned int)-1073741790;
        }
      }
    }
  }
  return v11;
}
