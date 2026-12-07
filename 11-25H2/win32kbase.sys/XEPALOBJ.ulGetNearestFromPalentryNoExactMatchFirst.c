/*
 * XREFs of ?ulGetNearestFromPalentryNoExactMatchFirst@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@@Z
 * Callers:
 *     ?ulGetNearestFromPalentry@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@K@Z
 *     ?ulIndexedGetNearestFromPalentry@@YAKPEAVPALETTE@@K@Z
 *     ulGetNearestIndexFromColorref
 * Callees:
 *     ?ulGetMatchFromPalentry@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@@Z
 */

unsigned int __fastcall XEPALOBJ::ulGetNearestFromPalentryNoExactMatchFirst(
        XEPALOBJ *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int8 v5; // bl
  unsigned __int8 *v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  bool v9; // zf
  unsigned __int8 *v10; // rcx
  unsigned __int8 *v11; // r9
  unsigned int v12; // r8d
  unsigned __int8 *v13; // r10
  unsigned __int8 *v14; // rbp
  unsigned __int8 *v15; // r14
  unsigned int v16; // edx
  int v18; // [rsp+48h] [rbp+10h]

  v18 = a2;
  v5 = a2;
  if ( !*(_DWORD *)(*(_QWORD *)this + 28LL) )
  {
    return XEPALOBJ::ulGetMatchFromPalentry(this, (struct tagPALETTEENTRY)a2);
  }
  v6 = 0LL;
  v7 = *(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88);
  v8 = *(_QWORD *)this;
  v9 = *(_QWORD *)this == *(_QWORD *)(v7 + 3768);
  v10 = (unsigned __int8 *)&unk_14026B670;
  if ( !v9 )
  {
    v10 = *(unsigned __int8 **)(v8 + 112);
  }
  v11 = v10;
  v12 = 196608;
  v13 = &v10[4 * *(unsigned int *)(v8 + 28)];
  do
  {
    v14 = v10;
    v15 = v6;
    v16 = word_14026B270[*v10 - (unsigned __int64)v5 + 255]
        + word_14026B270[v10[1] - (unsigned __int64)BYTE1(v18) + 255]
        + word_14026B270[v10[2] - (unsigned __int64)BYTE2(v18) + 255];
    if ( v16 < v12 )
    {
      v6 = v10;
      if ( !v16 )
      {
        break;
      }
    }
    v10 += 4;
    v6 = v14;
    if ( v16 >= v12 )
    {
      v16 = v12;
      v6 = v15;
    }
    v12 = v16;
  }
  while ( v10 < v13 );
  return (v6 - v11) >> 2;
}
