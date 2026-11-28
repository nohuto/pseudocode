/*
 * XREFs of CheckForWmCdcModemFunction @ 0x1400244C8
 * Callers:
 *     GroupSubordinateInterfaces @ 0x140024BAC (GroupSubordinateInterfaces.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     CountListEntries @ 0x140024694 (CountListEntries.c)
 */

__int64 __fastcall CheckForWmCdcModemFunction(__int64 a1, _BYTE *a2)
{
  unsigned __int8 *v2; // rdi
  unsigned int v3; // ebx
  PUSB_COMMON_DESCRIPTOR v6; // rax
  __int64 *v7; // rcx
  __int64 v8; // r13
  unsigned __int8 *v9; // rdi
  char v10; // bp
  char v11; // si
  unsigned __int8 v12; // r14
  unsigned __int8 *v13; // rax
  PUSB_COMMON_DESCRIPTOR v14; // rax
  __int64 bLength; // rdx

  v2 = *(unsigned __int8 **)(a1 + 32);
  v3 = 0;
  *a2 = 0;
  if ( v2[6] == 2 && v2[4] == 1 )
  {
    v6 = USBD_ParseDescriptors(v2, *(unsigned __int16 *)(a1 + 40), v2, 5);
    if ( v6 && v6->bLength >= 7u )
    {
      if ( (v6[1].bDescriptorType & 3) == 3
        && (v6[1].bLength & 0x80u) != 0
        && (unsigned __int8)CountListEntries(a1 + 16) == 1 )
      {
        v8 = *v7;
        v9 = *(unsigned __int8 **)(*v7 + 32);
        if ( v9[5] == 10 && v9[4] == 2 )
        {
          v10 = 0;
          v11 = 0;
          v12 = 0;
          v13 = *(unsigned __int8 **)(*v7 + 32);
          while ( 1 )
          {
            v3 = 0;
            if ( v12 >= v9[4] )
              break;
            v14 = USBD_ParseDescriptors(v9, *(unsigned __int16 *)(v8 + 40), v13, 5);
            if ( !v14 || (bLength = v14->bLength, (unsigned __int8)bLength < 7u) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_d(
                  g_RecorderLog,
                  2u,
                  8u,
                  0x10u,
                  (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
                  v9[2]);
              v3 = -1073741811;
              break;
            }
            if ( (v14[1].bDescriptorType & 3) == 2 )
            {
              if ( (v14[1].bLength & 0x80u) == 0 )
                ++v11;
              else
                ++v10;
            }
            v13 = &v14->bLength + bLength;
            ++v12;
          }
          if ( v10 == 1 && v11 == 1 )
            *a2 = 1;
        }
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_d(
          g_RecorderLog,
          2u,
          8u,
          0x11u,
          (__int64)&WPP_250a8722b9c73d5bc894b816de363468_Traceguids,
          v2[2]);
      return (unsigned int)-1073741811;
    }
  }
  return v3;
}
