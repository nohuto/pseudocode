/*
 * XREFs of ?_Change_array@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDimensionValue@Diagnostics@Microsoft@@_K1@Z @ 0x180077654
 * Callers:
 *     ??$_Emplace_reallocate@UDimensionValue@Diagnostics@Microsoft@@@?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUDimensionValue@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802BA2BC (--$_Emplace_reallocate@UDimensionValue@Diagnostics@Microsoft@@@-$vector@UDimensionValue@Diagnost.c)
 * Callees:
 *     ??1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ @ 0x180077A2C (--1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::DimensionValue>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::Diagnostics::DimensionValue *v4; // rbx
  Microsoft::Diagnostics::DimensionValue *v9; // rsi
  Microsoft::Diagnostics::DimensionValue *v10; // rcx
  const struct std::nothrow_t *v11; // rdx
  __int64 result; // rax
  Microsoft::Diagnostics::DimensionValue *v13; // r8
  char *v14; // rcx

  v4 = *(Microsoft::Diagnostics::DimensionValue **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(Microsoft::Diagnostics::DimensionValue **)(a1 + 8);
    while ( v4 != v9 )
    {
      Microsoft::Diagnostics::DimensionValue::~DimensionValue(v4);
      v4 = (Microsoft::Diagnostics::DimensionValue *)((char *)v4 + 72);
    }
    v10 = *(Microsoft::Diagnostics::DimensionValue **)a1;
    v11 = (const struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
    if ( (unsigned __int64)v11 >= 0x1000 )
    {
      v13 = (Microsoft::Diagnostics::DimensionValue *)*((_QWORD *)v10 - 1);
      v11 = (const struct std::nothrow_t *)((char *)v11 + 39);
      v14 = (char *)(v10 - v13);
      if ( (unsigned __int64)(v14 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v14, v11);
        __debugbreak();
        JUMPOUT(0x180077727LL);
      }
      v10 = v13;
    }
    operator delete(v10, v11);
  }
  *(_QWORD *)a1 = a2;
  result = 9 * a4;
  *(_QWORD *)(a1 + 8) = a2 + 72 * a3;
  *(_QWORD *)(a1 + 16) = a2 + 72 * a4;
  return result;
}
