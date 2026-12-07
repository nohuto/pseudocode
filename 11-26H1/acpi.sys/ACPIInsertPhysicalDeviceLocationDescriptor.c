/*
 * XREFs of ACPIInsertPhysicalDeviceLocationDescriptor
 * Callers:
 *     ACPIProcessPhysicalDeviceLocation
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIInsertPhysicalDeviceLocationDescriptor(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rax
  _QWORD *v4; // r8
  __int64 result; // rax
  _QWORD *v6; // r8

  v2 = *(_QWORD **)(a1 + 8);
  if ( *v2 != a1 )
  {
    goto LABEL_17;
  }
  *(_QWORD *)(a2 + 8) = v2;
  *(_QWORD *)a2 = a1;
  *v2 = a2;
  *(_QWORD *)(a1 + 8) = a2;
  v3 = *(_QWORD *)(a2 + 104) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v3 )
  {
    v3 = *(_QWORD *)(a2 + 112) - *(_QWORD *)GUID_NULL.Data4;
  }
  if ( v3 )
  {
    v4 = *(_QWORD **)(a1 + 48);
    if ( *v4 == a1 + 40 )
    {
      result = a2 + 88;
      *(_QWORD *)(a2 + 96) = v4;
      *(_QWORD *)(a2 + 88) = a1 + 40;
      *v4 = a2 + 88;
      *(_QWORD *)(a1 + 48) = a2 + 88;
      return result;
    }
LABEL_17:
    __fastfail(3u);
  }
  result = *(_QWORD *)(a2 + 136) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !result )
  {
    result = *(_QWORD *)(a2 + 144) - *(_QWORD *)GUID_NULL.Data4;
  }
  if ( result )
  {
    *(_OWORD *)(a1 + 56) = *(_OWORD *)(a2 + 136);
    return result;
  }
  if ( (*(_DWORD *)(a2 + 28) & 0x40000) != 0 )
  {
    v6 = *(_QWORD **)(a1 + 32);
    if ( *v6 == a1 + 24 )
    {
      result = a2 + 72;
      *(_QWORD *)(a2 + 80) = v6;
      *(_QWORD *)(a2 + 72) = a1 + 24;
      *v6 = a2 + 72;
      *(_QWORD *)(a1 + 32) = a2 + 72;
      return result;
    }
    goto LABEL_17;
  }
  if ( !*(_QWORD *)(a1 + 16) )
  {
    *(_QWORD *)(a1 + 16) = a2;
  }
  return result;
}
