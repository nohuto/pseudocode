/*
 * XREFs of KsepStringConcatenate
 * Callers:
 *     KsepDbQueryRegistryDeviceData
 *     KsepLoadShimProvider
 *     KsepRegistryOpenKey
 *     KsepRegistryQueryDriverShims
 * Callees:
 *     KsepPoolAllocatePaged
 *     memmove
 *     RtlAssert
 */

__int64 __fastcall KsepStringConcatenate(UNICODE_STRING *a1, _WORD *a2, _WORD *a3, int a4)
{
  __int64 v8; // rdi
  __int64 v9; // rbx
  size_t v10; // rbx
  size_t v11; // rdi
  __int64 v12; // rsi
  size_t v13; // rbp
  wchar_t *Paged; // rax
  unsigned __int16 v16; // si
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax

  if ( !a1 )
  {
    v17 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v17 + 1] = -1073740768;
    KsepHistoryErrors[2 * v17] = 197324;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("ResultString != NULL", "minkernel\\ntos\\kshim\\ksemisc.c", 0x2CCu, 0LL);
    }
  }
  if ( !a2 )
  {
    v18 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v18 + 1] = -1073740768;
    KsepHistoryErrors[2 * v18] = 197325;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("LeftString != NULL", "minkernel\\ntos\\kshim\\ksemisc.c", 0x2CDu, 0LL);
    }
  }
  if ( !a3 )
  {
    v19 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v19 + 1] = -1073740768;
    KsepHistoryErrors[2 * v19] = 197326;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("RightString != NULL", "minkernel\\ntos\\kshim\\ksemisc.c", 0x2CEu, 0LL);
    }
  }
  v8 = -1LL;
  *a1 = 0LL;
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( a2[v9] );
  v10 = 2 * v9;
  do
  {
    ++v8;
  }
  while ( a3[v8] );
  v11 = 2 * v8;
  v12 = -(__int64)(a4 != 0) & 2;
  v13 = v10 + v12 + v11;
  if ( v13 + 1 > 0xFFFE )
  {
    return 2147483653LL;
  }
  Paged = (wchar_t *)KsepPoolAllocatePaged(v13 + 2);
  if ( !Paged )
  {
    return 3221225495LL;
  }
  a1->Buffer = Paged;
  memmove(Paged, a2, v10);
  if ( a4 )
  {
    a1->Buffer[v10 >> 1] = 92;
  }
  memmove(&a1->Buffer[(v12 + v10) >> 1], a3, v11);
  v16 = v11 + v10 + v12;
  a1->Buffer[v13 >> 1] = 0;
  a1->Length = v16;
  a1->MaximumLength = v16 + 2;
  return 0LL;
}
