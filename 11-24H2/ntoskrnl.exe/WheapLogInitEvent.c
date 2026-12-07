/*
 * XREFs of WheapLogInitEvent
 * Callers:
 *     WheaInitialize
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     WheaLogInternalEvent
 */

void WheapLogInitEvent()
{
  PVOID Pool2; // rax
  void *v1; // rdi
  _WHEA_EVENT_LOG_ENTRY *v2; // rax
  _WHEA_EVENT_LOG_ENTRY *v3; // rbx
  unsigned int Size; // [rsp+30h] [rbp-9h] BYREF
  int Size_4; // [rsp+34h] [rbp-5h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp+7h] BYREF
  int *p_Size_4; // [rsp+50h] [rbp+17h]
  int v8; // [rsp+58h] [rbp+1Fh]
  int v9; // [rsp+5Ch] [rbp+23h]
  unsigned int *p_Size; // [rsp+60h] [rbp+27h]
  int v11; // [rsp+68h] [rbp+2Fh]
  int v12; // [rsp+6Ch] [rbp+33h]
  void *v13; // [rsp+70h] [rbp+37h]
  unsigned int v14; // [rsp+78h] [rbp+3Fh]
  int v15; // [rsp+7Ch] [rbp+43h]

  Size = 1072 * dword_140EEF114;
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (unsigned int)(1072 * dword_140EEF114), 'aehW');
  v1 = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, Size);
    UserData.Reserved = 0;
    v9 = 0;
    v12 = 0;
    v15 = 0;
    UserData.Ptr = (ULONGLONG)&dword_140EEF114;
    p_Size_4 = &Size_4;
    p_Size = &Size;
    v14 = Size;
    UserData.Size = 4;
    Size_4 = 10;
    v8 = 4;
    v11 = 4;
    v13 = v1;
    if ( EtwEventEnabled(WheapEtwHandle, &EVENT_WHEA_INIT_OP) == 1 )
    {
      EtwWrite(WheapEtwHandle, &EVENT_WHEA_INIT_OP, 0LL, 4u, &UserData);
    }
    v2 = (_WHEA_EVENT_LOG_ENTRY *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x20uLL, 'aehW');
    v3 = v2;
    if ( v2 )
    {
      v2->Header.Type = WheaEventLogEntryTypeInformational;
      v2->Header.PayloadLength = 0;
      v2->Header.Signature = 1733060695;
      v2->Header.Version = 1;
      v2->Header.Length = 32;
      v2->Header.Id = WheaEventLogEntryIdWheaInit;
      v2->Header.OwnerTag = 1280201291;
      v2->Header.Flags.AsULONG = 2;
      WheaLogInternalEvent(v2);
      ExFreePoolWithTag(v3, 'aehW');
    }
    ExFreePoolWithTag(v1, 'aehW');
  }
}
