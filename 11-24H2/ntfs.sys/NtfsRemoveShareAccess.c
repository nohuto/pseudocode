/*
 * XREFs of NtfsRemoveShareAccess
 * Callers:
 *     NtfsBackoutFailedOpensPriv
 *     NtfsCommonCleanup
 *     NtfsFsdCreate
 *     NtfsOpenAttribute
 * Callees:
 *     <none>
 */

void __fastcall NtfsRemoveShareAccess(_FILE_OBJECT *a1, char a2, __int64 a3, __int64 a4)
{
  _LINK_SHARE_ACCESS *v4; // rbx
  ULONG v6; // r9d
  int v7; // eax
  char v8; // cl
  __int64 v9; // rdx
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  _QWORD *v12; // r8
  int v13; // eax
  _QWORD *v14; // rcx
  _QWORD *v15; // r8
  _QWORD *v16; // rdx

  v4 = 0LL;
  v6 = 0;
  if ( (a2 & 3) == 0 || (a2 & 1) == 0 )
  {
    if ( !a4 )
    {
      goto LABEL_5;
    }
    goto LABEL_3;
  }
  if ( a4 )
  {
LABEL_3:
    v4 = (_LINK_SHARE_ACCESS *)(a4 + 36);
    if ( *(_WORD *)(a3 + 264) || (v7 = *(_DWORD *)(a3 + 256), v7 != 128) && (v7 || (*(_DWORD *)(a3 + 200) & 0x10) == 0) )
    {
      if ( *(_DWORD *)(a3 + 256) != 160 )
      {
        v6 = 128;
      }
    }
    goto LABEL_5;
  }
  if ( !*(_WORD *)(a3 + 264)
    && ((v13 = *(_DWORD *)(a3 + 256), v13 == 128) || !v13 && (*(_DWORD *)(a3 + 200) & 0x10) != 0)
    || *(_DWORD *)(a3 + 256) == 160 )
  {
    a1->DeleteAccess = 0;
    a1->SharedDelete = 1;
    IoRemoveLinkShareAccessEx(a1, (PSHARE_ACCESS)(a3 + 228), 0LL, 0);
    return;
  }
LABEL_5:
  IoRemoveLinkShareAccessEx(a1, (PSHARE_ACCESS)(a3 + 228), v4, v6);
  if ( v4 )
  {
    v8 = *(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3;
    if ( (unsigned __int8)(v8 - 1) <= 1u )
    {
      v9 = *(_QWORD *)(a4 + 48);
      if ( v8 == 2 )
      {
        v14 = *(_QWORD **)(v9 + 48);
        v15 = (_QWORD *)(v9 + 48);
        while ( v14 != v15 )
        {
          v16 = v14 - 7;
          if ( (*((_DWORD *)v14 - 13) & 2) == 0 && *(_BYTE *)(v16[24] + 65LL) == 1 )
          {
            if ( v14 != (_QWORD *)56 )
            {
              *((_DWORD *)v16 + 9) = *(_DWORD *)(a4 + 36);
              *((_DWORD *)v16 + 10) = *(_DWORD *)(a4 + 40);
              *((_DWORD *)v16 + 11) = *(_DWORD *)(a4 + 44);
            }
            return;
          }
          v14 = (_QWORD *)*v14;
        }
      }
      else if ( v8 == 1 )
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
