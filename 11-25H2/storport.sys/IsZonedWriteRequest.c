/*
 * XREFs of IsZonedWriteRequest
 * Callers:
 *     RaidAdapterPostScatterGatherExecute
 *     RaidUnitCompleteRequest
 *     RaidUpdateZoneIoMetadata
 *     RaidUpdateZoneIoReceiveWithStatus
 *     RaidUpdateZoneIoSubmission
 * Callees:
 *     GetZoneIndexFromUnitAndLba
 *     PortSrbGetLbaFromCdb
 */

char __fastcall IsZonedWriteRequest(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  char v7; // r9
  unsigned int v9; // esi
  unsigned __int8 *v10; // r11
  unsigned int v11; // ebp
  unsigned int v12; // r12d
  unsigned int *v13; // rdi
  __int64 v14; // rax
  unsigned __int64 v15; // r8
  int v16; // r15d
  __int64 v17; // r14
  unsigned __int8 v18; // r8
  unsigned int v19; // r12d
  unsigned int *v20; // r14
  __int64 v21; // rax
  unsigned __int64 v22; // rdi
  int v23; // ebp
  int v25; // eax
  int v26; // r15d
  int v27; // ebp
  ULONG_PTR LbaFromCdb; // rax
  __int64 v29; // r10

  if ( a3 )
  {
    a2 = *(_QWORD *)(a3 + 160);
  }
  if ( !a2 )
  {
    return 0;
  }
  if ( !a1 )
  {
    return 0;
  }
  if ( (*(_BYTE *)(a1 + 136) & 2) == 0 )
  {
    return 0;
  }
  v5 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)v5 != 15 )
  {
    return 0;
  }
  v6 = *(_QWORD *)(v5 + 8);
  v7 = *(_BYTE *)(v6 + 2);
  if ( v7 == 40 ? *(_DWORD *)(v6 + 20) : *(unsigned __int8 *)(v6 + 2) )
  {
    return 0;
  }
  if ( v7 != 40 )
  {
    v18 = *(_BYTE *)(v6 + 10);
    v10 = (unsigned __int8 *)(v6 + 72);
    goto LABEL_30;
  }
  v9 = 0;
  v10 = 0LL;
  if ( !*(_DWORD *)(v6 + 20) )
  {
    v11 = *(_DWORD *)(v6 + 56);
    v12 = 0;
    if ( v11 )
    {
      v13 = (unsigned int *)(v6 + 120);
      do
      {
        v14 = *v13;
        if ( (unsigned int)v14 >= 0x80 )
        {
          v15 = *(unsigned int *)(v6 + 16);
          if ( (unsigned int)v14 < (unsigned int)v15 )
          {
            v16 = *(_DWORD *)(v14 + v6);
            v17 = v14 + v6;
            if ( v16 == 64 )
            {
              if ( (unsigned __int64)(unsigned int)v14 + 40 <= v15 )
              {
                if ( *(_BYTE *)(v17 + 10) )
                {
                  v10 = (unsigned __int8 *)(v17 + 24);
                }
                break;
              }
            }
            else
            {
              v26 = v16 - 65;
              if ( v26 )
              {
                if ( v26 == 1 && (unsigned __int64)(unsigned int)v14 + 40 <= v15 )
                {
                  if ( *(_DWORD *)(v17 + 12) )
                  {
                    v10 = (unsigned __int8 *)(v17 + 32);
                  }
                  break;
                }
              }
              else if ( (unsigned __int64)(unsigned int)v14 + 56 <= v15 )
              {
                if ( *(_BYTE *)(v17 + 10) )
                {
                  v10 = (unsigned __int8 *)(v17 + 24);
                }
                break;
              }
            }
          }
        }
        ++v12;
        ++v13;
      }
      while ( v12 < v11 );
    }
  }
  v18 = 0;
  if ( *(_DWORD *)(v6 + 20) )
  {
    goto LABEL_30;
  }
  v19 = *(_DWORD *)(v6 + 56);
  if ( !v19 )
  {
    goto LABEL_30;
  }
  v20 = (unsigned int *)(v6 + 120);
  while ( 1 )
  {
    v21 = *v20;
    if ( (unsigned int)v21 < 0x80 )
    {
      goto LABEL_26;
    }
    v22 = *(unsigned int *)(v6 + 16);
    if ( (unsigned int)v21 >= (unsigned int)v22 )
    {
      goto LABEL_26;
    }
    v23 = *(_DWORD *)(v21 + v6);
    if ( v23 != 64 )
    {
      break;
    }
    if ( (unsigned __int64)(unsigned int)v21 + 40 <= v22 )
    {
      goto LABEL_45;
    }
LABEL_26:
    ++v9;
    ++v20;
    if ( v9 >= v19 )
    {
      goto LABEL_30;
    }
  }
  v27 = v23 - 65;
  if ( v27 )
  {
    if ( v27 == 1 && (unsigned __int64)(unsigned int)v21 + 40 <= v22 )
    {
      goto LABEL_30;
    }
    goto LABEL_26;
  }
  if ( (unsigned __int64)(unsigned int)v21 + 56 > v22 )
  {
    goto LABEL_26;
  }
LABEL_45:
  v18 = *(_BYTE *)(v21 + v6 + 10);
LABEL_30:
  if ( !v10 || ((*v10 - 10) & 0x5F) != 0 || !*(_DWORD *)(a1 + 932) )
  {
    return 0;
  }
  v25 = v7 == 40 ? *(_DWORD *)(v6 + 24) : *(_DWORD *)(v6 + 12);
  if ( (v25 & 0x1000) == 0 || !*(_QWORD *)(a1 + 3440) )
  {
    return 0;
  }
  if ( a4 )
  {
    LbaFromCdb = PortSrbGetLbaFromCdb(v10, v18);
    *a4 = GetZoneIndexFromUnitAndLba(v29, LbaFromCdb);
  }
  return 1;
}
