/*
 * XREFs of HalpIommuDetermineReservedPciRid
 * Callers:
 *     HalpIommuProcessReservationsInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpPciConvertDevicePathToRid
 */

__int64 __fastcall HalpIommuDetermineReservedPciRid(_QWORD *a1)
{
  unsigned int *v1; // rdi
  int v3; // edx
  unsigned int i; // ebx
  _QWORD *v5; // r14
  _DWORD *v6; // rcx

  v1 = (unsigned int *)a1[67];
  v3 = 0;
  for ( i = 0; i < *v1; ++i )
  {
    v5 = *(_QWORD **)&v1[2 * i + 2];
    v6 = (_DWORD *)*v5;
    if ( *(_DWORD *)*v5 == 1 )
    {
      if ( *((_WORD *)v6 + 7) )
      {
        v3 = HalpPciConvertDevicePathToRid((__int64)(v6 + 2));
        if ( v3 < 0 )
        {
          break;
        }
        if ( a1[11] )
        {
          v3 = guard_dispatch_icall_no_overrides(a1[2]);
          if ( v3 < 0 )
          {
            break;
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
