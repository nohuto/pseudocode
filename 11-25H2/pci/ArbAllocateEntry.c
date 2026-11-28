/*
 * XREFs of ArbAllocateEntry @ 0x1400712E0
 * Callers:
 *     PciMemoryArbiter_AllocateEntry @ 0x140070240 (PciMemoryArbiter_AllocateEntry.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall ArbAllocateEntry(__int64 a1, unsigned __int64 a2)
{
  char v2; // r14
  unsigned __int64 v5; // rbx
  char v6; // di
  unsigned __int64 v7; // r15
  __int64 result; // rax
  __int64 v9; // rax
  __int16 v10; // ax
  unsigned __int64 v11; // rcx
  unsigned int v12; // edi
  _QWORD *i; // rbx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rbx

  v2 = 0;
  v5 = a2;
  v6 = 0;
  v7 = MEMORY[0xFFFFF78000000008] + 10000000LL;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v5 < a2 || !*(_QWORD *)(v5 + 32) )
      {
        for ( i = (_QWORD *)(a2 + 32); *i; i += 10 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 128))(
            *(_QWORD *)(i[1] + 40LL),
            *(i - 4),
            *(_QWORD *)(*i + 72LL));
          v14 = i[1];
          v15 = *i;
          *(_QWORD *)(v15 + 80) = *(_QWORD *)(v14 + 40);
        }
        v12 = 0;
        goto LABEL_22;
      }
      result = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(a1 + 224))(a1, v5);
      if ( (int)result < 0 )
        return result;
      if ( !v2 )
        break;
      v9 = *(_QWORD *)(v5 + 40);
      v2 = 0;
      *(_QWORD *)(v5 + 120) = 0LL;
      if ( !*(_QWORD *)(v9 + 16) )
        goto LABEL_17;
      (*(void (__fastcall **)(__int64, unsigned __int64))(a1 + 264))(a1, v5);
      v10 = *(_WORD *)(v5 + 64);
      if ( (v10 & 0x40) != 0 )
      {
        *(_WORD *)(v5 + 64) = v10 & 0xFFBF;
        goto LABEL_17;
      }
      v11 = *(_QWORD *)v5 - 1LL;
      if ( v11 > *(_QWORD *)v5 || v11 < **(_QWORD **)(v5 + 40) || MEMORY[0xFFFFF78000000008] > v7 )
        break;
      *(_QWORD *)(v5 + 24) = v11;
LABEL_12:
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64))(a1 + 248))(a1, v5) )
        break;
      if ( *(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) )
        (*(void (__fastcall **)(__int64, unsigned __int64))(a1 + 256))(a1, v5);
      else
        *(_DWORD *)(*(_QWORD *)(v5 + 32) + 88LL) = 2;
      v5 += 80LL;
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, unsigned __int64))(a1 + 240))(a1, v5) )
      goto LABEL_12;
LABEL_17:
    if ( (*(_BYTE *)(v5 + 64) & 0x20) != 0 )
      v6 = 1;
    if ( v5 == a2 )
      break;
    v2 = 1;
    v5 -= 80LL;
  }
  v12 = v6 != 0 ? -1073739512 : -1073741823;
LABEL_22:
  if ( *(_QWORD *)(a2 + 32) )
  {
    v16 = a2 + 64;
    do
    {
      if ( (*(_BYTE *)v16 & 0x10) != 0 )
      {
        ExFreePoolWithTag(*(PVOID *)(v16 + 8), 0);
        *(_QWORD *)(v16 + 8) = 0LL;
        *(_WORD *)v16 &= ~0x10u;
      }
      v16 += 80LL;
    }
    while ( *(_QWORD *)(v16 - 32) );
  }
  return v12;
}
