/*
 * XREFs of PiDevCfgConfigureDeviceKeyCallback
 * Callers:
 *     <none>
 * Callees:
 *     _wcsicmp
 *     IopCreateRegistryKeyEx
 *     IopOpenRegistryKeyEx
 *     PiDevCfgCopyDeviceKeys
 *     PiDevCfgCopyDeviceProperties
 *     ZwClose
 */

__int64 __fastcall PiDevCfgConfigureDeviceKeyCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        void *a5,
        void *a6,
        __int64 a7)
{
  void *v7; // rdi
  unsigned int v11; // eax
  unsigned int v12; // ebx
  void *v14; // rdx
  HANDLE v15; // rcx
  NTSTATUS v16; // eax
  int v17; // eax
  int v18; // [rsp+20h] [rbp-30h]
  HANDLE Handle; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING v20; // [rsp+38h] [rbp-18h] BYREF
  void *v21; // [rsp+80h] [rbp+30h] BYREF

  Handle = 0LL;
  v7 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  if ( *(_DWORD *)(a3 + 16) == 16 && !wcsicmp(*(const wchar_t **)a3, L"Properties") )
  {
    v11 = PiDevCfgCopyDeviceProperties(a5, a6, *(unsigned __int16 **)(a2 + 8), 1u, v18, a7);
LABEL_4:
    v12 = v11;
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(a3 + 8) & 1) == 0 || (a4 & 0x801) != 0x800 )
  {
    v14 = a6;
    v15 = a5;
LABEL_12:
    v11 = PiDevCfgCopyDeviceKeys(v15, v14, a3, a7);
    goto LABEL_4;
  }
  v20.Buffer = L"Classes";
  *(_DWORD *)&v20.Length = 1048590;
  v16 = IopOpenRegistryKeyEx(&Handle, a5, &v20, 0x20019u);
  v12 = v16;
  if ( v16 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v12 = 0;
    goto LABEL_5;
  }
  if ( v16 >= 0 )
  {
    v17 = IopCreateRegistryKeyEx(&v21, a6, &v20, 0x2001Fu, 0, 0LL);
    v7 = v21;
    v12 = v17;
    if ( v17 >= 0 )
    {
      v15 = Handle;
      v14 = v21;
      goto LABEL_12;
    }
  }
LABEL_5:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v7 )
  {
    ZwClose(v7);
  }
  return v12;
}
