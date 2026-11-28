/*
 * XREFs of K32EnumDeviceDrivers @ 0x180108CC0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline @ 0x18012AA70 (Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline.c)
 */

BOOL __stdcall K32EnumDeviceDrivers(LPVOID *lpImageBase, DWORD cb, LPDWORD lpcbNeeded)
{
  ULONG i; // esi
  _DWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // rbx
  bool v11; // r14
  NTSTATUS v12; // edi
  unsigned int v13; // r14d
  DWORD v14; // r15d
  __int64 j; // r8
  ULONG v17; // ecx
  NTSTATUS v18; // ecx
  ULONG ReturnLength; // [rsp+20h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-30h]
  BOOLEAN OldValue; // [rsp+78h] [rbp+20h] BYREF

  ReturnLength = 0;
  for ( i = 1328; ; i = 296 * v13 + 8 )
  {
    v7 = LocalAlloc(0, i);
    v10 = v7;
    if ( !v7 )
    {
      v17 = 1450;
      goto LABEL_15;
    }
    hMem = v7;
    OldValue = 0;
    if ( (unsigned int)Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline(v9, v8) )
      v11 = RtlAdjustPrivilege(0x14u, 1u, 0, &OldValue) >= 0;
    else
      v11 = 0;
    v12 = NtQuerySystemInformation(SystemModuleInformation, v10, i, &ReturnLength);
    if ( v11 )
      RtlAdjustPrivilege(0x14u, OldValue, 0, &OldValue);
    v13 = *v10;
    if ( v12 >= 0 )
      break;
    LocalFree(v10);
    v18 = -1073741820;
    if ( v12 != -1073741820 )
    {
      v18 = v12;
LABEL_20:
      v17 = RtlNtStatusToDosError(v18);
LABEL_15:
      SetLastError_0(v17);
      return 0;
    }
    if ( 296 * v13 + 8 <= i )
      goto LABEL_20;
  }
  v14 = cb >> 3;
  for ( j = 0LL; (unsigned int)j < v13 && (_DWORD)j != v14; j = (unsigned int)(j + 1) )
    lpImageBase[j] = *(LPVOID *)&v10[74 * (unsigned int)j + 6];
  *lpcbNeeded = 8 * v13;
  LocalFree(v10);
  return 1;
}
