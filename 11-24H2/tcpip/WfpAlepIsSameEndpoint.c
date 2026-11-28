/*
 * XREFs of WfpAlepIsSameEndpoint @ 0x14006E3EC
 * Callers:
 *     WfpAleFastFindRemoteEndpoint @ 0x14006DBA0 (WfpAleFastFindRemoteEndpoint.c)
 *     WfpAlepFindRemoteEndpoint @ 0x14006E210 (WfpAlepFindRemoteEndpoint.c)
 *     WfpAleFastUdpInspection @ 0x14007D580 (WfpAleFastUdpInspection.c)
 * Callees:
 *     INET_UNALIGNED_ADDR_EQUAL @ 0x14006E950 (INET_UNALIGNED_ADDR_EQUAL.c)
 */

bool __fastcall WfpAlepIsSameEndpoint(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r10
  __int16 v4; // dx
  int v5; // ecx
  bool v6; // zf
  unsigned __int8 v7; // cl
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx

  v2 = a2;
  v3 = a1;
  v4 = *(_WORD *)(a1 + 60);
  if ( v4 != *(_WORD *)(v2 + 60) )
    return 0;
  v5 = *(_DWORD *)(a1 + 40);
  if ( v5 != *(_DWORD *)(v2 + 40) || *(_DWORD *)(v3 + 64) != *(_DWORD *)(v2 + 64) )
    return 0;
  if ( v5 == 58 )
  {
    if ( v4 == 23 )
    {
      v13 = *(unsigned __int8 *)(v3 + 568);
      if ( *(_BYTE *)(v3 + 616) != *(_BYTE *)(v2 + 616) )
      {
        v14 = v13 - 128;
        if ( !v14 )
        {
          v6 = *(_BYTE *)(v2 + 568) == 0x81;
          goto LABEL_7;
        }
        v15 = v14 - 1;
        if ( !v15 )
        {
          v6 = *(_BYTE *)(v2 + 568) == 0x80;
          goto LABEL_7;
        }
        v16 = v15 - 4;
        if ( !v16 )
        {
          v6 = *(_BYTE *)(v2 + 568) == 0x86;
          goto LABEL_7;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          v6 = *(_BYTE *)(v2 + 568) == 0x85;
          goto LABEL_7;
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          v6 = *(_BYTE *)(v2 + 568) == 0x88;
          goto LABEL_7;
        }
        if ( v18 == 1 )
        {
          v6 = *(_BYTE *)(v2 + 568) == 0x87;
          goto LABEL_7;
        }
        return 0;
      }
LABEL_24:
      if ( (_BYTE)v13 == *(_BYTE *)(v2 + 568) )
      {
        v6 = *(_BYTE *)(v3 + 569) == *(_BYTE *)(v2 + 569);
        goto LABEL_7;
      }
      return 0;
    }
LABEL_6:
    v6 = *(_WORD *)(v3 + 62) == *(_WORD *)(v2 + 62);
    goto LABEL_7;
  }
  if ( v5 != 1 || v4 != 2 )
    goto LABEL_6;
  v13 = *(unsigned __int8 *)(v3 + 568);
  if ( *(_BYTE *)(v3 + 616) == *(_BYTE *)(v2 + 616) )
    goto LABEL_24;
  if ( *(_BYTE *)(v3 + 568) )
  {
    v19 = v13 - 8;
    if ( v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          v22 = v21 - 3;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( v23 )
            {
              v24 = v23 - 3;
              if ( v24 )
              {
                if ( v24 == 1 )
                {
                  v6 = *(_BYTE *)(v2 + 568) == 17;
                  goto LABEL_7;
                }
                return 0;
              }
              v6 = *(_BYTE *)(v2 + 568) == 18;
            }
            else
            {
              v6 = *(_BYTE *)(v2 + 568) == 13;
            }
          }
          else
          {
            v6 = *(_BYTE *)(v2 + 568) == 14;
          }
        }
        else
        {
          v6 = *(_BYTE *)(v2 + 568) == 9;
        }
      }
      else
      {
        v6 = *(_BYTE *)(v2 + 568) == 10;
      }
    }
    else
    {
      v6 = *(_BYTE *)(v2 + 568) == 0;
    }
  }
  else
  {
    v6 = *(_BYTE *)(v2 + 568) == 8;
  }
LABEL_7:
  if ( !v6 )
    return 0;
  v7 = *(_BYTE *)(v2 + 492);
  if ( (*(_BYTE *)(v3 + 492) & v7) != v7
    || (v7 & 6) != 0
    && (((unsigned __int8)HIBYTE(*(_DWORD *)(v3 + 48)) ^ (unsigned __int8)HIBYTE(*(_DWORD *)(v2 + 48))) & 1) != 0 )
  {
    return 0;
  }
  if ( *(_QWORD *)(v3 + 496) != *(_QWORD *)(v2 + 496) )
    return 0;
  if ( *(_BYTE *)(v3 + 493) != *(_BYTE *)(v2 + 493) )
    return 0;
  if ( *(_QWORD *)(v3 + 472) != *(_QWORD *)(v2 + 472) )
    return 0;
  if ( *(_BYTE *)(v3 + 492) == 1 )
  {
    v9 = *(_QWORD *)(v3 + 480);
    if ( v9 )
    {
      v10 = *(_QWORD *)(v2 + 480);
      if ( v10 )
      {
        if ( !(unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(v3 + 60), v9, v10) )
          return 0;
      }
    }
  }
  v11 = *(_QWORD *)(v3 + 32);
  return !v11
      || (v12 = *(_QWORD *)(v2 + 32)) == 0
      || (unsigned __int8)INET_UNALIGNED_ADDR_EQUAL(*(unsigned __int16 *)(v3 + 60), v11, v12) != 0;
}
