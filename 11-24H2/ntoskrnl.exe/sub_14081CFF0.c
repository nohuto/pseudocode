/*
 * XREFs of sub_14081CFF0
 * Callers:
 *     sub_1409B7510
 * Callees:
 *     memmove
 *     sub_1404856A0
 *     sub_1409B7AB0
 *     sub_1409B7AD8
 *     sub_1409B7BE8
 *     sub_140A3A25C
 *     ZwFlushInstructionCache
 */

__int64 __fastcall sub_14081CFF0(__int64 *a1, int a2, _DWORD *a3)
{
  int v6; // ebx
  void *v7; // r12
  _DWORD *v8; // rsi
  _DWORD *v9; // r15
  _DWORD *v10; // rsi
  int v12; // [rsp+30h] [rbp-68h]
  int v13; // [rsp+38h] [rbp-60h]
  PMDL Mdl; // [rsp+58h] [rbp-40h] BYREF
  char v15; // [rsp+A8h] [rbp+10h] BYREF
  void *v16; // [rsp+B8h] [rbp+20h] BYREF

  v16 = 0LL;
  Mdl = 0LL;
  v15 = 0;
  if ( a2 && (*a3 & 1) != 0 )
  {
    v6 = 0;
  }
  else
  {
    v7 = (void *)(a1[4] + (a3[1] & 0xFFFFFFF));
    v8 = a3 + 2;
    v6 = sub_1409B7AD8(v7, a3[2] & 0xFFFFFFF, (*a3 & 2) == 0);
    if ( v6 >= 0 )
    {
      v6 = sub_1409B7BE8(v7, *v8 & 0xFFFFFFF, (*a3 & 2) == 0, &Mdl, &v16);
      if ( v6 >= 0 )
      {
        v9 = v8;
        if ( a2 )
        {
          v12 = *v8 & 0xFFFFFFF;
          v10 = v16;
          v6 = sub_1404856A0(
                 a1[5],
                 *(_DWORD *)(a1[7] + 48),
                 a1[4],
                 *(_QWORD *)(a1[7] + 56) - a1[4],
                 (__int64)v7,
                 (__int64)v16,
                 v12);
          if ( v6 < 0 )
          {
            goto LABEL_19;
          }
          v9 = a3 + 2;
        }
        else
        {
          v10 = v16;
        }
        memmove(v10, v7, a3[2] & 0xFFFFFFF);
        if ( (*a3 & 2) != 0 || (*v9 & 0xFFFFFFFu) >= 4 )
        {
          if ( (*a3 & 2) == 0 )
          {
            *v10 = a3[3];
          }
          v6 = sub_140A3A25C(
                 0,
                 (char *)v10,
                 (char *)v10,
                 *v9 & 0xFFFFFFF,
                 (__int64 *)(a1[7] + 72),
                 a3[1] & 0xFFFFFFF,
                 (__int128 *)(a1[7] + 80),
                 v13,
                 &v15);
          if ( v6 >= 0 )
          {
            if ( !a2
              || (v6 = sub_1404856A0(
                         a1[5],
                         *(_DWORD *)(a1[7] + 48),
                         a1[4],
                         a1[4] - *(_QWORD *)(a1[7] + 56),
                         (__int64)v7,
                         (__int64)v10,
                         *v9 & 0xFFFFFFF),
                  v6 >= 0) )
            {
              v6 = ZwFlushInstructionCache((HANDLE)0xFFFFFFFFFFFFFFFFLL, v7, a3[2] & 0xFFFFFFF);
            }
          }
        }
        else
        {
          v6 = -1073741811;
        }
      }
    }
  }
LABEL_19:
  sub_1409B7AB0(Mdl);
  return (unsigned int)v6;
}
