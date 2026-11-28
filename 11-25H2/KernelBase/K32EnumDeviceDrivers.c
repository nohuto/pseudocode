/*
 * XREFs of K32EnumDeviceDrivers @ 0x1801060A0
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline @ 0x180125A2C (Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline.c)
 */

BOOL __stdcall K32EnumDeviceDrivers(LPVOID *lpImageBase, DWORD cb, LPDWORD lpcbNeeded)
{
  unsigned int v5; // ebx
  ULONG i; // r14d
  __int64 v7; // rdx
  __int64 v8; // rcx
  _DWORD *v9; // rdi
  bool v10; // r15
  NTSTATUS v11; // esi
  unsigned int v12; // r15d
  DWORD v13; // r12d
  ULONG v15; // ecx
  NTSTATUS v16; // ecx
  ULONG ReturnLength; // [rsp+20h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-30h]
  BOOLEAN NewValue; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0;
  ReturnLength = 0;
  for ( i = 1328; ; i = 296 * v12 + 8 )
  {
    v9 = LocalAlloc(0, i);
    hMem = v9;
    if ( !v9 )
    {
      v15 = 1450;
      goto LABEL_14;
    }
    NewValue = 0;
    v10 = 0;
    if ( (unsigned int)Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline(v8, v7) )
      v10 = RtlAdjustPrivilege(0x14u, 1u, 0, &NewValue) >= 0;
    v11 = NtQuerySystemInformation(SystemModuleInformation, v9, i, &ReturnLength);
    if ( v10 )
      RtlAdjustPrivilege(0x14u, NewValue, 0, &NewValue);
    v12 = *v9;
    if ( v11 >= 0 )
      break;
    LocalFree(v9);
    v16 = -1073741820;
    if ( v11 != -1073741820 )
    {
      v16 = v11;
LABEL_19:
      v15 = RtlNtStatusToDosError(v16);
LABEL_14:
      SetLastError_0(v15);
      return 0;
    }
    if ( 296 * v12 + 8 <= i )
      goto LABEL_19;
  }
  v13 = cb >> 3;
  while ( v5 < v12 && v5 != v13 )
  {
    lpImageBase[v5] = *(LPVOID *)&v9[74 * v5 + 6];
    ++v5;
  }
  *lpcbNeeded = 8 * v12;
  LocalFree(v9);
  return 1;
}
