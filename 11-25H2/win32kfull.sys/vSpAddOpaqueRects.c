/*
 * XREFs of ?vSpAddOpaqueRects@@YAXJJJJJJAEAVRGNMEMOBJTMP@@0AEAVRGNOBJ@@@Z
 * Callers:
 *     ?vSpComputeClipEffective@@YAXPEAVSPRITE@@AEAVRGNOBJ@@@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall vSpAddOpaqueRects(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        struct RGNMEMOBJTMP *a7,
        struct RGNMEMOBJTMP *a8,
        struct RGNOBJ *a9)
{
  int v9; // eax
  int v14; // eax
  __int64 v15; // r9
  bool v16; // cc
  __int64 v17; // r9
  __int64 v18; // r9
  int v19; // [rsp+28h] [rbp-18h] BYREF
  int v20; // [rsp+2Ch] [rbp-14h]
  int v21; // [rsp+30h] [rbp-10h]
  int v22; // [rsp+34h] [rbp-Ch]

  v9 = a5;
  if ( a2 == a4 )
  {
    v19 = a3;
    v14 = a2 + 1;
    goto LABEL_20;
  }
  if ( a3 )
  {
    v21 = a5;
    v19 = a3;
    v22 = a4 + 1;
    v20 = a4;
    RGNOBJ::vSet((__int64)a8, (__int64)&v19);
    LOBYTE(v15) = 14;
    if ( (unsigned int)RGNOBJ::bMerge((__int64)a7, (__int64)a9, (__int64)a8, v15) )
    {
      RGNOBJ::vSwap((__int64)a7, (__int64)a9);
    }
    else
    {
      RGNOBJ::vSet((__int64)a7);
    }
    v16 = a2 <= a4 + 1;
    v9 = a5;
  }
  else
  {
    v16 = a2 <= a4;
  }
  if ( !v16 )
  {
    v19 = 0;
    v21 = v9;
    v22 = a2;
    if ( a3 )
    {
      v20 = a4 + 1;
    }
    else
    {
      v20 = a4;
    }
    RGNOBJ::vSet((__int64)a8, (__int64)&v19);
    LOBYTE(v17) = 14;
    if ( (unsigned int)RGNOBJ::bMerge((__int64)a7, (__int64)a9, (__int64)a8, v17) )
    {
      RGNOBJ::vSwap((__int64)a7, (__int64)a9);
    }
    else
    {
      RGNOBJ::vSet((__int64)a7);
    }
    v9 = a5;
  }
  if ( a1 && a1 != v9 )
  {
    v19 = 0;
    v14 = a2 + 1;
LABEL_20:
    v21 = a1;
    v20 = a2;
    v22 = v14;
    RGNOBJ::vSet((__int64)a8, (__int64)&v19);
    LOBYTE(v18) = 14;
    if ( (unsigned int)RGNOBJ::bMerge((__int64)a7, (__int64)a9, (__int64)a8, v18) )
    {
      RGNOBJ::vSwap((__int64)a7, (__int64)a9);
    }
    else
    {
      RGNOBJ::vSet((__int64)a7);
    }
  }
}
