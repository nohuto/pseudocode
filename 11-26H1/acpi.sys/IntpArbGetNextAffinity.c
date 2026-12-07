/*
 * XREFs of IntpArbGetNextAffinity
 * Callers:
 *     ProcessorpSelectProcessorSetFromPartitions
 * Callees:
 *     IntpGetNthSetBit
 */

__int64 __fastcall IntpArbGetNextAffinity(__int64 **a1, _QWORD *a2)
{
  unsigned __int8 v2; // r9
  __int64 **v4; // r11
  __int64 v5; // rbx
  char v6; // al
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned int v9; // edx
  unsigned __int8 v10; // si
  __int64 *i; // rax
  int v12; // ecx

  v2 = 0;
  v4 = a1;
  v5 = **a1;
  v6 = *(_BYTE *)(v5 + 2);
  if ( *((_DWORD *)a1 + 4) )
  {
    if ( v6 )
    {
      do
      {
        v8 = (__int64)a1 + v2;
        v9 = ((unsigned int)*(unsigned __int8 *)(v8 + 20) + 1) % *(unsigned __int8 *)(v5 + 16LL * v2 + 9);
        *(_BYTE *)(v8 + 20) = v9;
        if ( (_BYTE)v9 )
        {
          break;
        }
        ++v2;
      }
      while ( v2 < *(_BYTE *)(v5 + 2) );
    }
  }
  else if ( v6 )
  {
    do
    {
      v7 = v2++;
      *((_BYTE *)a1 + v7 + 20) = *((_BYTE *)*a1 + v7 + 8);
      *((_BYTE *)*a1 + v7 + 8) = ((unsigned int)*((unsigned __int8 *)*a1 + v7 + 8) + 1)
                               % *(unsigned __int8 *)(v5 + 16 * v7 + 9);
    }
    while ( v2 < *(_BYTE *)(v5 + 2) );
  }
  v10 = 0;
  *a2 = 0LL;
  for ( i = 0LL; v10 < *(_BYTE *)(v5 + 2); i = (__int64 *)*a2 )
  {
    *a2 |= IntpGetNthSetBit(*(_QWORD *)(v5 + 16LL * v10 + 16), *((unsigned __int8 *)v4 + v10 + 20));
    ++v10;
  }
  v12 = *((_DWORD *)v4 + 4);
  if ( v12 )
  {
    if ( v4[1] == i )
    {
      *a2 = 0LL;
      return 3221226021LL;
    }
    *((_DWORD *)v4 + 4) = v12 + 1;
  }
  else
  {
    v4[1] = i;
    *((_DWORD *)v4 + 4) = 1;
  }
  return 0LL;
}
