/*
 * XREFs of rimIssueReads
 * Callers:
 *     RIMReadInput
 * Callees:
 *     RimInputTypeToDeviceType
 *     rimStartDeviceReadIfAllowed
 *     RIMStartDeviceSpecificRead
 */

__int64 __fastcall rimIssueReads(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebp
  int v5; // r14d
  int v6; // eax
  int v7; // r15d
  __int64 i; // rbx
  int v10; // esi
  int v11; // eax
  int v12; // ecx
  int v13; // ecx
  unsigned int v14; // eax
  __int64 v15; // rbx
  unsigned int IfAllowed; // eax

  v4 = 0;
  if ( *(_DWORD *)(a1 + 84) )
  {
    v5 = 0;
    while ( 1 )
    {
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          v6 = 2;
        }
        else
        {
          v6 = (unsigned int)(v5 - 2) > 1 ? 0 : 60;
        }
      }
      else
      {
        v6 = 1;
      }
      v7 = v6 & *(_DWORD *)(a1 + 84);
      if ( v7 )
      {
        break;
      }
LABEL_9:
      if ( (unsigned int)++v5 > 2 )
      {
        return v4;
      }
    }
    for ( i = *(_QWORD *)(a1 + 424); ; i = *(_QWORD *)(i + 40) )
    {
      if ( !i )
      {
        goto LABEL_9;
      }
      v10 = *(_DWORD *)(i + 48);
      if ( v10 != 3 )
      {
        if ( v5 != 2 )
        {
          if ( v10 != (unsigned int)RimInputTypeToDeviceType(v7) )
          {
            continue;
          }
LABEL_16:
          v11 = *(_DWORD *)(i + 168);
          v4 = 0;
          if ( (v11 & 0x200) == 0 && (v11 & 0x80u) == 0 && (v11 & 0x400) == 0 && (v11 & 0x2000) == 0 )
          {
            v4 = RIMStartDeviceSpecificRead(a1, i, a3);
          }
          continue;
        }
        if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 )
        {
          v13 = *(_DWORD *)(*(_QWORD *)(i + 480) + 24LL);
          if ( v13 == 7 )
          {
            v12 = 8;
          }
          else if ( (unsigned int)(v13 - 5) <= 1 )
          {
            v12 = 4;
          }
          else
          {
            v14 = v13 - 1;
            v12 = 16;
            if ( v14 > 3 )
            {
              v12 = 0;
            }
          }
        }
        else
        {
          v12 = 32;
        }
        if ( (v12 & *(_DWORD *)(a1 + 84)) != 0 )
        {
          goto LABEL_16;
        }
      }
    }
  }
  v15 = *(_QWORD *)(a1 + 424);
  while ( v15 )
  {
    IfAllowed = rimStartDeviceReadIfAllowed(a1, v15);
    v15 = *(_QWORD *)(v15 + 40);
    v4 = IfAllowed;
  }
  return v4;
}
