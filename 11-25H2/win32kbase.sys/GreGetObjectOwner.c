/*
 * XREFs of GreGetObjectOwner
 * Callers:
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?DestroyProcessesObjects@@YAXPEAUtagPROCESSINFO@@@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 * Callees:
 *     <none>
 */

__int64 __fastcall GreGetObjectOwner(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebp
  unsigned int v5; // edi
  unsigned int v6; // ebx
  __int64 v7; // rsi
  unsigned int v8; // r8d
  __int64 v9; // r11
  unsigned int v10; // r10d
  __int64 v11; // rcx
  __int64 v12; // r11
  __int64 v13; // rax
  __int64 v14; // r10
  __int64 v15; // r11
  unsigned int v16; // r9d
  __int64 v17; // rcx
  __int64 v18; // r11
  __int64 v19; // r9

  v4 = a2;
  v5 = a1;
  v6 = -2147483614;
  v7 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 5672LL);
  v8 = (unsigned __int16)v5 | (v5 >> 8) & 0xFF0000;
  if ( v8 >= 0x10000 )
  {
    if ( *(_DWORD *)v7 <= 0x10000u )
    {
      v8 = (unsigned __int16)v5;
    }
    else
    {
      v9 = *(_QWORD *)(v7 + 16);
      v10 = *(_DWORD *)(v9 + 2056);
      if ( (unsigned __int16)v5 >= v10 + ((*(unsigned __int16 *)(v9 + 2) + 0xFFFF) << 16) )
      {
        v14 = 0LL;
      }
      else
      {
        if ( (unsigned __int16)v5 >= v10 )
        {
          v11 = (((unsigned __int16)v5 - v10) >> 16) + 1;
        }
        else
        {
          v11 = 0LL;
        }
        v12 = *(_QWORD *)(v9 + 8 * v11 + 8);
        if ( (_DWORD)v11 )
        {
          v13 = (unsigned __int16)v5 + ((1 - (_DWORD)v11) << 16) - v10;
        }
        else
        {
          v13 = (unsigned __int16)v5;
        }
        v14 = 0LL;
        if ( (unsigned int)v13 < *(_DWORD *)(v12 + 20) )
        {
          v14 = *(_QWORD *)v12 + 24 * v13;
        }
      }
      if ( *(unsigned __int8 *)(v14 + 13) == HIWORD(v8) )
      {
        v8 = (unsigned __int16)v5;
      }
    }
  }
  v15 = *(_QWORD *)(v7 + 16);
  v16 = *(_DWORD *)(v15 + 2056);
  if ( v8 < v16 + ((*(unsigned __int16 *)(v15 + 2) + 0xFFFF) << 16) )
  {
    if ( v8 >= v16 )
    {
      v17 = ((v8 - v16) >> 16) + 1;
    }
    else
    {
      v17 = 0LL;
    }
    v18 = *(_QWORD *)(v15 + 8 * v17 + 8);
    if ( (_DWORD)v17 )
    {
      v8 += ((1 - (_DWORD)v17) << 16) - v16;
    }
    v19 = 0LL;
    if ( v8 < *(_DWORD *)(v18 + 20)
      && *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v18 + 24) + 8 * ((unsigned __int64)v8 >> 8))
                   + 16LL * (unsigned __int8)v8
                   + 8) )
    {
      v19 = *(_QWORD *)v18 + 24LL * v8;
    }
    if ( v19 && *(unsigned __int8 *)(v19 + 14) == v4 && *(_WORD *)(v19 + 12) == HIWORD(v5) )
    {
      return *(_DWORD *)(v19 + 8) & 0xFFFFFFFE;
    }
  }
  return v6;
}
