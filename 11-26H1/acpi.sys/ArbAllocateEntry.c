/*
 * XREFs of ArbAllocateEntry
 * Callers:
 *     IrqArbAllocateEntry
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ArbAllocateEntry(__int64 a1, unsigned __int64 a2)
{
  char v2; // r14
  unsigned __int64 v3; // rdi
  unsigned __int64 v5; // rbx
  char v6; // bp
  __int64 result; // rax
  __int64 v8; // rax
  __int16 v9; // ax
  unsigned __int64 v10; // rcx
  unsigned int v11; // ebx
  _QWORD *v12; // r14
  _QWORD *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rsi

  v2 = 0;
  v3 = a2;
  v5 = a2;
  v6 = 0;
LABEL_2:
  while ( v5 >= v3 && *(_QWORD *)(v5 + 32) )
  {
    result = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(a1 + 224))(a1, v5);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( !v2 )
    {
      goto LABEL_17;
    }
    v8 = *(_QWORD *)(v5 + 40);
    *(_QWORD *)(v5 + 120) = 0LL;
    if ( *(_QWORD *)(v8 + 16) )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64))(a1 + 264))(a1, v5);
      v9 = *(_WORD *)(v5 + 64);
      if ( (v9 & 0x40) != 0 )
      {
        *(_WORD *)(v5 + 64) = v9 & 0xFFBF;
      }
      else
      {
        v2 = 0;
        v10 = *(_QWORD *)v5 - 1LL;
        if ( v10 <= *(_QWORD *)v5
          && v10 >= **(_QWORD **)(v5 + 40)
          && *(_QWORD *)&SharedUserData.InterruptTime.LowPart <= (unsigned __int64)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                                                  + 10000000LL) )
        {
          *(_QWORD *)(v5 + 24) = v10;
          goto LABEL_18;
        }
LABEL_17:
        while ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64))(a1 + 240))(a1, v5) )
        {
LABEL_18:
          if ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64))(a1 + 248))(a1, v5) )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) )
            {
              (*(void (__fastcall **)(__int64, unsigned __int64))(a1 + 256))(a1, v5);
            }
            else
            {
              *(_DWORD *)(*(_QWORD *)(v5 + 32) + 88LL) = 2;
            }
            v5 += 80LL;
            goto LABEL_2;
          }
        }
      }
    }
    if ( (*(_BYTE *)(v5 + 64) & 0x20) != 0 )
    {
      v6 = 1;
    }
    if ( v5 == v3 )
    {
      v11 = v6 != 0 ? -1073739512 : -1073741823;
      goto LABEL_27;
    }
    v2 = 1;
    v5 -= 80LL;
  }
  v12 = (_QWORD *)v3;
  if ( *(_QWORD *)(v3 + 32) )
  {
    do
    {
      v13 = v12;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 128))(
        *(_QWORD *)(v12[5] + 40LL),
        *v12,
        *(_QWORD *)(v12[4] + 72LL));
      v14 = v12[5];
      v15 = v12[4];
      v12 += 10;
      *(_QWORD *)(v15 + 80) = *(_QWORD *)(v14 + 40);
    }
    while ( v13[14] );
  }
  v11 = 0;
LABEL_27:
  if ( *(_QWORD *)(v3 + 32) )
  {
    do
    {
      v16 = v3;
      if ( (*(_BYTE *)(v3 + 64) & 0x10) != 0 )
      {
        ExFreePoolWithTag(*(PVOID *)(v3 + 72), 0);
        *(_QWORD *)(v3 + 72) = 0LL;
        *(_WORD *)(v3 + 64) &= ~0x10u;
      }
      v3 += 80LL;
    }
    while ( *(_QWORD *)(v16 + 112) );
  }
  return v11;
}
