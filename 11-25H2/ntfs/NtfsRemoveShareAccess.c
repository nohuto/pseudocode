/*
 * XREFs of NtfsRemoveShareAccess @ 0x1401B3F70
 * Callers:
 *     NtfsOpenAttribute @ 0x140182F80 (NtfsOpenAttribute.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1401B3D94 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsFsdCreate @ 0x1401B4710 (NtfsFsdCreate.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRemoveShareAccess(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // r9
  int v7; // eax
  __int64 result; // rax
  int v9; // ecx
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  _QWORD *v13; // r8
  int v14; // eax
  _QWORD *v15; // rcx
  _QWORD *v16; // r8
  _QWORD *v17; // rdx

  v4 = 0LL;
  v6 = 0LL;
  if ( (a2 & 3) == 0 || (a2 & 1) == 0 )
  {
    if ( !a4 )
      goto LABEL_5;
    goto LABEL_3;
  }
  if ( a4 )
  {
LABEL_3:
    v4 = a4 + 36;
    if ( *(_WORD *)(a3 + 264) || (v7 = *(_DWORD *)(a3 + 256), v7 != 128) && (v7 || (*(_DWORD *)(a3 + 200) & 0x10) == 0) )
    {
      if ( *(_DWORD *)(a3 + 256) != 160 )
        v6 = 128LL;
    }
    goto LABEL_5;
  }
  if ( !*(_WORD *)(a3 + 264)
    && ((v14 = *(_DWORD *)(a3 + 256), v14 == 128) || !v14 && (*(_DWORD *)(a3 + 200) & 0x10) != 0)
    || *(_DWORD *)(a3 + 256) == 160 )
  {
    *(_BYTE *)(a1 + 76) = 0;
    *(_BYTE *)(a1 + 79) = 1;
    return IoRemoveLinkShareAccessEx(a1, a3 + 228, 0LL, 0LL);
  }
LABEL_5:
  result = IoRemoveLinkShareAccessEx(a1, a3 + 228, v4, v6);
  if ( v4 )
  {
    v9 = *(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3;
    result = (unsigned int)(v9 - 1);
    if ( (unsigned __int8)(v9 - 1) <= 1u )
    {
      v10 = *(_QWORD *)(a4 + 48);
      if ( (_BYTE)v9 == 2 )
      {
        v15 = *(_QWORD **)(v10 + 48);
        v16 = (_QWORD *)(v10 + 48);
        while ( v15 != v16 )
        {
          result = *((unsigned int *)v15 - 13);
          v17 = v15 - 7;
          if ( (result & 2) == 0 )
          {
            result = v17[24];
            if ( *(_BYTE *)(result + 65) == 1 )
            {
              if ( v15 != (_QWORD *)56 )
              {
                *((_DWORD *)v17 + 9) = *(_DWORD *)(a4 + 36);
                *((_DWORD *)v17 + 10) = *(_DWORD *)(a4 + 40);
                result = *(unsigned int *)(a4 + 44);
                *((_DWORD *)v17 + 11) = result;
              }
              return result;
            }
          }
          v15 = (_QWORD *)*v15;
        }
      }
      else if ( (_BYTE)v9 == 1 )
      {
        v11 = *(_QWORD **)(v10 + 48);
        v12 = (_QWORD *)(v10 + 48);
        while ( v11 != v12 )
        {
          result = *((unsigned int *)v11 - 13);
          v13 = v11 - 7;
          if ( (result & 2) == 0 )
          {
            result = v13[24];
            if ( *(_BYTE *)(result + 65) == 2 )
            {
              if ( v11 != (_QWORD *)56 )
              {
                *((_DWORD *)v13 + 9) = *(_DWORD *)(a4 + 36);
                *((_DWORD *)v13 + 10) = *(_DWORD *)(a4 + 40);
                result = *(unsigned int *)(a4 + 44);
                *((_DWORD *)v13 + 11) = result;
              }
              return result;
            }
          }
          v11 = (_QWORD *)*v11;
        }
      }
    }
  }
  return result;
}
