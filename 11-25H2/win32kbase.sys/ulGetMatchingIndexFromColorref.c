/*
 * XREFs of ulGetMatchingIndexFromColorref
 * Callers:
 *     ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 * Callees:
 *     ?bIsPalDefault@XEPALOBJ@@QEBAHXZ
 *     ?ulDispatchGFPEFunction@XEPALOBJ@@QEAAKW4GFPE_FUNCTION_ID@@K@Z
 *     ?ulGetMatchFromPalentry@XEPALOBJ@@QEAAKUtagPALETTEENTRY@@@Z
 */

__int64 __fastcall ulGetMatchingIndexFromColorref(ULONG_PTR a1, ULONG_PTR a2, __int64 a3, __int64 a4)
{
  tagPALETTEENTRY v4; // ebx
  __int64 SessionState; // rax
  __int64 v8; // rbp
  tagPALETTEENTRY v9; // edx
  __int64 result; // rax
  unsigned int v11; // ebx
  int v12; // edx
  __int64 v13; // rcx
  ULONG_PTR v14; // [rsp+40h] [rbp+8h] BYREF
  ULONG_PTR v15; // [rsp+48h] [rbp+10h] BYREF
  tagPALETTEENTRY v16; // [rsp+50h] [rbp+18h]

  v15 = a2;
  v14 = a1;
  v4 = (tagPALETTEENTRY)a3;
  SessionState = W32GetSessionState(a1, a2, a3, a4);
  v16 = v4;
  v8 = *(_QWORD *)(SessionState + 88);
  if ( !a1 || (*(_DWORD *)(a1 + 24) & 0x800) != 0 )
  {
    if ( (*(_DWORD *)&v4 & 0x3000000) == 0 )
    {
LABEL_9:
      if ( (*(_DWORD *)&v4 & 0x10FF0000) != 0x10FF0000 )
      {
        v16.peFlags = 0;
        result = (unsigned int)v16;
        if ( v16 == 0xFFFFFF )
        {
          LODWORD(result) = 19;
        }
        else
        {
          if ( v16 )
          {
            v14 = *(_QWORD *)(v8 + 3768);
            result = XEPALOBJ::ulGetMatchFromPalentry(&v14, v16);
          }
          if ( (unsigned int)(result - 10) > 0xFFFFFFF4 )
          {
            return result;
          }
        }
        return (unsigned int)(result + 236);
      }
      return v4.peRed;
    }
    if ( (*(_DWORD *)&v4 & 0x1000000) != 0 )
    {
      v16 = (unsigned int)*(unsigned __int16 *)&v4.peRed < *(_DWORD *)(a2 + 28)
          ? (tagPALETTEENTRY)*(unsigned __int16 *)&v4.peRed
          : 0;
      v11 = (unsigned int)v16;
    }
    else
    {
      v12 = *(_DWORD *)(a2 + 96);
      v16.peFlags = 0;
      v11 = XEPALOBJ::ulDispatchGFPEFunction(&v15, v12, *(_DWORD *)&v16);
    }
    if ( XEPALOBJ::bIsPalDefault((XEPALOBJ *)&v15) )
    {
      result = v11 + 236;
      if ( v11 < 0xA )
      {
        return v11;
      }
      return result;
    }
    if ( a1 )
    {
      v13 = *(_QWORD *)(a2 + 80);
      if ( !v13 )
      {
LABEL_24:
        v4 = *(tagPALETTEENTRY *)(*(_QWORD *)(a2 + 112) + 4LL * v11);
        v16 = v4;
        if ( v4.peFlags == 2 )
        {
          return v4.peRed;
        }
        goto LABEL_9;
      }
    }
    else
    {
      v13 = *(_QWORD *)(a2 + 72);
      if ( !v13 )
      {
        goto LABEL_24;
      }
    }
    return *(unsigned __int8 *)(v11 + v13 + 4);
  }
  if ( (*(_DWORD *)&v4 & 0x1000000) != 0 )
  {
    v9 = *(tagPALETTEENTRY *)(*(_QWORD *)(a2 + 112)
                            + 4LL
                            * (*(unsigned __int16 *)&v4.peRed & (unsigned int)-((unsigned int)*(unsigned __int16 *)&v4.peRed < *(_DWORD *)(a2 + 28))));
  }
  else
  {
    if ( (*(_DWORD *)&v4 & 0x10FF0000) == 0x10FF0000 )
    {
      return v4.peRed & (unsigned int)-((unsigned int)v4.peRed < *(_DWORD *)(a1 + 28));
    }
    v16.peFlags = 0;
    v9 = v16;
  }
  return XEPALOBJ::ulGetMatchFromPalentry(&v14, v9);
}
