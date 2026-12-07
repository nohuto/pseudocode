/*
 * XREFs of _CmSetInterfaceClassMappedProperty
 * Callers:
 *     _CmDeleteInterfaceClassWorker
 *     _PnpDispatchInterfaceClass
 * Callees:
 *     _CmDeleteInterfaceClassMappedPropertyFromRegValue
 *     _CmSetInterfaceClassMappedPropertyFromRegValue
 *     _PnpObjectRaisePropertyChangeEvent
 */

__int64 __fastcall CmSetInterfaceClassMappedProperty(
        __int64 a1,
        WCHAR *a2,
        void *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        void *a7,
        ULONG a8)
{
  unsigned int v11; // edi
  __int64 v12; // rcx
  int v13; // eax
  int i; // edx
  __int64 v15; // rcx

  v11 = -1073741802;
  if ( !a4 )
  {
    while ( 1 )
    {
      if ( (_DWORD)a4 )
      {
        goto LABEL_15;
      }
      if ( &DEVPKEY_DeviceInterfaceClass_DefaultInterface
        && *(_DWORD *)(a5 + 16) == DEVPKEY_DeviceInterfaceClass_DefaultInterface.pid )
      {
        v12 = *(_QWORD *)a5 - *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1;
        if ( *(_QWORD *)a5 == *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1 )
        {
          v12 = *(_QWORD *)(a5 + 8) - *(_QWORD *)DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data4;
        }
        if ( !v12 )
        {
          break;
        }
      }
      LODWORD(a4) = 1;
    }
    if ( a6 < 2 )
    {
      v13 = CmDeleteInterfaceClassMappedPropertyFromRegValue(a1, a2, a3, a5);
    }
    else
    {
      v13 = CmSetInterfaceClassMappedPropertyFromRegValue(a1, a2, a3, a5, a6, a7, a8);
    }
    v11 = v13;
    if ( v13 >= 0 )
    {
      PnpObjectRaisePropertyChangeEvent(a1, a2, 4LL, (__int64)a3, 0LL, a5);
      return v11;
    }
    if ( v13 == -1073741802 )
    {
LABEL_15:
      for ( i = 0; !i; i = 1 )
      {
        if ( *(_DWORD *)(a5 + 16) == DEVPKEY_NAME.pid )
        {
          v15 = *(_QWORD *)a5 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
          if ( *(_QWORD *)a5 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
          {
            v15 = *(_QWORD *)(a5 + 8) - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
          }
          if ( !v15 )
          {
            return (unsigned int)-1073741790;
          }
        }
      }
    }
  }
  return v11;
}
