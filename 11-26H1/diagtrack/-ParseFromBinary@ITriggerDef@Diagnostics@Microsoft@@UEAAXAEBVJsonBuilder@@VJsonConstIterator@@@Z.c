/*
 * XREFs of ?ParseFromBinary@ITriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18009E5F0
 * Callers:
 *     ?ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801530D0 (-ParseFromBinary@TimeTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@.c)
 *     ?ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801C0A40 (-ParseFromBinary@SyntheticTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIter.c)
 * Callees:
 *     ?_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18009F178 (-_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x18009F30C (ConvertToJsonUInt_unsigned_char_.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x1801984CC (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _CxxThrowException_0 @ 0x1801FF990 (_CxxThrowException_0.c)
 */

char __fastcall Microsoft::Diagnostics::ITriggerDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v3; // xmm0
  __int64 v5; // r8
  unsigned __int32 v6; // xmm0_4
  int v7; // ebx
  __int64 v8; // rdx
  unsigned int i; // ecx
  unsigned int *v10; // r9
  const wchar_t *v11; // rdx
  __int64 j; // r10
  __int64 v13; // rdx
  __int64 v14; // r9
  __m128i v15; // xmm1
  char result; // al
  int pExceptionObject[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int16 v19; // [rsp+58h] [rbp+10h] BYREF

  v3 = *a3;
  LOBYTE(v19) = 0;
  if ( (__int64 *)v3.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_21;
  v5 = *a2;
  v6 = _mm_srli_si128(v3, 8).m128i_u32[0];
  if ( *(_BYTE *)(*a2 + 4LL * v6 + 7) < 0xFEu )
    goto LABEL_21;
  v7 = *(_DWORD *)(v5 + 4LL * v6 + 8);
  v8 = v6 + ((2 * (*(_DWORD *)(v5 + 4LL * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v8 == v7 )
    goto LABEL_21;
  for ( i = *(_DWORD *)(v5 + 4 * v8); ; i = *v10 )
  {
    v10 = (unsigned int *)(v5 + 4LL * i);
    if ( *((_BYTE *)v10 + 7) != 0xFD && (v10[1] & 0xFFFFFF) == 2 )
      break;
LABEL_13:
    if ( i == v7 )
      goto LABEL_21;
  }
  v11 = L"ty";
  for ( j = 2LL; j; --j )
  {
    if ( *(const wchar_t *)((char *)v11 + (char *)v10 - (char *)L"ty" + 12) != *v11 )
      goto LABEL_13;
    ++v11;
  }
  if ( !i )
LABEL_21:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x520,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      pExceptionObject[0]);
  if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(v5 + 4LL * i, &v19) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x528,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      pExceptionObject[0]);
  LOBYTE(v13) = v19;
  v15 = *(__m128i *)Microsoft::Diagnostics::TriggerType::_from_value_loop(pExceptionObject, v13, 0LL, v14);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v15) )
  {
    LOBYTE(v19) = 1;
    HIBYTE(v19) = byte_1803BDD60[_mm_srli_si128(v15, 8).m128i_u64[0]];
  }
  else
  {
    v19 = 0;
  }
  if ( !(_BYTE)v19 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)pExceptionObject,
      "TriggerType::_from_integral: invalid argument");
    throw (std::runtime_error *)pExceptionObject;
  }
  result = HIBYTE(v19);
  *(_BYTE *)(a1 + 48) = HIBYTE(v19);
  return result;
}
