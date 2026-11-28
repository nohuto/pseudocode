/*
 * XREFs of NtfsUpdateShareAccess @ 0x1401625D0
 * Callers:
 *     NtfsOpenAttribute @ 0x140183060 (NtfsOpenAttribute.c)
 * Callees:
 *     NtfsLookupLcbByFlags @ 0x140163DD0 (NtfsLookupLcbByFlags.c)
 */

__int64 __fastcall NtfsUpdateShareAccess(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // r9
  __int64 result; // rax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // r8
  _QWORD *v11; // rcx
  _QWORD *v12; // r8
  _QWORD *v13; // rdx
  int v14; // eax

  v4 = 0LL;
  v6 = 0LL;
  if ( (a2 & 3) == 0 || (a2 & 1) == 0 )
  {
    if ( !a4 )
      goto LABEL_6;
    goto LABEL_3;
  }
  if ( a4 )
  {
LABEL_3:
    v4 = a4 + 36;
    if ( *(_WORD *)(a3 + 264) || (v9 = *(_DWORD *)(a3 + 256), v9 != 128) && (v9 || (*(_DWORD *)(a3 + 200) & 0x10) == 0) )
    {
      if ( *(_DWORD *)(a3 + 256) != 160 )
        v6 = 128LL;
    }
    goto LABEL_6;
  }
  if ( !*(_WORD *)(a3 + 264)
    && ((v14 = *(_DWORD *)(a3 + 256), v14 == 128) || !v14 && (*(_DWORD *)(a3 + 200) & 0x10) != 0)
    || *(_DWORD *)(a3 + 256) == 160 )
  {
    *(_BYTE *)(a1 + 76) = 0;
    *(_BYTE *)(a1 + 79) = 1;
    return IoUpdateLinkShareAccessEx(a1, a3 + 228, 0LL, 0LL);
  }
LABEL_6:
  result = IoUpdateLinkShareAccessEx(a1, a3 + 228, v4, v6);
  if ( v4 )
  {
    v8 = *(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3;
    result = (unsigned int)(v8 - 1);
    if ( (unsigned __int8)(v8 - 1) <= 1u )
    {
      v10 = *(_QWORD *)(a4 + 48);
      if ( (_BYTE)v8 == 2 )
      {
        LOBYTE(v8) = 1;
        result = NtfsLookupLcbByFlags(*(_QWORD *)(a4 + 48), v8);
        if ( result )
        {
          *(_DWORD *)(result + 36) = *(_DWORD *)(a4 + 36);
          *(_DWORD *)(result + 40) = *(_DWORD *)(a4 + 40);
          *(_DWORD *)(result + 44) = *(_DWORD *)(a4 + 44);
        }
      }
      else if ( (_BYTE)v8 == 1 )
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
