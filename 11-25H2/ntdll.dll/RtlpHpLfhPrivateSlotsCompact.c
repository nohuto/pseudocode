/*
 * XREFs of RtlpHpLfhPrivateSlotsCompact
 * Callers:
 *     RtlpHpLfhContextCompact
 * Callees:
 *     __security_check_cookie
 *     EtwEventWriteTransfer
 *     RtlpHpLfhPrivateSlotListCompact
 */

__int64 __fastcall RtlpHpLfhPrivateSlotsCompact(__int64 a1)
{
  __int64 *v1; // rdi
  unsigned int v3; // esi
  __int64 v4; // r14
  __int64 v5; // rbx
  int v8; // [rsp+30h] [rbp-99h] BYREF
  int v9; // [rsp+34h] [rbp-95h] BYREF
  __int64 v10; // [rsp+38h] [rbp-91h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-89h]
  __int128 v12; // [rsp+48h] [rbp-81h] BYREF
  __int64 v13; // [rsp+58h] [rbp-71h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-59h] BYREF
  void *v16; // [rsp+80h] [rbp-49h]
  int v17; // [rsp+88h] [rbp-41h]
  int v18; // [rsp+8Ch] [rbp-3Dh]
  __int64 *v19; // [rsp+90h] [rbp-39h]
  __int64 v20; // [rsp+98h] [rbp-31h]
  int *v21; // [rsp+A0h] [rbp-29h]
  __int64 v22; // [rsp+A8h] [rbp-21h]
  int *v23; // [rsp+B0h] [rbp-19h]
  __int64 v24; // [rsp+B8h] [rbp-11h]
  __int64 *v25; // [rsp+C0h] [rbp-9h]
  __int64 v26; // [rsp+C8h] [rbp-1h]
  char *v27; // [rsp+D0h] [rbp+7h]
  __int64 v28; // [rsp+D8h] [rbp+Fh]
  __int128 *v29; // [rsp+E0h] [rbp+17h]
  __int64 v30; // [rsp+E8h] [rbp+1Fh]

  v1 = (__int64 *)(a1 + 448);
  v12 = 0LL;
  v3 = 0;
  v4 = 128LL;
  do
  {
    v5 = 0LL;
    if ( (*v1 & 1) == 0 )
    {
      v5 = *v1;
    }
    if ( v5 )
    {
      if ( *(_WORD *)(v5 + 88) )
      {
        RtlpHpLfhPrivateSlotListCompact(a1, v5, &v12);
        if ( *(_WORD *)(v5 + 88) )
        {
          ++v3;
        }
      }
    }
    ++v1;
    --v4;
  }
  while ( v4 );
  if ( HIDWORD(v12)
    && (unsigned int)dword_1801D1670 > 5
    && (qword_1801D1680 & 0x200000000000LL) != 0
    && (qword_1801D1688 & 0x200000000000LL) == qword_1801D1688 )
  {
    v19 = &v13;
    v8 = DWORD1(v12);
    EventDescriptor.Keyword = 0x200000000000LL;
    v21 = &v8;
    v9 = v12;
    v23 = &v9;
    v10 = *((_QWORD *)&v12 + 1);
    v25 = &v10;
    v27 = (char *)&v10 + 4;
    v29 = &v12;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (unsigned __int64)off_1801D1678;
    v13 = a1;
    v20 = 8LL;
    v22 = 4LL;
    v24 = 4LL;
    v26 = 4LL;
    v28 = 4LL;
    *(_QWORD *)&v12 = 0x1000000LL;
    v30 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_1801D1678;
    v16 = &unk_1801A7715;
    UserData.Reserved = 2;
    v17 = 109;
    v18 = 1;
    v11 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(qword_1801D1690, &EventDescriptor, 0LL, 0LL, 8u, &UserData);
  }
  return v3;
}
