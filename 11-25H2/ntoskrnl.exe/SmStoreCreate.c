/*
 * XREFs of SmStoreCreate
 * Callers:
 *     SmcStoreCreate
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SmStorePhysicalRequestIssue
 *     ZwSetSystemInformation
 */

int __fastcall SmStoreCreate(__int64 a1, int a2, __int128 *a3, _DWORD *a4)
{
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  int result; // eax
  int v11; // ecx
  __int64 v12; // [rsp+30h] [rbp-59h] BYREF
  __int64 SystemInformation; // [rsp+38h] [rbp-51h] BYREF
  __int64 *v14; // [rsp+40h] [rbp-49h]
  __int64 v15; // [rsp+48h] [rbp-41h]
  __int64 v16; // [rsp+50h] [rbp-39h] BYREF
  __int128 v17; // [rsp+58h] [rbp-31h]
  __int128 v18; // [rsp+68h] [rbp-21h]
  __int128 v19; // [rsp+78h] [rbp-11h]
  __int128 v20; // [rsp+88h] [rbp-1h]
  __int64 v21; // [rsp+98h] [rbp+Fh]
  int v22; // [rsp+A0h] [rbp+17h]

  v12 = 0LL;
  SystemInformation = 0x300000001LL;
  v14 = &v16;
  v15 = 88LL;
  memset_0((char *)&v16 + 4, 0, 0x54uLL);
  v8 = *a3;
  v9 = a3[1];
  LODWORD(v16) = 6;
  v17 = v8;
  v19 = a3[2];
  v21 = *((_QWORD *)a3 + 8);
  v18 = v9;
  v20 = a3[3];
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      return -1073741811;
    }
    result = ZwSetSystemInformation(SystemStoreInformation, &SystemInformation, 0x18u);
    v11 = v22;
  }
  else
  {
    result = SmStorePhysicalRequestIssue(
               *(PDEVICE_OBJECT *)(a1 + 2064),
               2261400,
               (__int64)&v16,
               88,
               0,
               &v12,
               v12,
               SystemInformation,
               (__int64)v14,
               v15,
               v16,
               v17,
               *((__int64 *)&v17 + 1),
               v18,
               *((__int64 *)&v18 + 1),
               v19);
    v11 = v12;
  }
  if ( result >= 0 )
  {
    *a4 = v11;
    return 0;
  }
  return result;
}
