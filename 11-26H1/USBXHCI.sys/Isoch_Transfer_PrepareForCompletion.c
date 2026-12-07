/*
 * XREFs of Isoch_Transfer_PrepareForCompletion
 * Callers:
 *     Isoch_RetrieveNextStage
 *     Isoch_Transfer_Complete
 * Callees:
 *     WPP_RECORDER_SF_DDqdDDDD
 */

void __fastcall Isoch_Transfer_PrepareForCompletion(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 v4; // r11
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // eax
  unsigned int i; // edx
  int v12; // eax
  int v13; // eax
  _MDL *v14; // rcx
  __int64 v15; // r8
  int v16; // [rsp+20h] [rbp-58h]

  v4 = *(_QWORD *)(a2 + 48);
  if ( *(_WORD *)(v4 + 2) == 56 )
  {
LABEL_2:
    v8 = 36LL;
  }
  else
  {
    switch ( *(_WORD *)(v4 + 2) )
    {
      case '9':
      case ':':
        v8 = 52LL;
        break;
      default:
        goto LABEL_2;
    }
  }
  *(_DWORD *)(v4 + v8) = *(_DWORD *)(a2 + 84);
  v9 = 0LL;
  v10 = *(_DWORD *)(a2 + 96);
  for ( i = 0; i < v10; v10 = *(_DWORD *)(a2 + 96) )
  {
    if ( a3 == -1 )
    {
      v12 = *(_DWORD *)(v4 + 12LL * i + 148);
      if ( v12 == -1 )
      {
        *(_DWORD *)(v4 + 12LL * i + 148) = -1073610752;
LABEL_26:
        ++*(_DWORD *)(v4 + 136);
        ++*(_DWORD *)(a1 + 268);
        goto LABEL_8;
      }
    }
    else
    {
      *(_DWORD *)(v4 + 12LL * i + 148) = a3;
      v12 = a3;
    }
    if ( v12 )
    {
      goto LABEL_26;
    }
    v9 = (unsigned int)(v9 + 1);
LABEL_8:
    ++*(_DWORD *)(a1 + 264);
    ++i;
  }
  if ( (_DWORD)a4 == -1 )
  {
    if ( *(_DWORD *)(v4 + 136) != v10 )
    {
      *(_DWORD *)(v4 + 4) = 0;
LABEL_13:
      v13 = 0;
      goto LABEL_15;
    }
    *(_DWORD *)(v4 + 4) = -1073739008;
    goto LABEL_14;
  }
  *(_DWORD *)(v4 + 4) = a4;
  if ( (_DWORD)a4 == 1 )
  {
    goto LABEL_13;
  }
  if ( (int)a4 <= -1073738240 )
  {
    if ( (_DWORD)a4 == -1073738240 )
    {
      v13 = -1073741637;
    }
    else
    {
      if ( (_DWORD)a4 != -1073739264
        && (_DWORD)a4 != -2147483136
        && (_DWORD)a4 != -2147482880
        && (_DWORD)a4 != -2147482112 )
      {
        goto LABEL_14;
      }
      v13 = -1073741811;
    }
  }
  else
  {
    if ( (_DWORD)a4 == -1073676288 )
    {
      v13 = -1073741536;
      goto LABEL_15;
    }
    if ( (_DWORD)a4 != -1073737728 )
    {
      if ( (_DWORD)a4 == -1073713152 )
      {
        v13 = -1073741810;
        goto LABEL_15;
      }
      if ( !(_DWORD)a4 )
      {
        goto LABEL_13;
      }
LABEL_14:
      v13 = -1073741823;
      goto LABEL_15;
    }
    v13 = -1073741670;
  }
LABEL_15:
  *(_DWORD *)(a2 + 68) = v13;
  ++*(_DWORD *)(a1 + 248);
  *(_QWORD *)(a1 + 256) += *(unsigned int *)(a2 + 84);
  if ( *(int *)(a2 + 68) < 0 )
  {
    ++*(_DWORD *)(a1 + 252);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDqdDDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      v9,
      a4,
      v16,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
      *(_QWORD *)(a2 + 24),
      *(_DWORD *)(a2 + 68));
  }
  v14 = *(_MDL **)(a2 + 72);
  if ( v14 )
  {
    v15 = *(_QWORD *)(a2 + 48);
    if ( *(_WORD *)(v15 + 2) != 56 )
    {
      switch ( *(_WORD *)(v15 + 2) )
      {
        case '9':
        case ':':
          goto LABEL_22;
        default:
          break;
      }
    }
    if ( v14 != *(_MDL **)(v15 + 48) )
    {
LABEL_22:
      IoFreeMdl(v14);
      *(_QWORD *)(a2 + 72) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 16) = 0;
}
