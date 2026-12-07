/*
 * XREFs of NtfsUpdateShareAccess
 * Callers:
 *     NtfsOpenAttribute
 * Callees:
 *     NtfsLookupLcbByFlags
 */

void __fastcall NtfsUpdateShareAccess(_FILE_OBJECT *a1, char a2, __int64 a3, __int64 a4)
{
  _LINK_SHARE_ACCESS *v4; // rbx
  ULONG v6; // r9d
  char v7; // dl
  int v8; // eax
  __int64 v9; // r8
  _QWORD *v10; // rcx
  _QWORD *v11; // r8
  _QWORD *v12; // rdx
  int v13; // eax
  _DWORD *v14; // rax

  v4 = 0LL;
  v6 = 0;
  if ( (a2 & 3) == 0 || (a2 & 1) == 0 )
  {
    if ( !a4 )
    {
      goto LABEL_6;
    }
    goto LABEL_3;
  }
  if ( a4 )
  {
LABEL_3:
    v4 = (_LINK_SHARE_ACCESS *)(a4 + 36);
    if ( *(_WORD *)(a3 + 264) || (v8 = *(_DWORD *)(a3 + 256), v8 != 128) && (v8 || (*(_DWORD *)(a3 + 200) & 0x10) == 0) )
    {
      if ( *(_DWORD *)(a3 + 256) != 160 )
      {
        v6 = 128;
      }
    }
    goto LABEL_6;
  }
  if ( !*(_WORD *)(a3 + 264)
    && ((v13 = *(_DWORD *)(a3 + 256), v13 == 128) || !v13 && (*(_DWORD *)(a3 + 200) & 0x10) != 0)
    || *(_DWORD *)(a3 + 256) == 160 )
  {
    a1->DeleteAccess = 0;
    a1->SharedDelete = 1;
    IoUpdateLinkShareAccessEx(a1, (PSHARE_ACCESS)(a3 + 228), 0LL, 0);
    return;
  }
LABEL_6:
  IoUpdateLinkShareAccessEx(a1, (PSHARE_ACCESS)(a3 + 228), v4, v6);
  if ( v4 )
  {
    v7 = *(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3;
    if ( (unsigned __int8)(v7 - 1) <= 1u )
    {
      v9 = *(_QWORD *)(a4 + 48);
      if ( v7 == 2 )
      {
        v14 = NtfsLookupLcbByFlags(*(_QWORD *)(a4 + 48), 1);
        if ( v14 )
        {
          v14[9] = *(_DWORD *)(a4 + 36);
          v14[10] = *(_DWORD *)(a4 + 40);
          v14[11] = *(_DWORD *)(a4 + 44);
        }
      }
      else if ( v7 == 1 )
      {
        v10 = *(_QWORD **)(v9 + 48);
        v11 = (_QWORD *)(v9 + 48);
        while ( v10 != v11 )
        {
          v12 = v10 - 7;
          if ( (*((_DWORD *)v10 - 13) & 2) == 0 && *(_BYTE *)(v12[24] + 65LL) == 2 )
          {
            if ( v10 != (_QWORD *)56 )
            {
              *((_DWORD *)v12 + 9) = *(_DWORD *)(a4 + 36);
              *((_DWORD *)v12 + 10) = *(_DWORD *)(a4 + 40);
              *((_DWORD *)v12 + 11) = *(_DWORD *)(a4 + 44);
            }
            return;
          }
          v10 = (_QWORD *)*v10;
        }
      }
    }
  }
}
