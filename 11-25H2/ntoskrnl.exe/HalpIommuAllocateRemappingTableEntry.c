/*
 * XREFs of HalpIommuAllocateRemappingTableEntry
 * Callers:
 *     HalpIrtAllocateIndex
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuConvertPciBusMasterDescriptorToDeviceId
 */

__int64 __fastcall HalpIommuAllocateRemappingTableEntry(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        char a7)
{
  __int128 *v8; // rdi
  __int128 *v12; // r8
  ULONG_PTR *v13; // rbx
  unsigned int v14; // edx
  ULONG_PTR *v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-68h]
  __int64 v18; // [rsp+28h] [rbp-60h]
  __int64 v19; // [rsp+30h] [rbp-58h]
  __int64 v20; // [rsp+38h] [rbp-50h]
  __int128 v21; // [rsp+50h] [rbp-38h] BYREF
  __int64 v22; // [rsp+60h] [rbp-28h]

  v8 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( a6 )
  {
    HalpIommuConvertPciBusMasterDescriptorToDeviceId(a6, a7, (__int64)&v21);
    v12 = &v21;
    if ( !(_DWORD)v21 )
    {
      v12 = 0LL;
    }
    v8 = v12;
  }
  v13 = (ULONG_PTR *)HalpIommuList;
  v14 = 0;
  while ( v13 != &HalpIommuList )
  {
    v15 = v13;
    v13 = (ULONG_PTR *)*v13;
    if ( (v15[58] & 0x40) != 0 )
    {
      if ( v15[20] )
      {
        LODWORD(v20) = a5;
        LOBYTE(v19) = (a4 >> 5) & 7;
        LOBYTE(v18) = a4 & 0x1F;
        LOWORD(v17) = (unsigned __int8)a3;
        v14 = guard_dispatch_icall_no_overrides(v15[2], a1, a2, a3 >> 8, v17, v18, v19, v20, v8);
        if ( v14 != -1073741594 )
        {
          break;
        }
      }
    }
  }
  return v14;
}
