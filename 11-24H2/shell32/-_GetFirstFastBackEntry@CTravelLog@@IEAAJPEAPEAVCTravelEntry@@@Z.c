/*
 * XREFs of ?_GetFirstFastBackEntry@CTravelLog@@IEAAJPEAPEAVCTravelEntry@@@Z @ 0x1804331AC
 * Callers:
 *     ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z @ 0x180432090 (-FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?GetFirstFastBackEntry@CTravelLog@@UEAAJPEAPEAUITravelEntry@@@Z @ 0x180432210 (-GetFirstFastBackEntry@CTravelLog@@UEAAJPEAPEAUITravelEntry@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTravelLog::_GetFirstFastBackEntry(CTravelLog *this, struct CTravelEntry **a2)
{
  __int64 v3; // r8
  unsigned int v4; // r9d
  __int64 v5; // r10
  volatile signed __int32 *v6; // rax
  unsigned int v7; // ebx
  unsigned int v8; // ecx
  volatile signed __int32 *v9; // rdx
  int v10; // eax

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 5);
  v4 = -2147467259;
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 120);
    v6 = 0LL;
    v7 = 0;
    if ( v5 )
    {
      do
      {
        v8 = v7;
        v9 = v6;
        v10 = *(_DWORD *)(v5 + 136);
        v7 = (v10 & 7) != 0;
        if ( (v10 & 0x40000000) != 0 )
          v7 = 2;
        v6 = (volatile signed __int32 *)v5;
        v5 = *(_QWORD *)(v5 + 120);
        if ( v7 <= v8 )
        {
          v6 = v9;
          v7 = v8;
        }
      }
      while ( v5 );
      if ( v6 )
      {
        _InterlockedIncrement(v6 + 8);
        *a2 = (struct CTravelEntry *)v6;
        return 0;
      }
    }
  }
  return v4;
}
