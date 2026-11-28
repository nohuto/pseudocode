/*
 * XREFs of ??$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PEAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@QEBAJAEBVCapabilityDisplayStringCompareHelper@CapabilityUtils@@AEBQEAUCapabilityDisplayData@2@PEA_K_K@Z @ 0x1802E97A8
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV?$CCoSimpleArray@PEAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x1802E9BCC (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YAJPEBGPEAU_SID_AND_ATTRIBUTES@@KPEAV-$CCoS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::FindEx<CapabilityUtils::CapabilityDisplayStringCompareHelper>(
        _QWORD *a1,
        __int64 a2,
        const WCHAR ***a3,
        unsigned __int64 *a4)
{
  unsigned __int64 i; // rbx
  const WCHAR **v8; // rdx
  const WCHAR *v9; // r9
  __int64 v10; // rcx
  const WCHAR *v11; // r8
  __int64 v12; // rdx

  *a4 = 0LL;
  for ( i = 0LL; i < a1[1]; ++i )
  {
    v8 = *a3;
    v9 = (*a3)[1];
    v10 = *(_QWORD *)(*a1 + 8 * i);
    if ( v9 == (const WCHAR *)-1LL )
    {
      if ( *v8 )
      {
        do
          v9 = (const WCHAR *)((char *)v9 + 1);
        while ( (*v8)[(_QWORD)v9] );
      }
      else
      {
        LODWORD(v9) = 0;
      }
    }
    v11 = *v8;
    v12 = *(_QWORD *)(v10 + 8);
    if ( v12 == -1 )
    {
      if ( *(_QWORD *)v10 )
      {
        do
          ++v12;
        while ( *(_WORD *)(*(_QWORD *)v10 + 2 * v12) );
      }
      else
      {
        LODWORD(v12) = 0;
      }
    }
    if ( CompareStringOrdinal(*(LPCWCH *)v10, v12, v11, (int)v9, 0) == 2 )
    {
      *a4 = i;
      return 0LL;
    }
  }
  return 2147647531LL;
}
