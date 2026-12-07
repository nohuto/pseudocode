/*
 * XREFs of SdbpCheckAttribute
 * Callers:
 *     SdbpCheckAllAttributes
 * Callees:
 *     AslLogCallPrintf
 *     AslStringPatternMatchExW
 *     Feature_Servicing_MercuryNewSdbTagsForBackup__private_IsEnabledPreCheck
 *     SdbpCheckFromStringVersion
 *     SdbpCheckFromVersion
 *     SdbpCheckUptoStringVersion
 *     SdbpCheckUptoVersion
 *     SdbpCheckVersion
 */

__int64 __fastcall SdbpCheckAttribute(
        _DWORD *a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned int a4,
        __int64 a5)
{
  int v5; // ebx
  __int64 v9; // r8
  int v10; // eax
  __int64 result; // rax
  int v12; // r9d
  bool v13; // zf

  v5 = 0;
  *a1 = 0;
  if ( a2 > 0x5012u )
  {
    if ( a2 != 20499 )
    {
      if ( a2 == 24644 || a2 == 24645 )
      {
        Feature_Servicing_MercuryNewSdbTagsForBackup__private_IsEnabledPreCheck();
        if ( a4 < 2 )
        {
          v9 = 275LL;
          goto LABEL_14;
        }
        v10 = SdbpCheckUptoStringVersion(a3, *(unsigned __int16 **)(a5 + 16));
      }
      else
      {
        if ( (unsigned int)a2 - 24646 >= 2 )
        {
          goto LABEL_26;
        }
        Feature_Servicing_MercuryNewSdbTagsForBackup__private_IsEnabledPreCheck();
        if ( a4 < 2 )
        {
          v9 = 292LL;
          goto LABEL_14;
        }
        v10 = SdbpCheckFromStringVersion(a3, *(unsigned __int16 **)(a5 + 16));
      }
LABEL_48:
      v5 = v10;
      goto LABEL_49;
    }
LABEL_45:
    if ( a4 < 8 )
    {
      v9 = 246LL;
      goto LABEL_14;
    }
    v10 = SdbpCheckFromVersion(*(_QWORD *)a3, *(_QWORD *)(a5 + 16));
    goto LABEL_48;
  }
  switch ( a2 )
  {
    case 0x5012u:
      goto LABEL_45;
    case 0x401Eu:
      if ( a4 < 4 )
      {
        v9 = 320LL;
        goto LABEL_14;
      }
      LOBYTE(v5) = *(_DWORD *)a3 >= *(_DWORD *)(a5 + 16);
      goto LABEL_49;
    case 0x4033u:
      if ( a4 < 4 )
      {
        v9 = 307LL;
        goto LABEL_14;
      }
      LOBYTE(v5) = *(_DWORD *)a3 <= *(_DWORD *)(a5 + 16);
      goto LABEL_49;
    case 0x5002u:
    case 0x5003u:
      if ( a4 < 8 )
      {
        v9 = 232LL;
        goto LABEL_14;
      }
      v10 = SdbpCheckVersion(*(_QWORD *)a3, *(_QWORD *)(a5 + 16));
      goto LABEL_48;
    case 0x5006u:
    case 0x500Du:
      if ( a4 < 8 )
      {
        v9 = 260LL;
LABEL_14:
        AslLogCallPrintf(1LL, (__int64)"SdbpCheckAttribute", v9, (__int64)"Attribute size doesn't match");
        return 0LL;
      }
      v10 = SdbpCheckUptoVersion(*(_QWORD *)a3, *(_QWORD *)(a5 + 16));
      goto LABEL_48;
  }
LABEL_26:
  v12 = a2 & 0xF000;
  switch ( v12 )
  {
    case 16384:
      if ( a4 < 4 )
      {
        v9 = 336LL;
        goto LABEL_14;
      }
      v13 = *(_DWORD *)a3 == *(_DWORD *)(a5 + 16);
LABEL_38:
      LOBYTE(v5) = v13;
      break;
    case 20480:
      if ( a4 < 8 )
      {
        v9 = 366LL;
        goto LABEL_14;
      }
      v13 = *(_QWORD *)a3 == *(_QWORD *)(a5 + 16);
      goto LABEL_38;
    case 24576:
      if ( a4 < 2 )
      {
        v9 = 352LL;
        goto LABEL_14;
      }
      v10 = AslStringPatternMatchExW(a3, *(WCHAR **)(a5 + 16));
      goto LABEL_48;
  }
LABEL_49:
  result = 1LL;
  *a1 = v5;
  return result;
}
