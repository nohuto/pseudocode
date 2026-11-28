/*
 * XREFs of Promote_endpoint_periods @ 0x18002DDB4
 * Callers:
 *     USB2LIB_AllocUsb2BusTime @ 0x18002DF98 (USB2LIB_AllocUsb2BusTime.c)
 * Callees:
 *     Allocate_time_for_endpoint @ 0x18002C9F8 (Allocate_time_for_endpoint.c)
 *     Deallocate_endpoint_budget @ 0x18002D60C (Deallocate_endpoint_budget.c)
 */

char __fastcall Promote_endpoint_periods(__int64 a1, __int64 *a2, int *a3)
{
  int v4; // edx
  int v7; // ecx
  __int16 v8; // ax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 *i; // rsi
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // rsi
  __int64 *v18; // rbx

  v4 = *(_DWORD *)(a1 + 28);
  if ( (unsigned __int16)v4 == 1
    || (v7 = *(_DWORD *)(a1 + 8), (v7 & 0xF) != 2)
    || (int)(v4 & 0xFF000000) <= 0x2000000
    || (v7 & 0x60) == 0x40
    || (Deallocate_endpoint_budget(a1, a2, a3, 32),
        *(_WORD *)(a1 + 50) = *(_WORD *)(a1 + 6),
        *(_WORD *)(a1 + 6) = 1,
        (unsigned int)Allocate_time_for_endpoint(a1, a2, a3)) )
  {
    v10 = *a2;
    if ( *a2 )
    {
      v11 = 0LL;
      do
      {
        *(_DWORD *)(v10 + 52) &= ~1u;
        v10 = a2[++v11];
      }
      while ( v10 );
    }
    for ( i = a2; ; ++i )
    {
      v13 = *i;
      if ( !*i )
        return 1;
      v14 = *(_DWORD *)(v13 + 28);
      if ( (unsigned __int16)v14 != 1 )
      {
        v15 = *(_DWORD *)(v13 + 8);
        if ( (v15 & 0xF) == 2 && (int)(v14 & 0xFF000000) > 0x2000000 && (v15 & 0x60) != 0x40 )
        {
          Deallocate_endpoint_budget(v13, a2, a3, 32);
          *(_DWORD *)(*i + 52) |= 1u;
          *(_WORD *)(*i + 50) = *(_WORD *)(*i + 6);
          *(_WORD *)(*i + 6) = 1;
          if ( !(unsigned int)Allocate_time_for_endpoint(*i, a2, a3) )
            break;
        }
      }
    }
    Deallocate_endpoint_budget(a1, a2, a3, 32);
    *(_WORD *)(a1 + 6) = *(_WORD *)(a1 + 50);
    *(_WORD *)(a1 + 50) = 0;
    v16 = *a2;
    if ( *a2 )
    {
      v17 = 0LL;
      v18 = a2;
      do
      {
        if ( (*(_DWORD *)(v16 + 52) & 1) != 0 )
        {
          if ( *(_WORD *)(v16 + 24) )
            Deallocate_endpoint_budget(v16, a2, a3, 32);
          *(_WORD *)(*v18 + 6) = *(_WORD *)(*v18 + 50);
          *(_WORD *)(*v18 + 50) = 0;
          Allocate_time_for_endpoint(*v18, a2, a3);
        }
        v18 = &a2[++v17];
        v16 = *v18;
      }
      while ( *v18 );
    }
  }
  else
  {
    v8 = *(_WORD *)(a1 + 50);
    *(_DWORD *)(a1 + 52) &= ~1u;
    *(_WORD *)(a1 + 6) = v8;
    *(_WORD *)(a1 + 50) = 0;
  }
  return 0;
}
