/*
 * XREFs of HalpHsapInitializeReservedDomain
 * Callers:
 *     HsaProcessDeviceExceptions
 * Callees:
 *     HsaUpdateDeviceTableEntry
 *     memset_0
 */

__int64 __fastcall HalpHsapInitializeReservedDomain(__int64 a1, int *a2)
{
  _QWORD *v2; // r15
  unsigned int v3; // ebx
  _DWORD *v6; // rdi
  int v7; // ecx
  __int64 v8; // r9
  int v10; // [rsp+38h] [rbp-A0h]
  int v11; // [rsp+40h] [rbp-98h]
  _DWORD v12[10]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v13; // [rsp+78h] [rbp-60h]
  int v14; // [rsp+80h] [rbp-58h]
  int v15; // [rsp+E8h] [rbp+10h] BYREF
  int v16; // [rsp+ECh] [rbp+14h]

  v2 = (_QWORD *)*((_QWORD *)a2 + 1);
  v3 = 0;
  v6 = (_DWORD *)*v2;
  if ( *(_DWORD *)*v2 == 1 )
  {
    if ( *((unsigned __int16 *)v6 + 4) == *(_DWORD *)(a1 + 160) )
    {
      memset_0(v12, 0, 0x70uLL);
      v7 = *((unsigned __int16 *)v6 + 6);
      LOBYTE(v8) = 1;
      v14 = *a2;
      v13 = v2[2];
      v15 = v7;
      v12[0] = 1;
      v12[1] = 2;
      v16 = 0;
      HsaUpdateDeviceTableEntry(a1, &v15, 0LL, v8, (__int64)v12, 0, 1, v10, v11, 0LL);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v3;
}
