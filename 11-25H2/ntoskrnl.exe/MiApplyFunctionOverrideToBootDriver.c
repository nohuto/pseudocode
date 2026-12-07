/*
 * XREFs of MiApplyFunctionOverrideToBootDriver
 * Callers:
 *     MiReloadBootLoadedDrivers
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     memset_0
 *     RtlApplyFunctionOverrideFixupsToImage
 *     RtlInitializeImageSystemOverride
 *     VslpEnterIumSecureMode
 */

__int64 __fastcall MiApplyFunctionOverrideToBootDriver(ULONG_PTR BugCheckParameter2)
{
  PVOID v1; // rdi
  unsigned int v3; // esi
  PVOID v4; // rt1
  int v5; // eax
  __int64 v6; // rax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int64 v9; // r9
  __int64 v11[2]; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v12; // [rsp+40h] [rbp-B8h]
  __int128 v13; // [rsp+50h] [rbp-A8h]
  __int64 v14; // [rsp+60h] [rbp-98h]
  int v15; // [rsp+68h] [rbp-90h]
  char v16[8]; // [rsp+70h] [rbp-88h] BYREF
  PVOID v17; // [rsp+78h] [rbp-80h]
  __int64 v18; // [rsp+80h] [rbp-78h]

  v1 = *(PVOID *)(BugCheckParameter2 + 48);
  v3 = *(_DWORD *)(BugCheckParameter2 + 64);
  if ( v1 != PsNtosImageBase )
  {
    v4 = *(PVOID *)&KeNumberProcessorsGroup0[17];
    if ( v1 != v4 )
    {
      if ( (MiFlags & 0x8000) != 0 )
      {
        memset_0(v16, 0, 0x68uLL);
        v17 = v1;
        v18 = 1LL;
        v5 = VslpEnterIumSecureMode(2u, 228, 0, (__int64)v16);
      }
      else
      {
        v6 = RtlInitializeImageSystemOverride((__int64)v16, v3, 1);
        v7 = *(_OWORD *)(v6 + 16);
        *(_OWORD *)v11 = *(_OWORD *)v6;
        v8 = *(_OWORD *)(v6 + 32);
        v12 = v7;
        *(_QWORD *)&v7 = *(_QWORD *)(v6 + 48);
        v15 = *(_DWORD *)(v6 + 56);
        v13 = v8;
        v14 = v7;
        v5 = RtlApplyFunctionOverrideFixupsToImage(
               v1,
               v3,
               qword_140E2DC40,
               v9,
               (struct _RTL_SYSTEM_OVERRIDE_INFORMATION *)v11);
      }
      if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741637 )
      {
        KeBugCheckEx(0x1Au, 0x1084uLL, BugCheckParameter2, *(_QWORD *)(BugCheckParameter2 + 48), v5);
      }
    }
  }
  return 1LL;
}
