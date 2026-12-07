/*
 * XREFs of ?bFilteredOut@PFEOBJ@@QEAAHPEAU_EFFILTER_INFO@@@Z
 * Callers:
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@PEBGKPEAU_EFFILTER_INFO@@@Z
 * Callees:
 *     ?pGetLinkedFontList@PFEOBJ@@QEAAPEAU_LIST_ENTRY@@XZ
 *     ?pPvtDataMatch@PFFOBJ@@QEAAPEAUtagPvtData@@PEAK@Z
 */

__int64 __fastcall PFEOBJ::bFilteredOut(PFEOBJ *this, struct _EFFILTER_INFO *a2)
{
  PFEOBJ *v3; // r15
  int v4; // r9d
  unsigned int *v5; // r8
  __int64 v6; // rdx
  BOOL v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagPvtData *v11; // rax
  __int64 v12; // rbp
  char v13; // di
  char v14; // si
  char *v15; // rax
  unsigned __int64 v16; // rdx
  _BYTE *v17; // rdx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *i; // r14
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 Blink_low; // rax
  _BYTE *v23; // rax
  _QWORD v24[5]; // [rsp+20h] [rbp-28h] BYREF

  v3 = this;
  v4 = *(_DWORD *)(*(_QWORD *)this + 12LL);
  v5 = *(unsigned int **)(*(_QWORD *)this + 32LL);
  if ( (v4 & 2) != 0 )
  {
    return 1LL;
  }
  v6 = v5[12];
  if ( (v6 & 0x800000) != 0 || (v4 & 8) != 0 || *((_DWORD *)a2 + 6) && (v6 & 2) != 0 )
  {
    return 1LL;
  }
  if ( *((_DWORD *)a2 + 3) && (v6 & 1) != 0 )
  {
    return 1LL;
  }
  if ( *((_DWORD *)a2 + 4) && (v6 & 1) == 0 )
  {
    return 1LL;
  }
  if ( *(_DWORD *)a2 )
  {
    LOBYTE(this) = (v4 & 1) == 0;
    if ( ((unsigned __int8)this & ((v6 & 2) != 0)) != 0
      && (*((_DWORD *)a2 + 1) != v5[32] || *((_DWORD *)a2 + 2) != v5[33]) )
    {
      return 1LL;
    }
  }
  if ( *((_DWORD *)a2 + 7) && *((_DWORD *)a2 + 8) && (v6 & 2) != 0 )
  {
    return 1LL;
  }
  v8 = 1;
  v24[0] = **(_QWORD **)v3;
  v10 = *(_QWORD *)(W32GetSessionState(this, v6) + 96);
  if ( *(_QWORD *)(v24[0] + 136LL) == *(_QWORD *)(v10 + 20408) )
  {
    v11 = PFFOBJ::pPvtDataMatch((PFFOBJ *)v24, 0LL);
    if ( v11 )
    {
      v10 = (unsigned int)-(*((_DWORD *)v11 + 1) != 0);
      v8 = *((_DWORD *)v11 + 1) != 0;
    }
    if ( !v8 )
    {
      goto LABEL_18;
    }
    return 1LL;
  }
  if ( !*(_DWORD *)(v24[0] + 56LL) )
  {
    return 1LL;
  }
LABEL_18:
  if ( *((_DWORD *)a2 + 5) )
  {
    v10 = *(unsigned int *)(*(_QWORD *)v3 + 12LL);
    if ( (v10 & 1) == 0 )
    {
      return 1LL;
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)v3 + 12LL) & 0x44) != 0 )
  {
    return 1LL;
  }
  if ( *((_DWORD *)a2 + 9) != 1 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)v3 + 32LL);
    v13 = *((_BYTE *)a2 + 36);
    if ( *(_DWORD *)(v12 + 40) )
    {
      if ( v13 == 1 )
      {
        v13 = *(_BYTE *)(*(_QWORD *)(W32GetSessionState(v10, v9) + 96) + 19736LL);
      }
      v14 = -2;
      if ( v13 != -2 )
      {
        v15 = (char *)(v12 + *(int *)(v12 + 40));
        v14 = *v15;
        v16 = (unsigned __int64)(v15 + 16);
        while ( (unsigned __int64)v15 < v16 )
        {
          if ( *v15 == v13 )
          {
LABEL_43:
            v14 = v13;
            goto LABEL_44;
          }
          if ( *v15 == 1 )
          {
            break;
          }
          ++v15;
        }
        if ( *(_QWORD *)(*(_QWORD *)v3 + 120LL) )
        {
          for ( i = PFEOBJ::pGetLinkedFontList(v3, v16)->Flink; ; i = i->Flink )
          {
            v20 = *(_QWORD *)(*(_QWORD *)v3 + 120LL);
            v21 = v20 ? v20 + 16 : *(_QWORD *)(W32GetSessionState(Flink, v17) + 96) + 14136LL;
            if ( i == (_LIST_ENTRY *)v21 )
            {
              break;
            }
            Flink = i[2].Flink[2].Flink;
            Blink_low = SLODWORD(Flink[2].Blink);
            if ( (_DWORD)Blink_low )
            {
              v23 = (char *)Flink + Blink_low;
              v17 = v23 + 16;
              while ( v23 < v17 )
              {
                LOBYTE(Flink) = *v23;
                if ( *v23 == v13 )
                {
                  goto LABEL_43;
                }
                if ( (_BYTE)Flink == 1 )
                {
                  break;
                }
                ++v23;
              }
            }
            else if ( BYTE4(Flink[2].Blink) == v13 )
            {
              goto LABEL_43;
            }
          }
        }
      }
    }
    else
    {
      v14 = *(_BYTE *)(v12 + 44);
    }
LABEL_44:
    if ( v14 != *((_BYTE *)a2 + 36) )
    {
      return 1LL;
    }
  }
  return 0LL;
}
