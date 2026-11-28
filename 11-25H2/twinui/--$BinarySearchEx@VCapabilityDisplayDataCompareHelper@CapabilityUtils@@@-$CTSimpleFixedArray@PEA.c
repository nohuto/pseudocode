/*
 * XREFs of ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayDataCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K@Z @ 0x1802E84D0
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1802E89CC (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  __int64 v5; // r8
  int v6; // r11d
  int v7; // ebx
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r8
  unsigned int v11; // edi
  unsigned int v12; // ebx
  __int64 v13; // rcx

  *a4 = 0LL;
  v5 = a1[1];
  v6 = -2147319765;
  if ( v5 )
  {
    v7 = 0;
    v8 = 0LL;
    v9 = 0LL;
    v10 = v5 - 1;
    v6 = 0;
    while ( v6 >= 0 )
    {
      v9 = (v10 + v8) >> 1;
      v11 = *(_DWORD *)(*(_QWORD *)(*a1 + 8 * v9) + 24LL);
      v12 = *(_DWORD *)(*(_QWORD *)a3 + 24LL);
      if ( v11 == v12 )
      {
        if ( v9 )
        {
          v13 = *a1 + 8 * v9 - 8;
          do
          {
            if ( *(_DWORD *)(*(_QWORD *)v13 + 24LL) != v12 )
              break;
            v13 -= 8LL;
            --v9;
          }
          while ( v9 );
        }
        *a4 = v9;
        return (unsigned int)v6;
      }
      if ( v11 <= v12 )
      {
        v7 = -1;
        v8 = v9 + 1;
      }
      else
      {
        v7 = 1;
        if ( v9 )
          v10 = v9 - 1;
        else
          v6 = -2147319765;
      }
      if ( v10 < v8 )
        v6 = -2147319765;
    }
    if ( v7 >= 0 )
      v8 = v9;
    *a4 = v8;
  }
  return (unsigned int)v6;
}
