/*
 * XREFs of EEL_EtwEventHandler @ 0x1402805B0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     EEL_DplStateChange_WriteEvent @ 0x140130188 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1401302EC (EEL_PolicyUpdate_WriteEvent.c)
 */

void __fastcall EEL_EtwEventHandler(__int64 a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // ebx
  unsigned __int8 *v6; // rdx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-19h] BYREF
  __int128 UserData; // [rsp+50h] [rbp-1h] BYREF
  __int128 v9; // [rsp+60h] [rbp+Fh]
  __int128 v10; // [rsp+70h] [rbp+1Fh]

  ExAcquireFastMutex(&stru_140096460);
  if ( dword_140096498 )
  {
    UserData = xmmword_1400964A0;
    v10 = xmmword_1400964C0;
    v9 = xmmword_1400964B0;
    EEL_PolicyUpdate_WriteEvent((const WCHAR **)&UserData);
  }
  if ( dword_1400964D0 != 2 )
    EEL_DplStateChange_WriteEvent((unsigned int)dword_1400964D0, v3, v4);
  ExReleaseFastMutex(&stru_140096460);
  if ( !a2 )
  {
    if ( (unsigned int)dword_1400962F8 <= 5 )
      return;
    v6 = (unsigned __int8 *)&unk_140076599;
LABEL_15:
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400962F8, v6, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    return;
  }
  v5 = a2 - 1;
  if ( !v5 )
  {
    if ( (unsigned int)dword_1400962F8 > 5 )
    {
      EventDescriptor.Keyword = 0LL;
      *(_DWORD *)&EventDescriptor.Level = 5;
      *(_QWORD *)&UserData = off_140096300;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      DWORD2(UserData) = *(unsigned __int16 *)off_140096300;
      *(_QWORD *)&v9 = &unk_1400765ED;
      HIDWORD(UserData) = 2;
      *((_QWORD *)&v9 + 1) = 0x100000019LL;
      EtwWriteTransfer(qword_140096318, &EventDescriptor, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    return;
  }
  if ( v5 == 1 && (unsigned int)dword_1400962F8 > 5 )
  {
    v6 = (unsigned __int8 *)&unk_1400765BF;
    goto LABEL_15;
  }
}
