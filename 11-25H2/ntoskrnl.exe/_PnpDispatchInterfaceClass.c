/*
 * XREFs of _PnpDispatchInterfaceClass
 * Callers:
 *     <none>
 * Callees:
 *     _CmCreateInterfaceClass
 *     _CmDeleteInterfaceClass
 *     _CmGetInterfaceClassMappedPropertyFromComposite
 *     _CmGetInterfaceClassMappedPropertyFromRegValue
 *     _CmGetInterfaceClassMappedPropertyKeys
 *     _CmGetInterfaceClassMappedPropertyLocales
 *     _CmGetMatchingCommonClassList
 *     _CmOpenInterfaceClassRegKey
 *     _CmSetInterfaceClassMappedProperty
 *     _CmValidateInstallerClassName
 *     _PnpMapCmStatusToDispatchStatus
 */

__int64 __fastcall PnpDispatchInterfaceClass(_QWORD *a1, WCHAR *a2, __int64 a3, int a4, __int64 a5)
{
  __int64 (__fastcall *v5)(__int64, __int64, int); // rbx
  __int128 *v8; // r8
  int v9; // r9d
  __int64 v10; // r9
  int v11; // r9d
  int v12; // r9d
  int v13; // r9d
  int v14; // r9d
  int v15; // r9d
  int v16; // r9d
  __int64 v17; // rax
  void *v18; // r10
  _DWORD *v19; // r15
  unsigned int v20; // ebp
  unsigned __int64 v21; // r12
  _DWORD *v22; // r13
  const DEVPROPKEY *v23; // r14
  unsigned int InterfaceClassMappedPropertyFromRegValue; // ecx
  __int64 v25; // rdx
  unsigned int InterfaceClass; // eax
  int i; // r8d
  __int64 v29; // rdx
  void *v30; // [rsp+40h] [rbp-48h]
  __int128 v31; // [rsp+48h] [rbp-40h] BYREF

  v5 = 0LL;
  v8 = 0LL;
  v31 = 0LL;
  v9 = a4 - 1;
  if ( !v9 )
  {
    InterfaceClass = CmValidateInstallerClassName((__int64)a1, a2);
LABEL_20:
    InterfaceClassMappedPropertyFromRegValue = InterfaceClass;
    return PnpMapCmStatusToDispatchStatus(InterfaceClassMappedPropertyFromRegValue);
  }
  v10 = (unsigned int)(v9 - 1);
  if ( !(_DWORD)v10 )
  {
    InterfaceClass = CmOpenInterfaceClassRegKey(
                       (__int64)a1,
                       a2,
                       0LL,
                       v10,
                       *(_DWORD *)a5,
                       *(_BYTE *)(a5 + 4),
                       *(HANDLE **)(a5 + 8),
                       (_DWORD *)(a5 + 16));
    goto LABEL_20;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    InterfaceClass = CmCreateInterfaceClass(
                       (__int64)a1,
                       a2,
                       *(_DWORD *)a5,
                       (HANDLE *)(a5 + 8),
                       (_BYTE *)(a5 + 16),
                       *(_DWORD *)(a5 + 20) & 0xFFFF0000);
    goto LABEL_20;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    InterfaceClass = CmDeleteInterfaceClass(a1, a2, *(_DWORD *)a5 & 0xFFFF0000);
    goto LABEL_20;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    if ( *(_QWORD *)a5 )
    {
      *(_QWORD *)&v31 = *(_QWORD *)a5;
      v5 = PnpCmMatchCallbackRoutine;
      v8 = &v31;
      *((_QWORD *)&v31 + 1) = *(_QWORD *)(a5 + 8);
    }
    InterfaceClass = CmGetMatchingCommonClassList(
                       (__int64)a1,
                       4u,
                       (__int64)v5,
                       (__int64)v8,
                       *(_WORD **)(a5 + 16),
                       *(_DWORD *)(a5 + 24),
                       *(_DWORD **)(a5 + 32),
                       *(_DWORD *)(a5 + 40) & 0xFFFF0000);
    goto LABEL_20;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    InterfaceClass = CmGetInterfaceClassMappedPropertyKeys(
                       a1,
                       a2,
                       *(void **)a5,
                       0,
                       *(_QWORD *)(a5 + 24),
                       *(_DWORD *)(a5 + 32),
                       *(unsigned int **)(a5 + 40));
    goto LABEL_20;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    InterfaceClass = CmGetInterfaceClassMappedPropertyLocales(
                       (__int64)a1,
                       (__int64)a2,
                       0LL,
                       *(_QWORD *)(a5 + 8),
                       *(_WORD **)(a5 + 16),
                       *(_DWORD *)(a5 + 24),
                       *(_DWORD **)(a5 + 32));
    goto LABEL_20;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    if ( v16 != 1 )
    {
      InterfaceClassMappedPropertyFromRegValue = -1073741811;
      return PnpMapCmStatusToDispatchStatus(InterfaceClassMappedPropertyFromRegValue);
    }
    InterfaceClass = CmSetInterfaceClassMappedProperty(
                       (__int64)a1,
                       a2,
                       *(void **)a5,
                       *(_QWORD *)(a5 + 8),
                       *(_QWORD *)(a5 + 16),
                       *(_DWORD *)(a5 + 24),
                       *(void **)(a5 + 32),
                       *(_DWORD *)(a5 + 40));
    goto LABEL_20;
  }
  v17 = *(_QWORD *)(a5 + 8);
  v18 = *(void **)a5;
  v19 = *(_DWORD **)(a5 + 48);
  v20 = *(_DWORD *)(a5 + 40);
  v21 = *(_QWORD *)(a5 + 32);
  v22 = *(_DWORD **)(a5 + 24);
  v23 = *(const DEVPROPKEY **)(a5 + 16);
  InterfaceClassMappedPropertyFromRegValue = -1073741802;
  *v19 = 0;
  v30 = v18;
  if ( !v17 )
  {
    while ( !(_DWORD)v8 )
    {
      if ( &DEVPKEY_DeviceInterfaceClass_DefaultInterface
        && v23->pid == DEVPKEY_DeviceInterfaceClass_DefaultInterface.pid )
      {
        v25 = *(_QWORD *)&v23->fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1;
        if ( *(_QWORD *)&v23->fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1 )
        {
          v25 = *(_QWORD *)v23->fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data4;
        }
        if ( !v25 )
        {
          InterfaceClassMappedPropertyFromRegValue = CmGetInterfaceClassMappedPropertyFromRegValue(
                                                       (__int64)a1,
                                                       a2,
                                                       v18,
                                                       v23,
                                                       v22,
                                                       v21,
                                                       v20,
                                                       v19);
          if ( InterfaceClassMappedPropertyFromRegValue != -1073741802 )
          {
            return PnpMapCmStatusToDispatchStatus(InterfaceClassMappedPropertyFromRegValue);
          }
          v18 = v30;
          break;
        }
      }
      LODWORD(v8) = 1;
    }
    for ( i = 0; !i; i = 1 )
    {
      if ( v23->pid == DEVPKEY_NAME.pid )
      {
        v29 = *(_QWORD *)&v23->fmtid.Data1 - *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1;
        if ( *(_QWORD *)&v23->fmtid.Data1 == *(_QWORD *)&DEVPKEY_NAME.fmtid.Data1 )
        {
          v29 = *(_QWORD *)v23->fmtid.Data4 - *(_QWORD *)DEVPKEY_NAME.fmtid.Data4;
        }
        if ( !v29 )
        {
          InterfaceClass = CmGetInterfaceClassMappedPropertyFromComposite(a1, a2, v18, v23, v22, v21, v20, v19);
          goto LABEL_20;
        }
      }
    }
  }
  return PnpMapCmStatusToDispatchStatus(InterfaceClassMappedPropertyFromRegValue);
}
