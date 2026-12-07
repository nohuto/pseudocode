/*
 * XREFs of IcCheckIrqConflict
 * Callers:
 *     ProcessorpFindAffinitizedIdtEntries
 * Callees:
 *     IcIsActiveBothPrimaryInterrupt
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall IcCheckIrqConflict(unsigned int a1, int a2, char a3, _BYTE *a4)
{
  __int64 i; // r10
  int v8; // esi
  unsigned int v9; // r15d
  unsigned int v10; // edi
  bool v11; // bp
  __int64 j; // rcx
  unsigned int k; // edx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  char v17; // r11
  int v18; // eax
  USHORT v19; // r9
  unsigned int v20; // edi
  unsigned int m; // r8d
  __int64 v22; // r9
  bool IsActiveBothPrimaryInterrupt; // al
  __int64 v24; // r9
  __int64 v25; // r10
  char v26; // r11
  int v27; // r8d
  USHORT v28; // r9
  int v29; // eax

  for ( i = IcListHead; ; i = *(_QWORD *)i )
  {
    if ( &IcListHead == (__int64 *)i )
    {
      *a4 = 1;
      return 3221226021LL;
    }
    v8 = *(_DWORD *)(i + 28);
    if ( v8 >= 0 )
    {
      v9 = *(_DWORD *)(i + 16);
      if ( a1 >= v9 )
      {
        v10 = *(_DWORD *)(i + 20);
        if ( a1 <= v10 )
        {
          break;
        }
      }
    }
  }
  v11 = 0;
  if ( (v8 & 4) == 0 )
  {
    v11 = (a3 & 2) != 0;
  }
  for ( j = IcListHead; ; j = *(_QWORD *)j )
  {
    if ( &IcListHead == (__int64 *)j )
    {
      goto LABEL_29;
    }
    if ( *(int *)(j + 28) >= 0 && i != j )
    {
      break;
    }
LABEL_18:
    ;
  }
  for ( k = 0; ; ++k )
  {
    if ( k >= *(_DWORD *)(j + 20) - *(_DWORD *)(j + 16) + 1 )
    {
      goto LABEL_18;
    }
    v14 = 200LL * k;
    if ( *(_DWORD *)(j + v14 + 36) )
    {
      if ( *(_DWORD *)(j + v14 + 140) == a2 )
      {
        break;
      }
    }
  }
  if ( v11 || IcIsActiveBothPrimaryInterrupt(j, k) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_58;
    }
    v19 = 10;
    goto LABEL_57;
  }
  v18 = *(_DWORD *)(v15 + v16 + 152);
  if ( (v18 || !v17) && (v18 != 1 || v17) )
  {
LABEL_29:
    v20 = v10 - v9 + 1;
    for ( m = 0; ; ++m )
    {
      if ( m >= v20 )
      {
        goto LABEL_52;
      }
      v22 = 200LL * m;
      if ( *(_DWORD *)(i + v22 + 36) )
      {
        if ( *(_DWORD *)(i + v22 + 140) == a2 )
        {
          break;
        }
      }
    }
    IsActiveBothPrimaryInterrupt = IcIsActiveBothPrimaryInterrupt(i, m);
    if ( a1 == v9 + v27 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = 12;
LABEL_51:
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x14u,
          v28,
          (LPGUID)&WPP_6f48b283ef1d3f95e3512e12002e6d20_Traceguids);
        goto LABEL_52;
      }
      goto LABEL_52;
    }
    if ( v11 || IsActiveBothPrimaryInterrupt )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_58;
      }
      v19 = 13;
    }
    else
    {
      v29 = *(_DWORD *)(v25 + v24 + 152);
      if ( !v29 && v26 )
      {
        goto LABEL_43;
      }
      if ( v26 )
      {
        if ( (v8 & 1) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v28 = 16;
            goto LABEL_51;
          }
          goto LABEL_52;
        }
      }
      else
      {
        if ( v29 == 1 )
        {
LABEL_43:
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_58;
          }
          v19 = 14;
          goto LABEL_57;
        }
        if ( (v8 & 2) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v28 = 15;
            goto LABEL_51;
          }
LABEL_52:
          *a4 = 0;
          return 0LL;
        }
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_58;
      }
      v19 = 17;
    }
LABEL_57:
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      v19,
      (LPGUID)&WPP_6f48b283ef1d3f95e3512e12002e6d20_Traceguids);
    goto LABEL_58;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = 11;
    goto LABEL_57;
  }
LABEL_58:
  *a4 = 1;
  return 0LL;
}
