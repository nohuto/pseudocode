/*
 * XREFs of BiConvertBootEnvironmentDeviceToQualifiedPartition
 * Callers:
 *     BiConvertBootEnvironmentDeviceToElement
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiConvertBootEnvironmentDeviceToQualifiedPartition(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  _OWORD *Pool2; // rcx
  int v8; // eax

  if ( *(_DWORD *)a1 == 6 )
  {
    v6 = 0;
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x3CuLL, 'KDCB');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    *Pool2 = 0LL;
    Pool2[1] = 0LL;
    Pool2[2] = 0LL;
    *((_QWORD *)Pool2 + 6) = 0LL;
    *((_DWORD *)Pool2 + 14) = 0;
    *(_DWORD *)Pool2 = 6;
    if ( *(_DWORD *)(a1 + 32) )
    {
      v6 = -1073741637;
LABEL_13:
      ExFreePoolWithTag(Pool2, 'KDCB');
      return v6;
    }
    v8 = *(_DWORD *)(a1 + 36);
    if ( v8 == 1 )
    {
      *((_DWORD *)Pool2 + 7) = *(_DWORD *)(a1 + 40);
      *((_QWORD *)Pool2 + 4) = *(_QWORD *)(a1 + 16);
    }
    else
    {
      if ( v8 )
      {
        v6 = -1073741811;
        goto LABEL_13;
      }
      *((_DWORD *)Pool2 + 5) = 1;
      *(_OWORD *)((char *)Pool2 + 28) = *(_OWORD *)(a1 + 40);
      *(_OWORD *)((char *)Pool2 + 44) = *(_OWORD *)(a1 + 16);
    }
    *a2 = Pool2;
    *a3 = 60;
    return v6;
  }
  return (unsigned int)-1073741811;
}
