/*
 * XREFs of ValidateAcpiCStates
 * Callers:
 *     InitAcpi2CStates
 * Callees:
 *     IsValidAcpiGenericAddress
 *     WPP_RECORDER_SF_S
 *     WPP_RECORDER_SF_Sd
 *     WPP_RECORDER_SF_SDD
 */

__int64 __fastcall ValidateAcpiCStates(unsigned int *a1, const wchar_t *a2)
{
  unsigned int v2; // r10d
  unsigned int *v4; // r11
  unsigned int v5; // esi
  __int64 i; // rdx
  unsigned int j; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  USHORT v11; // r9

  v2 = 0;
  v4 = a1;
  if ( !a1 )
  {
    return (unsigned int)-1073741823;
  }
  v5 = *a1;
  for ( i = 1LL; (unsigned int)i < v5; i = (unsigned int)(i + 1) )
  {
    if ( LOBYTE(a1[5 * (unsigned int)i + 4]) < LOBYTE(a1[5 * (unsigned int)(i - 1) + 4])
      || HIWORD(a1[5 * (unsigned int)i + 4]) < HIWORD(a1[5 * (unsigned int)(i - 1) + 4])
      || a1[5 * (unsigned int)i + 5] > a1[5 * (unsigned int)(i - 1) + 5] )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_SDD(
          WPP_GLOBAL_Control->AutoLogContext,
          i,
          5LL * (unsigned int)(i - 1),
          0x19u,
          (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
          a2,
          i,
          i - 1);
      }
      return (unsigned int)-1073741823;
    }
  }
  for ( j = 0; ; ++j )
  {
    if ( j >= v5 )
    {
      return v2;
    }
    if ( LOBYTE(v4[5 * j + 1]) == 127 )
    {
      continue;
    }
    if ( !LOBYTE(v4[5 * j + 4]) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_S(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (ULONG)1,
          0x1Cu,
          (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
          a2);
      }
      return (unsigned int)-1073741823;
    }
    if ( LOBYTE(v4[5 * j + 4]) == 1 )
    {
      return (unsigned int)-1073741823;
    }
    if ( LOBYTE(v4[5 * j + 4]) == 2 )
    {
      break;
    }
    if ( !IsValidAcpiGenericAddress((__int64)&dword_140019C54)
      || !IsValidAcpiGenericAddress((__int64)&dword_140019C24)
      || !IsValidAcpiGenericAddress((__int64)&dword_140019C3C) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return (unsigned int)-1073741823;
      }
      v11 = 27;
      goto LABEL_24;
    }
LABEL_11:
    ;
  }
  if ( IsValidAcpiGenericAddress((__int64)&dword_140019C3C) )
  {
    goto LABEL_11;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = 26;
LABEL_24:
    WPP_RECORDER_SF_Sd(
      WPP_GLOBAL_Control->AutoLogContext,
      v9,
      v10,
      v11,
      (LPGUID)&WPP_55f5cba5bfed31fa58f2d2c50d7725f9_Traceguids,
      a2,
      j);
  }
  return (unsigned int)-1073741823;
}
