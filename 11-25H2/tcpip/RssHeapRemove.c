/*
 * XREFs of RssHeapRemove @ 0x1402854D4
 * Callers:
 *     RssSelectStaticProcessors @ 0x140285708 (RssSelectStaticProcessors.c)
 * Callees:
 *     RssCompareProcessors @ 0x140285368 (RssCompareProcessors.c)
 */

__int64 __fastcall RssHeapRemove(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v3; // rbx
  __int64 v4; // rdi
  unsigned int v5; // r13d
  unsigned int v6; // r15d
  unsigned int v7; // r14d
  unsigned int v8; // eax
  unsigned int v9; // ebp
  unsigned int v10; // esi
  PVOID v11; // r8
  unsigned int v12; // r12d
  __int64 v13; // rcx

  v3 = qword_14022D9A0;
  v4 = (unsigned int)(a3 - 1);
  v5 = 0;
  v6 = *(_DWORD *)qword_14022D9A0;
  v7 = *((_DWORD *)qword_14022D9A0 + v4);
  v8 = 1;
  *(_DWORD *)qword_14022D9A0 = v7;
  v9 = 2;
  v10 = 1;
  if ( (unsigned int)v4 > 1 )
  {
    v11 = qword_14022D9A8;
    do
    {
      if ( v9 < (unsigned int)v4 && RssCompareProcessors(v3[v9], v3[v8], (__int64)v11) )
        v10 = v9;
      v12 = v3[v10];
      if ( !RssCompareProcessors(v12, v7, (__int64)v11) )
        break;
      v13 = v5;
      v5 = v10;
      v3[v13] = v12;
      v8 = 2 * v10 + 1;
      v3[v10] = v7;
      v9 = 2 * v10 + 2;
      v10 = v8;
    }
    while ( v8 < (unsigned int)v4 );
  }
  return v6;
}
