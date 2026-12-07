/*
 * XREFs of HalpPutScatterGatherListDmarThin
 * Callers:
 *     HalpConstructScatterGatherListDmarThin
 *     HalPutScatterGatherListDmarThin
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IommuUnmapLogicalRange
 */

char __fastcall HalpPutScatterGatherListDmarThin(__int64 a1, _DWORD *a2)
{
  char v2; // di
  __int64 v3; // rbx
  unsigned __int64 v6; // rdx
  _QWORD *v7; // rax
  unsigned __int64 v8; // r8
  ULONG_PTR v9; // rcx
  __int64 i; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-20h]
  unsigned __int64 v13; // [rsp+30h] [rbp-18h]

  v12 = 0LL;
  v2 = 0;
  v13 = 0LL;
  v3 = 0LL;
  for ( i = *(_QWORD *)(a1 + 560); (unsigned int)v3 < *a2; v3 = (unsigned int)(v3 + 1) )
  {
    v6 = *(_QWORD *)&a2[6 * v3 + 4] & 0xFFFFFFFFFFFFF000uLL;
    if ( (_DWORD)v3 || v6 != **(_QWORD **)(a1 + 560) )
    {
      if ( !v2 )
      {
        v8 = ((a2[6 * v3 + 6] + (a2[6 * v3 + 4] & 0xFFFu) + 4095LL) & 0xFFFFFFFFFFFFF000uLL) >> 12;
        v9 = *(_QWORD *)(*(_QWORD *)(a1 + 512) + 40LL);
        if ( *(__int64 (__fastcall **)(ULONG_PTR, unsigned __int64, __int64))(HalpDmaIommuInterfaceFcnTable + 64) == IommuUnmapLogicalRange )
        {
          IommuUnmapLogicalRange(v9, v6, v8);
        }
        else
        {
          guard_dispatch_icall_no_overrides(v9, v6, v8);
        }
        continue;
      }
    }
    else
    {
      v2 = 1;
    }
    v7 = *(_QWORD **)(a1 + 560);
    v13 = (a2[6 * v3 + 6] + (a2[6 * v3 + 4] & 0xFFFu) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
    v12 = v6 - *v7;
    guard_dispatch_icall_no_overrides((__int64)&i);
  }
  return v2;
}
