/*
 * XREFs of RssPrepareReceiveScaleParameters @ 0x1402860A0
 * Callers:
 *     RssUpdateAdapter @ 0x140285A74 (RssUpdateAdapter.c)
 * Callees:
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall RssPrepareReceiveScaleParameters(__int64 a1, char a2, __int64 a3, _DWORD *a4)
{
  USHORT MaximumGroupCount; // ax
  __int64 v9; // r15
  __int16 v10; // dx
  int v11; // eax
  unsigned __int16 v12; // ax
  __int64 v13; // rbx
  void *v14; // rbx
  unsigned __int16 i; // bp
  __int64 v16; // rax
  WORD Group; // ax
  unsigned __int16 v18; // dx
  _DWORD *v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 result; // rax
  unsigned __int16 v23; // bx
  _WORD *v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbp
  _PROCESSOR_NUMBER ProcNumber; // [rsp+58h] [rbp+10h] BYREF

  MaximumGroupCount = KeQueryMaximumGroupCount();
  *(_BYTE *)a3 = -119;
  v9 = MaximumGroupCount;
  v10 = 0;
  *(_DWORD *)(a3 + 4) = 0;
  if ( !a2 )
  {
    *(_WORD *)(a3 + 4) = 16;
    v10 = 16;
  }
  if ( (*(_DWORD *)(a1 + 124) & 1) == 0 )
  {
    v10 |= 1u;
    *(_WORD *)(a3 + 4) = v10;
  }
  if ( (*(_DWORD *)(a1 + 124) & 2) == 0 )
  {
    v10 |= 2u;
    *(_WORD *)(a3 + 4) = v10;
  }
  v11 = *(_DWORD *)(a1 + 120);
  *(_DWORD *)(a3 + 16) = 44;
  *(_DWORD *)(a3 + 8) = v11;
  if ( (*(_DWORD *)(a1 + 124) & 4) == 0 )
    *(_WORD *)(a3 + 4) = v10 | 4;
  if ( *(_WORD *)(a1 + 136) < 0x614u )
  {
    *(_BYTE *)(a3 + 1) = 1;
    v23 = 0;
    *(_WORD *)(a3 + 2) = 28;
    for ( *(_WORD *)(a3 + 12) = *(_WORD *)(a1 + 72);
          v23 < *(_WORD *)(a1 + 72);
          *(_BYTE *)(a3 + v26 + 44) = ProcNumber.Number )
    {
      v25 = *(_QWORD *)(a1 + 64);
      ProcNumber = 0;
      v26 = v23;
      if ( KeGetProcessorNumberFromIndex(*(_DWORD *)(v25 + 4LL * v23), &ProcNumber) < 0 )
        __int2c();
      ++v23;
    }
    v19 = (_DWORD *)(a3 + 24);
    v20 = *(_DWORD *)(a3 + 16) + (unsigned int)*(unsigned __int16 *)(a3 + 12);
    *(_DWORD *)(a3 + 24) = v20;
  }
  else
  {
    *(_BYTE *)(a3 + 1) = 2;
    *(_WORD *)(a3 + 2) = 40;
    v12 = *(_WORD *)(a1 + 72);
    *(_DWORD *)(a3 + 36) = 16;
    v12 *= 4;
    *(_WORD *)(a3 + 12) = v12;
    *(_DWORD *)(a3 + 32) = 0;
    v13 = (unsigned int)v12 + 44;
    *(_DWORD *)(a3 + 28) = v13;
    v14 = (void *)(a3 + v13);
    memset(v14, 0, 16 * v9);
    for ( i = 0; i < *(_WORD *)(a1 + 72); *((_QWORD *)v14 + 2 * Group) |= 1LL << ProcNumber.Number )
    {
      v16 = *(_QWORD *)(a1 + 64);
      ProcNumber = 0;
      if ( KeGetProcessorNumberFromIndex(*(_DWORD *)(v16 + 4LL * i), &ProcNumber) < 0 )
        __int2c();
      Group = ProcNumber.Group;
      *(_PROCESSOR_NUMBER *)(a3 + 4LL * i++ + 44) = ProcNumber;
    }
    v18 = 0;
    if ( (_WORD)v9 )
    {
      v24 = v14;
      do
      {
        if ( *(_QWORD *)v24 )
        {
          v24[4] = v18;
          *((_OWORD *)v14 + (unsigned int)(*(_DWORD *)(a3 + 32))++) = *(_OWORD *)v24;
        }
        ++v18;
        v24 += 8;
      }
      while ( v18 < (unsigned __int16)v9 );
    }
    v19 = (_DWORD *)(a3 + 24);
    v20 = (unsigned int)(*(_DWORD *)(a3 + 28) + *(_DWORD *)(a3 + 32) * *(_DWORD *)(a3 + 36));
    *(_DWORD *)(a3 + 24) = v20;
    if ( *(_WORD *)(a1 + 136) >= 0x63Cu )
    {
      *(_BYTE *)(a3 + 1) = 3;
      *(_WORD *)(a3 + 2) = 44;
      *(_DWORD *)(a3 + 40) = *(_DWORD *)(a3 + 44);
    }
  }
  *(_WORD *)(a3 + 20) = 40;
  if ( (*(_DWORD *)(a1 + 124) & 8) == 0 )
    *(_WORD *)(a3 + 4) |= 4u;
  v21 = RssToeplitzHashKey;
  *(_OWORD *)(v20 + a3) = *(_OWORD *)RssToeplitzHashKey;
  *(_OWORD *)(v20 + a3 + 16) = *(_OWORD *)(v21 + 16);
  *(_QWORD *)(v20 + a3 + 32) = *(_QWORD *)(v21 + 32);
  result = *v19 + (unsigned int)*(unsigned __int16 *)(a3 + 20);
  *a4 = result;
  return result;
}
