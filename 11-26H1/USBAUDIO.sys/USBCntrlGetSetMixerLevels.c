/*
 * XREFs of USBCntrlGetSetMixerLevels
 * Callers:
 *     <none>
 * Callees:
 *     USBHwGetSetProperty
 */

__int64 __fastcall USBCntrlGetSetMixerLevels(
        __int64 a1,
        __int64 a2,
        UCHAR a3,
        int a4,
        int a5,
        unsigned int a6,
        __int64 a7)
{
  __int16 v7; // bx
  int SetProperty; // ebx
  _WORD *Pool2; // rsi
  int v13; // ebp
  __int64 i; // r8
  int v15; // eax
  __int64 j; // rdx
  __int64 v18; // [rsp+50h] [rbp-58h]

  v7 = a4;
  if ( a6 <= 1 || a4 == a5 && (unsigned int)(a4 - 1) > 0xFFFFFFFD )
  {
    v18 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 2LL * a6, 'AbxE');
    if ( Pool2 )
    {
      v13 = a3 & 0x80;
      if ( !v13 )
      {
        for ( i = 0LL; (unsigned int)i < a6; i = (unsigned int)(i + 1) )
        {
          Pool2[i] = *(_DWORD *)(a7 + 4 * i) / 256;
        }
      }
      SetProperty = USBHwGetSetProperty(
                      a1,
                      0x1Bu,
                      v13 != 0,
                      a3,
                      v7,
                      a5,
                      *(_WORD *)(a2 + 80),
                      *(unsigned __int8 *)(*(_QWORD *)(v18 + 48) + 2LL),
                      Pool2,
                      2 * a6);
      if ( SetProperty < 0 )
      {
        v15 = *(_DWORD *)(a2 + 100);
        if ( (v15 & 1) == 0 )
        {
          *(_DWORD *)(a2 + 100) = v15 | 1;
        }
        SetProperty = 0;
      }
      if ( v13 )
      {
        for ( j = 0LL; (unsigned int)j < a6; j = (unsigned int)(j + 1) )
        {
          *(_DWORD *)(a7 + 4 * j) = (__int16)(Pool2[j] << 8);
        }
      }
      ExFreePool(Pool2);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)SetProperty;
}
