/*
 * XREFs of PpDevCfgProcessDeviceOperations
 * Callers:
 *     IopInitializeDeviceInstanceKey
 *     PiProcessNewDeviceNode
 * Callees:
 *     _CmGetDeviceRegProp
 *     _PnpCtxRegDeleteTree
 *     memset_0
 *     PiDevCfgConfigureDeviceKeys
 *     PiDevCfgFreeDeviceContext
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgSetDeviceRegProp
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PpDevCfgProcessDeviceOperations(__int64 a1, void *a2)
{
  NTSTATUS v4; // eax
  int inited; // ebx
  int v7; // r14d
  unsigned __int16 *v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // [rsp+40h] [rbp-79h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-71h] BYREF
  __int128 v13; // [rsp+50h] [rbp-69h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-59h] BYREF
  _DWORD v15[32]; // [rsp+90h] [rbp-29h] BYREF
  int v16; // [rsp+120h] [rbp+67h] BYREF
  int v17; // [rsp+130h] [rbp+77h] BYREF
  int v18; // [rsp+138h] [rbp+7Fh] BYREF

  KeyHandle = 0LL;
  v13 = 0LL;
  memset_0(v15, 0, 0x58uLL);
  v16 = 0;
  v18 = 0;
  v11 = 0;
  v17 = 0;
  if ( *(_QWORD *)(a1 + 48) )
  {
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    *((_QWORD *)&v13 + 1) = L"PendingConfiguration";
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v13;
    LODWORD(v13) = 2752552;
    ObjectAttributes.RootDirectory = a2;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    v4 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    inited = v4;
    if ( v4 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      inited = 0;
    }
    else if ( v4 >= 0 )
    {
      inited = PiDevCfgInitDeviceContext(*(unsigned __int16 **)(a1 + 48), (char *)a2, v15);
      if ( inited >= 0 )
      {
        inited = PiDevCfgConfigureDeviceKeys(a1, (__int64)v15, KeyHandle, -1, &v18, 0LL);
        if ( inited >= 0 )
        {
          PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, (char *)a2, L"PendingConfiguration");
          v7 = v18;
          if ( v18 )
          {
            v8 = *(unsigned __int16 **)(a1 + 48);
            v17 = 4;
            if ( (int)CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, v8, (char *)a2, 11, &v11, (wchar_t *)&v16, &v17, 0) >= 0
              && v11 == 4
              && v17 == 4 )
            {
              v10 = v16;
            }
            else
            {
              v10 = 0;
            }
            v16 = v7 | v10;
            PiDevCfgSetDeviceRegProp(v9, (__int64)v15, 11, 4u, &v16, 4u);
          }
        }
      }
    }
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
  }
  else
  {
    inited = -1073741808;
  }
  PiDevCfgFreeDeviceContext((__int64)v15);
  return (unsigned int)inited;
}
