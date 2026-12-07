/*
 * XREFs of EtwpSysModuleRunDown
 * Callers:
 *     EtwpProcessEnumCallback
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     HvlQueryConnection
 *     memset_0
 *     MmEnumerateSystemImages
 */

__int64 __fastcall EtwpSysModuleRunDown(int *a1, char a2)
{
  __int16 v4; // ax
  int v6; // r8d
  __int64 v7; // rdx
  int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // [rsp+38h] [rbp-59h] BYREF
  _QWORD v11[3]; // [rsp+40h] [rbp-51h] BYREF
  __int16 v12; // [rsp+58h] [rbp-39h]
  int v13; // [rsp+5Ah] [rbp-37h]
  __int16 v14; // [rsp+5Eh] [rbp-33h]
  _BYTE v15[40]; // [rsp+68h] [rbp-29h] BYREF
  __int128 v16; // [rsp+90h] [rbp-1h]
  PVOID *v17; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+1Fh]
  __int64 *v19; // [rsp+C8h] [rbp+37h]
  __int64 v20; // [rsp+D0h] [rbp+3Fh]

  v13 = 0;
  v14 = 0;
  memset_0(v15, 0, 0x40uLL);
  v10 = 0LL;
  if ( !a2 )
  {
    v6 = *a1;
    v7 = *((_QWORD *)a1 + 170);
    v17 = &PsNtosImageBase;
    v18 = 8LL;
    EtwpLogKernelEvent((unsigned int)&v17, v7, v6, 1, 5153, 5249026);
    if ( !(unsigned int)HvlQueryConnection(&v10) )
    {
      v8 = *a1;
      v9 = *((_QWORD *)a1 + 170);
      v17 = (PVOID *)&v10;
      v18 = 8LL;
      EtwpLogKernelEvent((unsigned int)&v17, v9, v8, 1, 5154, 5249026);
    }
  }
  v11[2] = a1;
  v11[1] = &v17;
  v11[0] = v15;
  v4 = 5123;
  if ( !a2 )
  {
    v4 = 5124;
  }
  v12 = v4;
  v18 = 56LL;
  v17 = (PVOID *)v15;
  v20 = 2LL;
  v19 = &EtwpNull;
  v16 = 0LL;
  return MmEnumerateSystemImages((__int64)EtwpSystemImageEnumCallback, (__int64)v11);
}
