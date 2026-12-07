/*
 * XREFs of IommuCreateAtsDevice
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 *     HalpIommuLocateFromDevice
 */

__int64 __fastcall IommuCreateAtsDevice(_BYTE *a1, void *a2, _DWORD *a3, __int64 *a4)
{
  __int64 result; // rax
  __int64 i; // rcx
  __int32 v10; // r9d
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // edi
  ULONG_PTR *v16; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v17 = 0LL;
  v16 = 0LL;
  if ( *(_DWORD *)a1 != 1 || (a1[4] & 1) != 0 || (a1[10] & 3) != 0 || (*a3 & 1) == 0 )
  {
    return 3221225659LL;
  }
  if ( (unsigned int)HalpIommuLocateFromDevice((__int64)a1, &v16, (__int64)a3) == -1073741275 )
  {
    return 3221226537LL;
  }
  for ( i = HalpIommuAtsDeviceList; ; i = *(_QWORD *)i )
  {
    if ( (__int64 *)i == &HalpIommuAtsDeviceList )
    {
      return 3221226021LL;
    }
    if ( *(_WORD *)(i + 24) == *((_WORD *)a1 + 4) && *(_WORD *)(i + 28) == *((_WORD *)a1 + 6) )
    {
      break;
    }
  }
  v10 = 1;
  if ( (*a3 & 6) != 6 )
  {
    v10 = 3;
  }
  result = HalpIommuCreateDevice(a1, a2, 0LL, v10, &v17);
  if ( (int)result >= 0 )
  {
    v12 = v17;
    v13 = *(_QWORD *)(v17 + 32);
    if ( HalpHvIommu )
    {
      v14 = guard_dispatch_icall_no_overrides(v13, 26LL, (*a3 >> 7) & 0x3E0);
    }
    else
    {
      LOBYTE(v11) = 1;
      v14 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v13 + 16), *(_QWORD *)(v17 + 40), v11);
    }
    v15 = v14;
    if ( v14 < 0 )
    {
      HalpIommuDeleteDevice((__int64 *)v12);
    }
    else
    {
      if ( !HalpHvIommu )
      {
        *(_DWORD *)(v12 + 60) = (*a3 >> 12) & 0x1F;
        *(_QWORD *)(v12 + 64) = 0LL;
        ++*(_DWORD *)(v12 + 56);
      }
      *a4 = v12;
    }
    return v15;
  }
  return result;
}
