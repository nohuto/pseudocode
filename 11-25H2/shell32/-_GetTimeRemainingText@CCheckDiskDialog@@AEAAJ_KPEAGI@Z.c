/*
 * XREFs of ?_GetTimeRemainingText@CCheckDiskDialog@@AEAAJ_KPEAGI@Z @ 0x18026234C
 * Callers:
 *     ?_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1801905B8 (-_Callback@CCheckDiskDialog@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x18005D998 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 */

__int64 __fastcall CCheckDiskDialog::_GetTimeRemainingText(
        CCheckDiskDialog *this,
        unsigned __int64 a2,
        unsigned __int16 *a3)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v5; // rbx
  __int64 v6; // r9
  UINT v7; // ecx
  WCHAR *v8; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // r8d
  unsigned int v12; // edx
  unsigned int v13; // r11d
  UINT v14; // ecx
  unsigned int v15; // [rsp+20h] [rbp-18h]

  v3 = 5000LL;
  *a3 = 0;
  if ( a2 < 0x1388 )
  {
    LODWORD(v5) = 5;
LABEL_3:
    v6 = (unsigned int)v5;
    v7 = 28882;
LABEL_4:
    v8 = a3;
    return _FormatMessageFromId(v7, v8, 0xAAu, v6);
  }
  if ( a2 >= 0x7530 )
  {
    if ( a2 >= 0x2BF20 )
    {
      if ( a2 >= 0x927C0 )
      {
        v3 = 1800000LL;
        if ( a2 >= 0x1B7740 )
        {
          if ( a2 >= 0xA4CB80 )
          {
            if ( a2 >= 0x1499700 )
            {
              if ( a2 >= 0x2932E00 )
                v3 = (-(__int64)(a2 < 0x5265C00) & 0xFFFFFFFFFB109280uLL) + 86400000;
            }
            else
            {
              v3 = 900000LL;
            }
          }
          else
          {
            v3 = 300000LL;
          }
        }
        else
        {
          v3 = 60000LL;
        }
      }
      else
      {
        v3 = 30000LL;
      }
    }
    else
    {
      v3 = 15000LL;
    }
  }
  v5 = (a2 - 1 + v3 - (v3 >> 1) - (a2 - 1 + v3 - (v3 >> 1)) % v3) / 0x3E8;
  v10 = (unsigned int)v5 / 0x3C;
  v11 = (unsigned int)v5 / 0x3C / 0x3C;
  v6 = v11 / 0x18;
  v12 = (unsigned int)v5 / 0x3C % 0x3C;
  v13 = (unsigned int)v5 % 0x3C;
  if ( (unsigned int)v6 > 1 )
  {
    v7 = 28874;
    goto LABEL_4;
  }
  if ( (_DWORD)v6 == 1 )
  {
    v6 = 1LL;
    v7 = 28873;
    goto LABEL_4;
  }
  if ( v11 > 1 )
  {
    v6 = v11;
    if ( !v12 )
    {
      v7 = 28876;
      goto LABEL_4;
    }
    v14 = 28877;
    goto LABEL_26;
  }
  if ( v11 != 1 )
  {
    if ( v10 <= 1 )
    {
      if ( v10 != 1 )
        goto LABEL_3;
      v8 = a3;
      if ( !v13 )
      {
        v6 = 60LL;
        v7 = 28882;
        return _FormatMessageFromId(v7, v8, 0xAAu, v6);
      }
      v15 = (unsigned int)v5 % 0x3C;
      v6 = 1LL;
      v14 = 28881;
    }
    else
    {
      v6 = v10;
      v8 = a3;
      if ( !v13 )
      {
        v7 = 28879;
        return _FormatMessageFromId(v7, v8, 0xAAu, v6);
      }
      v15 = (unsigned int)v5 % 0x3C;
      v14 = 28880;
    }
    return _FormatMessageFromId(v14, v8, 0xAAu, v6, v15);
  }
  if ( v12 )
  {
    v6 = 1LL;
    v14 = 28878;
LABEL_26:
    v15 = (unsigned int)v5 / 0x3C % 0x3C;
    v8 = a3;
    return _FormatMessageFromId(v14, v8, 0xAAu, v6, v15);
  }
  return _FormatMessageFromId(0x70CBu, a3, 0xAAu);
}
