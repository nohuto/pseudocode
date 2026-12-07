/*
 * XREFs of MiLogPinDriverAddressesWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     MiLogPinDriverAddress
 *     RtlInterlockedClearBitRun
 */

void MiLogPinDriverAddressesWorker()
{
  ULONG v0; // edi
  __int64 *v1; // rsi
  __int64 v2; // rax
  unsigned int v3; // r14d
  _DWORD *v4; // rdi
  unsigned int i; // r15d
  unsigned int j; // esi
  int v7; // r12d
  __int64 v8; // r8
  int v9; // r9d
  __int64 v10; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-61h] BYREF
  BOOL v12; // [rsp+44h] [rbp-5Dh] BYREF
  BOOL v13; // [rsp+48h] [rbp-59h] BYREF
  __int64 v14; // [rsp+50h] [rbp-51h] BYREF
  __int64 v15; // [rsp+58h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+68h] [rbp-39h] BYREF
  __int64 *v17; // [rsp+88h] [rbp-19h]
  __int64 v18; // [rsp+90h] [rbp-11h]
  unsigned int *v19; // [rsp+98h] [rbp-9h]
  __int64 v20; // [rsp+A0h] [rbp-1h]
  BOOL *v21; // [rsp+A8h] [rbp+7h]
  __int64 v22; // [rsp+B0h] [rbp+Fh]
  BOOL *v23; // [rsp+B8h] [rbp+17h]
  __int64 v24; // [rsp+C0h] [rbp+1Fh]
  __int64 *v25; // [rsp+C8h] [rbp+27h]
  __int64 v26; // [rsp+D0h] [rbp+2Fh]

  v0 = 0;
  v1 = MiPinDriverAddressLog;
  do
  {
    v2 = *v1;
    v10 = v2;
    if ( (v2 & 1) != 0 )
    {
      LODWORD(v10) = v2 & 0xFFFFFFFE;
      MiPinDriverAddressLog[v0] = v10;
      RtlInterlockedClearBitRun(&stru_140EF5060, v0, 1u);
      MiLogPinDriverAddress(&v10);
    }
    ++v0;
    ++v1;
  }
  while ( v0 < 0x800 );
  v3 = 0;
  v4 = &unk_140EF5174;
  do
  {
    for ( i = 0; i < 2; ++i )
    {
      for ( j = 0; j < 2; ++j )
      {
        v7 = *(v4 - 1);
        if ( v7 != *v4 )
        {
          if ( **(_DWORD **)&qword_140E37798 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E37798, 0x400000000000LL) )
          {
            v18 = 8LL;
            v11 = v3;
            v14 = (unsigned int)(v7 - v9);
            v20 = 4LL;
            v22 = 4LL;
            v17 = &v14;
            v24 = 4LL;
            v19 = &v11;
            v15 = 0x1000000LL;
            v26 = 8LL;
            v12 = i == 1;
            v21 = &v12;
            v13 = j == 1;
            v23 = &v13;
            v25 = &v15;
            tlgWriteAgg(v8, (unsigned __int8 *)&dword_14005A4BC, v8, 7u, &v16);
          }
          *v4 = v7;
        }
        v4 += 2;
      }
    }
    ++v3;
  }
  while ( v3 < 2 );
  word_140EF51D0 = 0;
}
