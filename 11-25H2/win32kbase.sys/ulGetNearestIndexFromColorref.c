/*
 * XREFs of ulGetNearestIndexFromColorref
 * Callers:
 *     ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 *     GreGetNearestColor
 * Callees:
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 *     ?ulGetNearestFromPalentry@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@K@Z
 *     ?ulGetNearestFromPalentryNoExactMatchFirst@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@@Z
 *     ?ulIndexedGetMatchFromPalentry@@YAKPEAVPALETTE@@K@Z
 *     ?ulIndexedGetNearestFromPalentry@@YAKPEAVPALETTE@@K@Z
 *     EngBugCheckEx
 */

__int64 __fastcall ulGetNearestIndexFromColorref(ULONG_PTR a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  struct tagPALETTEENTRY v5; // ebx
  __int64 SessionState; // rax
  __int64 v7; // r9
  __int64 v8; // rsi
  struct tagPALETTEENTRY MatchFromPalentry; // eax
  ULONG_PTR v10; // r9
  unsigned int v11; // r8d
  int v12; // eax
  _DWORD *v15; // r9
  unsigned int NearestFromPalentry; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // [rsp+30h] [rbp-10h] BYREF
  ULONG_PTR P2; // [rsp+60h] [rbp+20h] BYREF
  __int64 v21; // [rsp+68h] [rbp+28h] BYREF
  struct tagPALETTEENTRY v22; // [rsp+70h] [rbp+30h]

  v21 = a2;
  P2 = a1;
  v4 = a4;
  v5 = (struct tagPALETTEENTRY)a3;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  v22 = v5;
  v8 = *(_QWORD *)(SessionState + 88);
  if ( !P2 || (*(_DWORD *)(P2 + 24) & 0x800) != 0 )
  {
    if ( (*(_DWORD *)&v5 & 0x3000000) != 0 )
    {
      if ( !v21 )
      {
        return 0LL;
      }
      v22.peFlags = 0;
      if ( (*(_DWORD *)&v5 & 0x1000000) != 0 )
      {
        NearestFromPalentry = (unsigned int)v22;
        if ( *(unsigned int *)&v22 >= *(_DWORD *)(v21 + 28) )
        {
          NearestFromPalentry = 0;
        }
      }
      else
      {
        NearestFromPalentry = XEPALOBJ::ulGetNearestFromPalentry((XEPALOBJ *)&v21, *(unsigned int *)&v22, v4, v7);
      }
      if ( XEPALOBJ::bIsPalDefault((XEPALOBJ *)&v21) )
      {
        goto LABEL_54;
      }
      if ( !P2 )
      {
        goto LABEL_59;
      }
      v17 = *(_QWORD *)(v21 + 80);
      if ( v17 )
      {
        return *(unsigned __int8 *)(NearestFromPalentry + v17 + 4);
      }
      if ( !P2 )
      {
LABEL_59:
        v18 = *(_QWORD *)(v21 + 72);
        if ( v18 )
        {
          return *(unsigned __int8 *)(NearestFromPalentry + v18 + 4);
        }
      }
      v5 = *(struct tagPALETTEENTRY *)(*(_QWORD *)(v21 + 112) + 4LL * NearestFromPalentry);
      v22 = v5;
      if ( v5.peFlags == 2 )
      {
        return v5.peRed;
      }
    }
    if ( (*(_DWORD *)&v5 & 0x10FF0000) == 0x10FF0000 )
    {
      return v5.peRed;
    }
    v22.peFlags = 0;
    NearestFromPalentry = (unsigned int)v22;
    if ( v22 == 0xFFFFFF )
    {
      NearestFromPalentry = 19;
      goto LABEL_55;
    }
    if ( v22 )
    {
      v19 = *(_QWORD *)(v8 + 3768);
      NearestFromPalentry = XEPALOBJ::ulGetNearestFromPalentry((XEPALOBJ *)&v19, *(unsigned int *)&v22, v4, v7);
    }
LABEL_54:
    if ( NearestFromPalentry < 0xA )
    {
      return NearestFromPalentry;
    }
LABEL_55:
    NearestFromPalentry += 236;
    return NearestFromPalentry;
  }
  if ( (*(_DWORD *)&v5 & 0x1000000) != 0 )
  {
    if ( v21 )
    {
      MatchFromPalentry = *(struct tagPALETTEENTRY *)(*(_QWORD *)(v21 + 112)
                                                    + 4LL
                                                    * (*(unsigned __int16 *)&v5.peRed & (unsigned int)-((unsigned int)*(unsigned __int16 *)&v5.peRed < *(_DWORD *)(v21 + 28))));
LABEL_6:
      if ( v4 )
      {
        v10 = *(int *)(P2 + 96);
        if ( (int)v10 <= 5 )
        {
          if ( (_DWORD)v10 == 5 )
          {
            v15 = *(_DWORD **)(P2 + 112);
            v11 = v15[1] & (*(unsigned int *)&MatchFromPalentry >> v15[4] << v15[7]) | v15[2] & (*(unsigned int *)&MatchFromPalentry >> v15[5] << v15[8]);
            v12 = *v15 & (*(unsigned int *)&MatchFromPalentry >> v15[3] << v15[6]);
            return v12 | v11;
          }
          if ( (_DWORD)v10 )
          {
            switch ( (_DWORD)v10 )
            {
              case 1:
                MatchFromPalentry = (struct tagPALETTEENTRY)ulIndexedGetMatchFromPalentry(
                                                              (struct PALETTE *)P2,
                                                              *(_DWORD *)&MatchFromPalentry);
                return *(unsigned int *)&MatchFromPalentry;
              case 2:
                MatchFromPalentry = (struct tagPALETTEENTRY)ulIndexedGetNearestFromPalentry(
                                                              (struct PALETTE *)P2,
                                                              *(_DWORD *)&MatchFromPalentry);
                return *(unsigned int *)&MatchFromPalentry;
              case 3:
                v11 = (*(_WORD *)&MatchFromPalentry.peRed & 0xFC00 | (*(unsigned int *)&MatchFromPalentry >> 14) & 0x3E0) >> 5;
                v12 = (MatchFromPalentry.peRed & 0xF8) << 8;
                return v12 | v11;
              case 4:
                v11 = (*(_WORD *)&MatchFromPalentry.peRed & 0xF800 | (*(unsigned int *)&MatchFromPalentry >> 13) & 0x7C0) >> 6;
                v12 = (MatchFromPalentry.peRed & 0xF8) << 7;
                return v12 | v11;
            }
          }
LABEL_35:
          EngBugCheckEx(0x164u, 0xCuLL, P2, v10, 9uLL);
        }
        if ( (_DWORD)v10 == 6 )
        {
          v11 = (MatchFromPalentry.peRed << 16) | MatchFromPalentry.peBlue;
          v12 = *(_WORD *)&MatchFromPalentry.peRed & 0xFF00;
          return v12 | v11;
        }
        if ( (_DWORD)v10 != 7 )
        {
          if ( (_DWORD)v10 == 8 )
          {
            return *(_DWORD *)&MatchFromPalentry & 0xFFFFFF;
          }
          goto LABEL_35;
        }
      }
      else
      {
        MatchFromPalentry = (struct tagPALETTEENTRY)XEPALOBJ::ulGetNearestFromPalentryNoExactMatchFirst(
                                                      (XEPALOBJ *)&P2,
                                                      *(unsigned int *)&MatchFromPalentry,
                                                      P2,
                                                      v7);
      }
      return *(unsigned int *)&MatchFromPalentry;
    }
    return 0LL;
  }
  if ( (*(_DWORD *)&v5 & 0x10FF0000) != 0x10FF0000 )
  {
    v22.peFlags = 0;
    MatchFromPalentry = v22;
    goto LABEL_6;
  }
  return v5.peRed & (unsigned int)-((unsigned int)v5.peRed < *(_DWORD *)(P2 + 28));
}
