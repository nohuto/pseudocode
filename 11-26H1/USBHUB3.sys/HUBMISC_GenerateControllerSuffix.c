/*
 * XREFs of HUBMISC_GenerateControllerSuffix
 * Callers:
 *     HUBID_BuildClassCompatibleID
 *     HUBPDO_EvtDeviceWdmIrpPreprocess
 * Callees:
 *     memmove
 *     RtlStringCbPrintfW
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_H
 *     WPP_RECORDER_SF_HH
 */

__int64 __fastcall HUBMISC_GenerateControllerSuffix(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  const void ***v6; // r8
  const void **v7; // r14
  unsigned __int16 v8; // ax
  __int64 v9; // rbx
  NTSTATUS v10; // ebx
  unsigned __int16 v11; // r8
  unsigned __int64 v12; // rcx
  int MessageGuid; // [rsp+20h] [rbp-38h]

  v4 = a2;
  *(_WORD *)a2 = 0;
  v6 = (const void ***)(*a1 + 176LL);
  if ( *(_DWORD *)(*a1 + 168LL) == 3 && (v7 = *v6, a2 = *(unsigned __int16 *)*v6, (_WORD)a2) )
  {
    v8 = *(_WORD *)(v4 + 2) - 2;
    v9 = v8;
    if ( v8 > 4u )
    {
      if ( (int)a2 >= v8 - 4 )
      {
        LOWORD(a2) = *(_WORD *)(v4 + 2) - 6;
      }
      else
      {
        v11 = *(_WORD *)*v6;
        do
        {
          v12 = v11;
          v11 += 2;
          *(_WORD *)(*(_QWORD *)(v4 + 8) + 2 * (v12 >> 1)) = 48;
        }
        while ( v11 < v8 - 4 );
      }
      memmove(*(void **)(v4 + 8), v7[1], (unsigned __int16)a2);
      v10 = RtlStringCbPrintfW(
              (NTSTRSAFE_PWSTR)(*(_QWORD *)(v4 + 8) + 2 * ((unsigned __int64)(v9 - 4) >> 1)),
              6uLL,
              L"%02X",
              *(unsigned __int16 *)v7);
      if ( v10 >= 0 )
      {
        *(_WORD *)v4 = *(_WORD *)(v4 + 2) - 2;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1[1] + 1432LL),
          2u,
          5u,
          0x7Du,
          &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
          v10);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_HH(*(PVOID *)(a1[1] + 1432LL), a2, (__int64)v6, a4, MessageGuid);
      }
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_H(*(PVOID *)(a1[1] + 1432LL), a2, (__int64)v6, a4, MessageGuid);
    }
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v10;
}
