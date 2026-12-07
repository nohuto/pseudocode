/*
 * XREFs of Controller_ExecuteDSMToSendPORTSCValues
 * Callers:
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     Controller_ExecuteDSM
 *     WPP_RECORDER_SF_P
 *     XilRegister_ReadUlong
 */

void __fastcall Controller_ExecuteDSMToSendPORTSCValues(__int64 a1)
{
  __int64 v2; // r13
  unsigned int v3; // ebp
  _DWORD *Pool2; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  _DWORD *v7; // rsi
  __int64 v8; // r14
  int v9; // [rsp+20h] [rbp-48h]

  if ( *(_BYTE *)(a1 + 1200) )
  {
    v2 = *(_QWORD *)(a1 + 152);
    v3 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 88) + 87LL);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * v3 + 4, 'ICHX');
    v7 = Pool2;
    if ( Pool2 )
    {
      v8 = 0LL;
      *Pool2 = v3;
      if ( (_BYTE)v3 )
      {
        do
        {
          v7[v8 + 1] = XilRegister_ReadUlong(
                         *(_QWORD *)(*(_QWORD *)(v2 + 8) + 88LL),
                         (unsigned int *)(*(_QWORD *)(v2 + 40) + 16LL * (unsigned int)v8));
          v8 = (unsigned int)(v8 + 1);
        }
        while ( (unsigned int)v8 < v3 );
      }
      Controller_ExecuteDSM((__int64 *)a1, &GUID_DSM_SEND_PORTSC_VALUES, 1, 1, v7, 4 * v3 + 4);
      ExFreePoolWithTag(v7, 'ICHX');
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_P(*(PVOID *)(a1 + 72), v5, v6, 0x133u, v9);
    }
  }
}
