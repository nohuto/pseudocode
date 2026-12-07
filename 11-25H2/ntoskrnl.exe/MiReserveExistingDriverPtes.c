/*
 * XREFs of MiReserveExistingDriverPtes
 * Callers:
 *     MiReserveDriverPtes
 * Callees:
 *     Feature_ARM64_ASLR_AddressSpace_128MB__private_IsEnabledDeviceUsageNoInline
 *     MiGetPteAddress
 *     MiMakeZeroedPageTables
 *     MiReserveBestDriverRange
 *     RtlAreBitsSet
 *     RtlFindClearBits
 *     RtlSetBits
 */

unsigned __int64 __fastcall MiReserveExistingDriverPtes(ULONG NumberToSet)
{
  char *v1; // rbx
  char *v3; // rsi
  ULONG v4; // r14d
  ULONG ClearBits; // edi
  ULONG v6; // eax
  char *v7; // rax
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r13
  __int64 PteAddress; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r15
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r14
  unsigned __int64 result; // rax
  int v19; // [rsp+58h] [rbp+10h] BYREF

  v1 = (char *)qword_140E2DAE0;
  v19 = 0;
  v3 = 0LL;
  v4 = 0;
  ClearBits = -1;
  if ( !qword_140E2DAE0 )
  {
    return 0LL;
  }
  do
  {
    if ( *((_QWORD *)v1 + 6) && *((_DWORD *)v1 + 4) >= NumberToSet )
    {
      if ( (unsigned int)Feature_ARM64_ASLR_AddressSpace_128MB__private_IsEnabledDeviceUsageNoInline() )
      {
        v6 = MiReserveBestDriverRange((RTL_BITMAP *)v1, NumberToSet, &v19);
        ClearBits = v6;
        if ( v6 != -1 )
        {
          if ( v19 )
          {
            break;
          }
          if ( !v3 )
          {
            v4 = v6;
          }
          v7 = v1;
          if ( v3 )
          {
            v7 = v3;
          }
          v3 = v7;
        }
      }
      else
      {
        ClearBits = RtlFindClearBits((PRTL_BITMAP)v1 + 1, NumberToSet, *((_DWORD *)v1 + 8));
        if ( ClearBits != -1 )
        {
          break;
        }
      }
    }
    v1 = *(char **)v1;
  }
  while ( v1 );
  if ( !v1 )
  {
    if ( !v3 )
    {
      return 0LL;
    }
    v1 = v3;
    ClearBits = v4;
  }
  v8 = *((_QWORD *)v1 + 1) + ((unsigned __int64)ClearBits << 7);
  v9 = v8 + 128LL * NumberToSet;
  PteAddress = MiGetPteAddress(v8);
  v12 = MiGetPteAddress(v11, PteAddress);
  v14 = (v13 - v12) >> 3;
  v15 = MiGetPteAddress(v9 - 8);
  v17 = (v15 - v16) >> 3;
  if ( RtlAreBitsSet((PRTL_BITMAP)(v1 + 40), v14, v17 + 1) )
  {
LABEL_21:
    RtlSetBits((PRTL_BITMAP)v1 + 1, ClearBits, NumberToSet);
    result = v8;
    *((_DWORD *)v1 + 8) = ClearBits + NumberToSet;
    return result;
  }
  if ( (unsigned int)MiMakeZeroedPageTables(v8, v9 - 8, 1, 11) )
  {
    RtlSetBits((PRTL_BITMAP)(v1 + 40), v14, v17 + 1);
    goto LABEL_21;
  }
  return 0LL;
}
