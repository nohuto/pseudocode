/*
 * XREFs of FindDeviceDriver @ 0x1800EEC68
 * Callers:
 *     K32GetDeviceDriverFileNameA @ 0x1800EEB50 (K32GetDeviceDriverFileNameA.c)
 *     K32GetDeviceDriverBaseNameA @ 0x1800EEBE0 (K32GetDeviceDriverBaseNameA.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline @ 0x18012AA70 (Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall FindDeviceDriver(__int64 a1, _OWORD *a2)
{
  ULONG i; // esi
  _DWORD *v5; // rdi
  bool v6; // r14
  NTSTATUS v7; // ebp
  unsigned int v8; // r14d
  unsigned int j; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  _OWORD *v12; // rdx
  __int128 v13; // xmm1
  NTSTATUS v15; // ecx
  ULONG v16; // ecx
  BOOLEAN OldValue; // [rsp+60h] [rbp+18h] BYREF
  ULONG ReturnLength; // [rsp+68h] [rbp+20h] BYREF

  ReturnLength = 0;
  for ( i = 1328; ; i = 296 * v8 + 8 )
  {
    v5 = LocalAlloc(0, i);
    if ( !v5 )
    {
      v16 = 1450;
      goto LABEL_21;
    }
    OldValue = 0;
    v6 = (unsigned int)Feature_RestrictKernelAddressLeaks__private_IsEnabledDeviceUsageNoInline()
      && RtlAdjustPrivilege(0x14u, 1u, 0, &OldValue) >= 0;
    v7 = NtQuerySystemInformation(SystemModuleInformation, v5, i, &ReturnLength);
    if ( v6 )
      RtlAdjustPrivilege(0x14u, OldValue, 0, &OldValue);
    v8 = *v5;
    if ( v7 >= 0 )
      break;
    LocalFree(v5);
    if ( v7 != -1073741820 )
    {
      v15 = v7;
      goto LABEL_20;
    }
    if ( 296 * v8 + 8 <= i )
    {
      v15 = -1073741820;
LABEL_20:
      v16 = RtlNtStatusToDosError(v15);
LABEL_21:
      SetLastError_0(v16);
      return 0LL;
    }
  }
  for ( j = 0; ; ++j )
  {
    if ( j >= v8 )
    {
      LocalFree(v5);
      v16 = 6;
      goto LABEL_21;
    }
    v10 = 74LL * j;
    if ( *(_QWORD *)&v5[v10 + 6] == a1 )
      break;
  }
  v11 = 2LL;
  v12 = &v5[v10 + 2];
  do
  {
    *a2 = *v12;
    a2[1] = v12[1];
    a2[2] = v12[2];
    a2[3] = v12[3];
    a2[4] = v12[4];
    a2[5] = v12[5];
    a2[6] = v12[6];
    v13 = v12[7];
    v12 += 8;
    a2[7] = v13;
    a2 += 8;
    --v11;
  }
  while ( v11 );
  *a2 = *v12;
  a2[1] = v12[1];
  *((_QWORD *)a2 + 4) = *((_QWORD *)v12 + 4);
  LocalFree(v5);
  return 1LL;
}
