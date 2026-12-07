/*
 * XREFs of WdipSemUpdateInflightScenarioTable
 * Callers:
 *     WdipSemLogInflightLimitExceededInformation
 * Callees:
 *     WdipSemFastAllocate
 */

__int64 __fastcall WdipSemUpdateInflightScenarioTable(_QWORD *a1, __int16 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int v9; // r10d
  PSLIST_ENTRY v10; // rdx
  unsigned int i; // ecx
  __int64 v12; // r9
  __int64 v13; // r8
  PSLIST_ENTRY v14; // rax
  _SLIST_ENTRY v15; // xmm0

  v4 = 0;
  if ( a1 && a3 && a4 )
  {
    v9 = *(_DWORD *)(a3 + 1000);
    v10 = 0LL;
    for ( i = 0; i < v9; ++i )
    {
      v12 = *(_QWORD *)(a3 + 8LL * i);
      v13 = *a1 - *(_QWORD *)v12;
      if ( *a1 == *(_QWORD *)v12 )
      {
        v13 = a1[1] - *(_QWORD *)(v12 + 8);
      }
      if ( !v13 && a2 == *(_WORD *)(v12 + 16) )
      {
        v10 = *(PSLIST_ENTRY *)(a3 + 8LL * i);
        break;
      }
    }
    if ( v10 )
    {
      ++HIDWORD(v10[1].Next);
    }
    else
    {
      if ( v9 >= 0x7D )
      {
        return (unsigned int)-1073741823;
      }
      v14 = WdipSemFastAllocate(5, 24);
      v10 = v14;
      if ( !v14 )
      {
        return (unsigned int)-1073741670;
      }
      *v14 = 0LL;
      v14[1].Next = 0LL;
      v15 = *(_SLIST_ENTRY *)a1;
      LOWORD(v14[1].Next) = a2;
      HIDWORD(v14[1].Next) = 1;
      *v14 = v15;
      *(_QWORD *)(a3 + 8LL * (unsigned int)(*(_DWORD *)(a3 + 1000))++) = v14;
    }
    if ( !*(_QWORD *)a4 || HIDWORD(v10[1].Next) > *(_DWORD *)(*(_QWORD *)a4 + 20LL) )
    {
      *(_QWORD *)a4 = v10;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
