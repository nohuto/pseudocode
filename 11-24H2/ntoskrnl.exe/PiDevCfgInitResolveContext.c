/*
 * XREFs of PiDevCfgInitResolveContext
 * Callers:
 *     PiDevCfgConfigureDeviceKeys
 *     PiDevCfgVerifyDeviceAllowed
 * Callees:
 *     _PnpCtxRegDeleteTree
 *     ExAllocatePool2
 *     IopOpenRegistryKeyEx
 *     PiDevCfgFreeResolveContext
 *     PiDrvDbResolveKeyFilePaths
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgInitResolveContext(__int64 a1, void *a2, __int64 a3)
{
  NTSTATUS v5; // eax
  int v6; // ebx
  PVOID Pool2; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  _QWORD *v10; // rcx
  NTSTATUS v11; // eax
  UNICODE_STRING v13; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp+10h] BYREF

  Handle = 0LL;
  *(_DWORD *)(&v13.MaximumLength + 1) = 0;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(_QWORD *)a3 = a1;
  *(_QWORD *)(a3 + 16) = 0LL;
  v13.Buffer = L"Variables";
  ObjectAttributes.RootDirectory = a2;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &v13;
  *(_DWORD *)&v13.Length = 1310738;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwOpenKey((PHANDLE)(a3 + 16), KEY_READ, &ObjectAttributes);
  v6 = v5;
  if ( v5 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    if ( v5 < 0 )
    {
      goto LABEL_13;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x7F0uLL, 'cdpP');
    *(_QWORD *)(a3 + 24) = Pool2;
    if ( !Pool2 )
    {
      v6 = -1073741670;
      goto LABEL_13;
    }
    v8 = 0LL;
    v9 = 127LL;
    do
    {
      v10 = (_QWORD *)(v8 + *(_QWORD *)(a3 + 24));
      v8 += 16LL;
      v10[1] = v10;
      *v10 = v10;
      --v9;
    }
    while ( v9 );
  }
  *(_DWORD *)&v13.Length = 3014700;
  v13.Buffer = L"Setup\\ResolveFilePaths";
  v11 = IopOpenRegistryKeyEx(&Handle, a2, &v13, 0x20019u);
  v6 = v11;
  if ( v11 == STATUS_OBJECT_NAME_NOT_FOUND || v11 == STATUS_KEY_DELETED )
  {
    goto LABEL_12;
  }
  if ( v11 < 0 )
  {
    goto LABEL_13;
  }
  v6 = PiDrvDbResolveKeyFilePaths(a2);
  if ( v6 < 0 )
  {
LABEL_12:
    v6 = 0;
  }
  else
  {
    PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, (char *)Handle, 0LL);
  }
LABEL_13:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v6 < 0 )
  {
    PiDevCfgFreeResolveContext(a3);
  }
  return (unsigned int)v6;
}
