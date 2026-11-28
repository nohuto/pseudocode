/*
 * XREFs of DCA_SHExtCoCreateInstance @ 0x1801ACDB8
 * Callers:
 *     ?DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@Z @ 0x18030E234 (-DCA_AppendClassSheetInfo@@YAHPEAU_DCA@@PEAUHKEY__@@PEAU_PROPSHEETHEADERW_V2@@PEAUIDataObject@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DCA_SHExtCoCreateInstance(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r10

  if ( a1
    && a2 >= 0
    && a2 < *(_DWORD *)a1
    && (v5 = *(_QWORD *)(a1 + 8) + (unsigned int)(*(_DWORD *)(a1 + 20) * a2)) != 0 )
  {
    return SHExtCoCreateInstance(v5, 0LL, 1025LL, 2LL, a4, a5);
  }
  else
  {
    return 2147942487LL;
  }
}
