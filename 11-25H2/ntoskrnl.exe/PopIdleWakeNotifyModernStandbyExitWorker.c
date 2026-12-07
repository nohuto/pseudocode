/*
 * XREFs of PopIdleWakeNotifyModernStandbyExitWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExFreePoolWithTag
 *     KeQueryInterruptTimePrecise
 *     KeWaitForSingleObject
 *     memset_0
 *     PopIdleWakeFreeWakeSourceAccounting
 *     PopIdleWakeFreeWakeSourceDiagnostic
 *     PopIdleWakeSourceAccountingToDiagnostic
 *     PopIdleWakeTraceWakeSourceDiagnostic
 *     PpmConvertTimeTo
 */

void __fastcall PopIdleWakeNotifyModernStandbyExitWorker(char *P)
{
  ULONGLONG *v2; // rbx
  char v3; // si
  __int64 v4; // r14
  _DWORD *v5; // rbx
  __int64 v6; // r14
  ULONGLONG v7; // rbx
  ULONGLONG v8; // r8
  __int16 v9; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v10; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-C0h] BYREF
  ULONGLONG v13; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v14[2]; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v15[296]; // [rsp+68h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v16[2]; // [rsp+508h] [rbp+400h] BYREF
  ULONGLONG *v17; // [rsp+528h] [rbp+420h]
  __int64 v18; // [rsp+530h] [rbp+428h]
  __int16 *v19; // [rsp+538h] [rbp+430h]
  __int64 v20; // [rsp+540h] [rbp+438h]
  unsigned __int64 *v21; // [rsp+548h] [rbp+440h]
  __int64 v22; // [rsp+550h] [rbp+448h]
  unsigned __int64 *p_QpcTimeStamp; // [rsp+558h] [rbp+450h]
  __int64 v24; // [rsp+560h] [rbp+458h]
  _BYTE *v25; // [rsp+568h] [rbp+460h]
  __int64 v26; // [rsp+570h] [rbp+468h]
  _QWORD *v27; // [rsp+578h] [rbp+470h]
  __int64 v28; // [rsp+580h] [rbp+478h]
  _BYTE v29[48]; // [rsp+588h] [rbp+480h] BYREF

  memset_0(v15, 0, 0x498uLL);
  QpcTimeStamp = 0LL;
  v12 = 0LL;
  KeWaitForSingleObject(P + 38144, Executive, 0, 0, 0LL);
  KeQueryInterruptTimePrecise(&QpcTimeStamp);
  v2 = (ULONGLONG *)v29;
  v3 = 1;
  v4 = 6LL;
  do
  {
    *v2 = PpmConvertTimeTo(*(ULONGLONG *)((char *)v2 + P - v29 + 96), 0x3E8uLL);
    ++v2;
    --v4;
  }
  while ( v4 );
  if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
  {
    v13 = *((_QWORD *)P + 4758);
    v9 = 6;
    v17 = &v13;
    v10 = 6;
    v19 = &v9;
    v18 = 8LL;
    v21 = (unsigned __int64 *)(P + 72);
    v20 = 2LL;
    p_QpcTimeStamp = (unsigned __int64 *)&v10;
    v25 = v29;
    v27 = v14;
    v22 = 24LL;
    v24 = 2LL;
    v26 = 48LL;
    v14[0] = 0x1000000LL;
    v28 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07710, (unsigned __int8 *)word_14004EFBA, 0LL, 0LL, 8u, v16);
  }
  v5 = P + 144;
  v6 = 32LL;
  do
  {
    if ( v5[200] || v5[104] )
    {
      memset_0(v15, 0, 0x498uLL);
      if ( (int)PopIdleWakeSourceAccountingToDiagnostic((__int64)v5, v15) >= 0 )
      {
        PopIdleWakeTraceWakeSourceDiagnostic(*((_QWORD *)P + 4758), (__int64)v15);
      }
      PopIdleWakeFreeWakeSourceDiagnostic((__int64)v15);
      PopIdleWakeFreeWakeSourceAccounting(v5);
    }
    v5 += 296;
    --v6;
  }
  while ( v6 );
  KeQueryInterruptTimePrecise(&v12);
  v7 = PpmConvertTimeTo(QpcTimeStamp - *((_QWORD *)P + 4759), 0x3E8uLL);
  v8 = PpmConvertTimeTo(v12 - QpcTimeStamp, 0x3E8uLL);
  if ( (unsigned int)dword_140E07710 > 5 )
  {
    if ( (qword_140E07720 & 0x200000000000LL) == 0 || (qword_140E07728 & 0x200000000000LL) != qword_140E07728 )
    {
      v3 = 0;
    }
    if ( v3 )
    {
      v14[0] = *((_QWORD *)P + 4758);
      v12 = v8;
      v17 = v14;
      v18 = 8LL;
      v19 = (__int16 *)&v13;
      v13 = v7;
      v21 = &v12;
      p_QpcTimeStamp = &QpcTimeStamp;
      v20 = 8LL;
      v22 = 8LL;
      QpcTimeStamp = 0x1000000LL;
      v24 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07710, (unsigned __int8 *)byte_14004EF4B, 0LL, 0LL, 6u, v16);
    }
  }
  ExFreePoolWithTag(P, 'gidP');
}
