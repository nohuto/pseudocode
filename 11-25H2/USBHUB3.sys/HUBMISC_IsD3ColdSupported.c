/*
 * XREFs of HUBMISC_IsD3ColdSupported
 * Callers:
 *     HUBPSM30_CheckingIsD3ColdIsEnabled
 * Callees:
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dddd
 */

__int64 __fastcall HUBMISC_IsD3ColdSupported(PVOID *a1, __int64 a2, __int64 a3, __int64 a4)
{
  PVOID *v5; // rsi
  _DWORD *v6; // rbx
  volatile signed __int32 *v7; // rdx
  unsigned int v8; // ebx
  USHORT v9; // r9
  int MessageGuid; // [rsp+20h] [rbp-38h]

  v5 = a1 + 166;
  v6 = (_DWORD *)a1 + 51;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dddd(a1[179], (*((_DWORD *)*v5 + 411) >> 12) & 1, *v6 & 1, a4, MessageGuid);
  }
  v7 = (volatile signed __int32 *)*v5;
  if ( (*((_DWORD *)*v5 + 410) & 0x8000) != 0 && (v7[411] & 0x1000) != 0 && (*v6 & 1) == 0 && *((_DWORD *)v7 + 679) == 4 )
  {
    v8 = 3089;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 123;
LABEL_15:
      WPP_RECORDER_SF_(a1[179], 4u, 5u, v9, &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids);
    }
  }
  else
  {
    if ( (*((_DWORD *)*a1 + 11) & 2) == 0 || (*v6 & 1) != 0 || *((_DWORD *)v7 + 679) != 3 || (v7[413] & 0x8000000) == 0 )
    {
      v8 = 3005;
      _InterlockedAnd(v7 + 411, 0xFFEFFFFF);
      return v8;
    }
    v8 = 3089;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 124;
      goto LABEL_15;
    }
  }
  return v8;
}
