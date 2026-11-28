/*
 * XREFs of ?MapPositionToNearestWorkArea@@YA_KPEBUtagLVWORKAREAWITHDPI@@_KAEBUtagPOINT@@AEA_N@Z @ 0x1800ABD10
 * Callers:
 *     ?GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z @ 0x1800AAA04 (-GetDPIForPoint@CListViewHost@@AEAAJAEBUtagPOINT@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MapPositionToNearestWorkArea(
        const struct tagLVWORKAREAWITHDPI *a1,
        unsigned __int64 a2,
        const struct tagPOINT *a3,
        bool *a4)
{
  int v4; // ebx
  LONG *v5; // rsi
  int v6; // r13d
  unsigned __int64 v7; // rbp
  unsigned __int64 v10; // rax
  unsigned __int64 i; // rdi
  LONG v13; // r8d
  int v14; // r8d
  LONG y; // eax
  LONG v16; // edx
  int v17; // edx

  v4 = 0;
  *a4 = 0;
  v5 = (LONG *)((char *)a1 + 4);
  v6 = 0;
  v7 = 0LL;
  v10 = a2;
  for ( i = 0LL; i < v10; ++i )
  {
    if ( PtInRect((const RECT *)(v5 - 1), *a3) )
    {
      *a4 = 1;
      return i;
    }
    v13 = *(v5 - 1);
    if ( a3->x >= v13 && (v13 = v5[1], a3->x <= v13) )
      v14 = 0;
    else
      v14 = v13 - a3->x;
    y = a3->y;
    v16 = *v5;
    if ( y >= *v5 && (v16 = v5[2], y <= v16) )
      v17 = 0;
    else
      v17 = v16 - y;
    if ( !i || v14 * v14 + v17 * v17 < v6 * v6 + v4 * v4 )
    {
      v4 = v14;
      v7 = i;
      v6 = v17;
    }
    v10 = a2;
    v5 += 5;
  }
  return v7;
}
