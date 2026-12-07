/*
 * XREFs of _CmDeleteInterfaceClassMappedPropertyFromRegValue
 * Callers:
 *     _CmSetInterfaceClassMappedProperty
 * Callees:
 *     _CmOpenInterfaceClassRegKey
 *     _PnpCtxRegDeleteValue
 *     _PnpOpenPropertiesKey
 *     ZwClose
 */

__int64 __fastcall CmDeleteInterfaceClassMappedPropertyFromRegValue(__int64 a1, const WCHAR *a2, HANDLE a3, __int64 a4)
{
  unsigned int v4; // r11d
  int v5; // ebx
  __int64 v9; // r8
  DEVPROPKEY **v10; // rcx
  DEVPROPKEY *v11; // rdi
  DEVPROPKEY **v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // edi
  int v18; // [rsp+28h] [rbp-40h]
  HANDLE v19; // [rsp+40h] [rbp-28h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp+20h] BYREF

  v4 = *(_DWORD *)(a4 + 16);
  v5 = 0;
  v19 = 0LL;
  Handle = 0LL;
  if ( v4 < 2 )
  {
    return (unsigned int)-1073741264;
  }
  v9 = 0LL;
  v10 = &off_140B50770;
  do
  {
    v11 = *v10;
    v12 = v10;
    if ( v4 == (*v10)->pid )
    {
      v13 = *(_QWORD *)a4 - *(_QWORD *)&v11->fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&v11->fmtid.Data1 )
      {
        v13 = *(_QWORD *)(a4 + 8) - *(_QWORD *)v11->fmtid.Data4;
      }
      if ( !v13 )
      {
        break;
      }
    }
    v12 = 0LL;
    v9 = (unsigned int)(v9 + 1);
    v10 += 2;
  }
  while ( !(_DWORD)v9 );
  if ( !v12 )
  {
    return (unsigned int)-1073741264;
  }
  if ( v4 == 2 )
  {
    v14 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1;
    if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data1 )
    {
      v14 = *(_QWORD *)(a4 + 8) - *(_QWORD *)DEVPKEY_DeviceInterfaceClass_DefaultInterface.fmtid.Data4;
    }
    if ( !v14 )
    {
      if ( !a3 )
      {
        v5 = CmOpenInterfaceClassRegKey(a1, a2, v9, a4, 1u, 0, &v19, 0LL);
        if ( v5 < 0 )
        {
LABEL_24:
          if ( v19 )
          {
            ZwClose(v19);
          }
          return (unsigned int)v5;
        }
        a3 = v19;
      }
      v5 = PnpOpenPropertiesKey(a1, (__int64)a3, 0LL, 2u, 0, v18, &Handle);
      if ( v5 == -1073741772 )
      {
        v5 = -1073741275;
      }
      else if ( v5 >= 0 )
      {
        v16 = PnpCtxRegDeleteValue(v15, Handle, L"Default");
        ZwClose(Handle);
        if ( v16 != -1073741772 && v16 != -1073741444 && v16 < 0 )
        {
          v5 = v16;
        }
      }
      goto LABEL_24;
    }
  }
  return (unsigned int)v5;
}
