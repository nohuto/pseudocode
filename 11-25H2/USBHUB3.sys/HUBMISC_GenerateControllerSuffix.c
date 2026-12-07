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
  const void **v7; // rbx
  int v8; // ecx
  NTSTATUS v9; // ebx
  __int64 v10; // rbp
  int v11; // r9d
  unsigned __int16 v12; // r8
  unsigned __int64 v13; // rcx
  int MessageGuid; // [rsp+20h] [rbp-38h]

  v4 = a2;
  *(_WORD *)a2 = 0;
  v6 = (const void ***)(*a1 + 176LL);
  if ( *(_DWORD *)(*a1 + 168LL) == 3 && (v7 = *v6, a2 = *(unsigned __int16 *)*v6, (_WORD)a2) )
  {
    v8 = *(unsigned __int16 *)(v4 + 2);
    if ( (unsigned __int16)(v8 - 2) > 4u )
    {
      v10 = (unsigned __int16)(v8 - 2);
      v11 = (unsigned __int16)(v8 - 2) - 4;
      if ( (int)a2 >= v11 )
      {
        LOWORD(a2) = v8 - 6;
      }
      else
      {
        v12 = *(_WORD *)*v6;
        do
        {
          v13 = v12;
          v12 += 2;
          *(_WORD *)(*(_QWORD *)(v4 + 8) + 2 * (v13 >> 1)) = 48;
        }
        while ( v12 < v11 );
      }
      memmove(*(void **)(v4 + 8), v7[1], (unsigned __int16)a2);
      v9 = RtlStringCbPrintfW(
             (NTSTRSAFE_PWSTR)(*(_QWORD *)(v4 + 8) + 2 * ((unsigned __int64)(v10 - 4) >> 1)),
             6uLL,
             L"%02X",
             *(unsigned __int16 *)v7);
      if ( v9 >= 0 )
      {
        *(_WORD *)v4 = *(_WORD *)(v4 + 2) - 2;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1[1] + 1432LL),
          2u,
          5u,
          0x83u,
          &WPP_7a664f2437903ffa601522b67ea48ab8_Traceguids,
          v9);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_HH(*(PVOID *)(a1[1] + 1432LL), a2, (unsigned int)(v8 - 2), a4, MessageGuid);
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
  return (unsigned int)v9;
}
