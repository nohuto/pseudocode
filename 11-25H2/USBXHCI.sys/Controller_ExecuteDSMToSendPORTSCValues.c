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
  __int64 v1; // rdi
  __int64 v3; // r13
  __int64 v4; // rbp
  unsigned int v5; // r15d
  _DWORD *Pool2; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  void *v9; // rsi
  _DWORD *v10; // r14
  int Ulong; // eax
  int v12; // [rsp+20h] [rbp-28h]

  v1 = 0LL;
  if ( *(_BYTE *)(a1 + 1200) )
  {
    v3 = *(_QWORD *)(a1 + 152);
    v4 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 88) + 87LL);
    v5 = 4 * v4 + 4;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'ICHX');
    v9 = Pool2;
    if ( Pool2 )
    {
      *Pool2 = v4;
      if ( (_DWORD)v4 )
      {
        v10 = Pool2 + 1;
        do
        {
          Ulong = XilRegister_ReadUlong(
                    *(_QWORD *)(*(_QWORD *)(v3 + 8) + 88LL),
                    (unsigned int *)(v1 + *(_QWORD *)(v3 + 40)));
          v1 += 16LL;
          *v10++ = Ulong;
          --v4;
        }
        while ( v4 );
      }
      Controller_ExecuteDSM((__int64 *)a1, &GUID_DSM_SEND_PORTSC_VALUES, 1, 1, v9, v5);
      ExFreePoolWithTag(v9, 'ICHX');
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_P(*(PVOID *)(a1 + 72), v7, v8, 0x133u, v12);
    }
  }
}
