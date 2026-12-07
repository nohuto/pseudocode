/*
 * XREFs of PopDiagTraceSleepStudyStop
 * Callers:
 *     PopSleepstudyScenarioStopWorker
 * Callees:
 *     EtwEventEnabled
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

void __fastcall PopDiagTraceSleepStudyStop(__int64 a1)
{
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rax
  struct _EVENT_DATA_DESCRIPTOR *v2; // rbx
  int v3; // [rsp+30h] [rbp-30h] BYREF
  int v4; // [rsp+34h] [rbp-2Ch] BYREF
  int v5; // [rsp+38h] [rbp-28h] BYREF
  int v6; // [rsp+3Ch] [rbp-24h] BYREF
  int v7; // [rsp+40h] [rbp-20h] BYREF
  int v8; // [rsp+44h] [rbp-1Ch] BYREF
  int v9; // [rsp+48h] [rbp-18h] BYREF
  int v10; // [rsp+4Ch] [rbp-14h] BYREF
  int v11; // [rsp+50h] [rbp-10h] BYREF
  __int64 v12; // [rsp+80h] [rbp+20h] BYREF
  char v13; // [rsp+88h] [rbp+28h] BYREF
  int v14; // [rsp+90h] [rbp+30h] BYREF
  int v15; // [rsp+98h] [rbp+38h] BYREF

  v12 = a1;
  if ( PopDiagSleepStudyHandleRegistered
    && EtwEventEnabled(PopDiagSleepStudyHandle, &SLEEPSTUDY_EVT_SCENARIO_STOP_REASON) )
  {
    UserData = (struct _EVENT_DATA_DESCRIPTOR *)ExAllocatePool2(POOL_FLAG_PAGED, 0x2E0uLL, 'PEVT');
    v2 = UserData;
    if ( UserData )
    {
      v13 = 0;
      v14 = byte_140F0B9A8 & 1;
      v3 = byte_140F0B9A9 & 1;
      v15 = ((unsigned __int8)byte_140F0B9A9 >> 1) & 1;
      v11 = ((unsigned __int8)byte_140F0B9A9 >> 4) & 1;
      v10 = ((unsigned __int8)byte_140F0B9A9 >> 3) & 1;
      v9 = ((unsigned __int8)byte_140F0B9A9 >> 5) & 3;
      v7 = (unsigned __int8)byte_140F0BA01;
      v5 = (unsigned __int8)byte_140F0BA00;
      v6 = (unsigned __int8)byte_140F0B9D8;
      v8 = dword_140F0B958;
      v4 = ((unsigned __int8)byte_140F0B9A9 >> 2) & 1;
      UserData->Ptr = (ULONGLONG)&PopWdiScenarioStopEventData;
      *(_QWORD *)&UserData->Size = 4LL;
      UserData[1].Ptr = (ULONGLONG)&unk_140F0B948;
      *(_QWORD *)&UserData[1].Size = 8LL;
      UserData[2].Ptr = (ULONGLONG)&v14;
      *(_QWORD *)&UserData[2].Size = 4LL;
      UserData[3].Ptr = (ULONGLONG)&unk_140F0B9B0;
      *(_QWORD *)&UserData[3].Size = 8LL;
      UserData[4].Ptr = (ULONGLONG)&unk_140F0B9B8;
      *(_QWORD *)&UserData[4].Size = 8LL;
      UserData[5].Ptr = (ULONGLONG)&unk_140F0B9C0;
      *(_QWORD *)&UserData[5].Size = 8LL;
      UserData[6].Ptr = (ULONGLONG)&unk_140F0B940;
      *(_QWORD *)&UserData[6].Size = 8LL;
      UserData[7].Ptr = (ULONGLONG)&unk_140F0B93C;
      *(_QWORD *)&UserData[7].Size = 4LL;
      UserData[8].Ptr = (ULONGLONG)&unk_140F0B980;
      *(_QWORD *)&UserData[8].Size = 8LL;
      UserData[9].Ptr = (ULONGLONG)&v13;
      *(_QWORD *)&UserData[9].Size = 1LL;
      UserData[10].Ptr = (ULONGLONG)&unk_140F0B938;
      *(_QWORD *)&UserData[10].Size = 4LL;
      UserData[11].Ptr = (ULONGLONG)&unk_140F0B978;
      *(_QWORD *)&UserData[11].Size = 8LL;
      UserData[12].Ptr = (ULONGLONG)&unk_140F0B9A4;
      *(_QWORD *)&UserData[12].Size = 4LL;
      UserData[13].Ptr = (ULONGLONG)&v15;
      *(_QWORD *)&UserData[13].Size = 4LL;
      UserData[14].Ptr = (ULONGLONG)&v3;
      *(_QWORD *)&UserData[14].Size = 4LL;
      *(_QWORD *)&UserData[15].Size = 8LL;
      UserData[15].Ptr = (ULONGLONG)&unk_140F0B988;
      UserData[16].Ptr = (ULONGLONG)&v4;
      *(_QWORD *)&UserData[16].Size = 4LL;
      UserData[17].Ptr = (ULONGLONG)&unk_140F0B9D0;
      *(_QWORD *)&UserData[17].Size = 4LL;
      UserData[18].Ptr = (ULONGLONG)&unk_140F0B9D4;
      *(_QWORD *)&UserData[18].Size = 4LL;
      UserData[19].Ptr = (ULONGLONG)&unk_140F0B9DC;
      *(_QWORD *)&UserData[19].Size = 4LL;
      UserData[20].Ptr = (ULONGLONG)&unk_140F0B9E8;
      *(_QWORD *)&UserData[20].Size = 4LL;
      UserData[21].Ptr = (ULONGLONG)&unk_140F0B9EC;
      *(_QWORD *)&UserData[21].Size = 4LL;
      UserData[22].Ptr = (ULONGLONG)&unk_140F0B928;
      *(_QWORD *)&UserData[22].Size = 4LL;
      UserData[23].Ptr = (ULONGLONG)&unk_140F0B930;
      *(_QWORD *)&UserData[23].Size = 8LL;
      UserData[24].Ptr = (ULONGLONG)&unk_140F0B9FC;
      *(_QWORD *)&UserData[24].Size = 4LL;
      UserData[25].Ptr = (ULONGLONG)&v5;
      *(_QWORD *)&UserData[25].Size = 4LL;
      UserData[26].Ptr = (ULONGLONG)&unk_140F0BA04;
      *(_QWORD *)&UserData[26].Size = 4LL;
      UserData[27].Ptr = (ULONGLONG)&unk_140F0BA08;
      *(_QWORD *)&UserData[27].Size = 4LL;
      UserData[28].Ptr = (ULONGLONG)&v6;
      *(_QWORD *)&UserData[28].Size = 4LL;
      UserData[29].Ptr = (ULONGLONG)&v7;
      *(_QWORD *)&UserData[29].Size = 4LL;
      UserData[30].Ptr = (ULONGLONG)&v12;
      *(_QWORD *)&UserData[30].Size = 8LL;
      UserData[31].Ptr = (ULONGLONG)&unk_140F0B9E0;
      *(_QWORD *)&UserData[31].Size = 4LL;
      UserData[32].Ptr = (ULONGLONG)&unk_140F0B9E4;
      *(_QWORD *)&UserData[32].Size = 4LL;
      UserData[33].Ptr = (ULONGLONG)&v8;
      *(_QWORD *)&UserData[33].Size = 4LL;
      UserData[34].Ptr = (ULONGLONG)&v9;
      *(_QWORD *)&UserData[34].Size = 4LL;
      UserData[35].Ptr = (ULONGLONG)&v10;
      *(_QWORD *)&UserData[35].Size = 4LL;
      UserData[36].Ptr = (ULONGLONG)&v11;
      *(_QWORD *)&UserData[36].Size = 4LL;
      UserData[37].Ptr = (ULONGLONG)&unk_140F0B998;
      *(_QWORD *)&UserData[37].Size = 4LL;
      UserData[38].Ptr = (ULONGLONG)&unk_140F0B990;
      *(_QWORD *)&UserData[38].Size = 8LL;
      UserData[39].Ptr = (ULONGLONG)&unk_140F0BA7C;
      *(_QWORD *)&UserData[39].Size = 4LL;
      UserData[40].Ptr = (ULONGLONG)&unk_140F0BAA4;
      *(_QWORD *)&UserData[40].Size = 1LL;
      UserData[41].Ptr = (ULONGLONG)&unk_140F0BAA8;
      *(_QWORD *)&UserData[41].Size = 8LL;
      *(_QWORD *)&UserData[42].Size = 8LL;
      UserData[42].Ptr = (ULONGLONG)&unk_140F0BAB0;
      *(_QWORD *)&UserData[43].Size = 8LL;
      UserData[43].Ptr = (ULONGLONG)&unk_140F0BAB8;
      *(_QWORD *)&UserData[44].Size = 8LL;
      UserData[44].Ptr = (ULONGLONG)&unk_140F0BAC0;
      *(_QWORD *)&UserData[45].Size = 8LL;
      UserData[45].Ptr = (ULONGLONG)&unk_140F0BAC8;
      EtwWrite(PopDiagSleepStudyHandle, &SLEEPSTUDY_EVT_SCENARIO_STOP_REASON, &PopDiagActivityId, 0x2Eu, UserData);
      ExFreePoolWithTag(v2, 'PEVT');
    }
  }
}
