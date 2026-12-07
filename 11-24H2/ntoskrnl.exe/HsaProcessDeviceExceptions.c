/*
 * XREFs of HsaProcessDeviceExceptions
 * Callers:
 *     HsaInitializeIommu
 * Callees:
 *     HalpHsapInitializeReservedDomain
 *     HsaUpdateDeviceTableEntry
 *     memset_0
 */

__int64 __fastcall HsaProcessDeviceExceptions(__int64 a1)
{
  _DWORD *v2; // rdx
  int v3; // edi
  int v4; // ebx
  __int64 i; // rbx
  unsigned int v6; // eax
  __int64 v7; // r9
  int v9; // [rsp+38h] [rbp-90h]
  int v10; // [rsp+40h] [rbp-88h]
  _DWORD v11[2]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v12[104]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v13; // [rsp+D0h] [rbp+8h] BYREF

  memset_0(v11, 0, 0x70uLL);
  v2 = *(_DWORD **)(a1 + 216);
  v3 = 0;
  v13 = 0LL;
  v4 = 0;
  if ( *v2 )
  {
    while ( 1 )
    {
      v3 = HalpHsapInitializeReservedDomain(a1, &v2[4 * v4 + 2]);
      if ( v3 < 0 )
      {
        break;
      }
      v2 = *(_DWORD **)(a1 + 216);
      if ( (unsigned int)++v4 >= *v2 )
      {
        goto LABEL_4;
      }
    }
  }
  else
  {
LABEL_4:
    for ( i = HalpIommuExceptionList; (__int64 *)i != &HalpIommuExceptionList; i = *(_QWORD *)i )
    {
      if ( *(_DWORD *)(i + 16) == *(_DWORD *)(a1 + 160) )
      {
        memset_0(v12, 0, sizeof(v12));
        v6 = *(_DWORD *)(i + 24);
        LOBYTE(v7) = 1;
        v11[1] = 0;
        v13 = v6;
        v11[0] = 1;
        HsaUpdateDeviceTableEntry(a1, (int *)&v13, 0LL, v7, (__int64)v11, 1, 1, v9, v10, 0LL);
      }
    }
  }
  return (unsigned int)v3;
}
