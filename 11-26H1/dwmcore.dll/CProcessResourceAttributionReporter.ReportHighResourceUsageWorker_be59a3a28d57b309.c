/*
 * XREFs of ?ReportHighResourceUsageWorker@CProcessResourceAttributionReporter@@AEAAXPEAUHighResourceUsageReport@1@@Z
 * Callers:
 *     ?ReportHighResourceUsageWorker@CProcessResourceAttributionReporter@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$emplace@V?$unique_ptr@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@U?$default_delete@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@@std@@@std@@@?$vector@V?$unique_ptr@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@U?$default_delete@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@@std@@@std@@V?$allocator@V?$unique_ptr@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@U?$default_delete@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@U?$default_delete@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@@std@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@U?$default_delete@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@@std@@@std@@@std@@@std@@@1@$$QEAV?$unique_ptr@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@U?$default_delete@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@@std@@@1@@Z
 *     ??$make_unique@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@$$V$0A@@std@@YA?AV?$unique_ptr@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@U?$default_delete@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@@std@@@0@XZ
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U1@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@443444444@Z
 *     ??3@YAXPEAX_K@Z
 *     ?erase@?$vector@V?$unique_ptr@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@U?$default_delete@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@@std@@@std@@V?$allocator@V?$unique_ptr@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@U?$default_delete@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@U?$default_delete@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@U?$default_delete@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@@std@@@std@@@std@@@std@@@2@@Z
 *     ?IsLessThan@ResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@SA_NAEBV?$unique_ptr@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@U?$default_delete@UResourceThresholdForProcessSequenceNumber@CProcessResourceAttributionReporter@@@std@@@std@@_K@Z
 *     _tlgKeywordOn
 */

void __fastcall CProcessResourceAttributionReporter::ReportHighResourceUsageWorker(
        CProcessResourceAttributionReporter *this,
        struct CProcessResourceAttributionReporter::HighResourceUsageReport *a2)
{
  int *v2; // rbx
  CProcessResourceAttributionReporter *v3; // rax
  void ***v4; // rdi
  void **v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r8
  int v8; // edi
  int v9; // r14d
  int v10; // r15d
  int v11; // r12d
  int v12; // r13d
  _DWORD *v13; // rax
  char v14; // cl
  _DWORD *v15; // rcx
  int v16; // edx
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // [rsp+80h] [rbp-49h] BYREF
  int v23; // [rsp+84h] [rbp-45h] BYREF
  int v24; // [rsp+88h] [rbp-41h] BYREF
  int v25; // [rsp+8Ch] [rbp-3Dh] BYREF
  int v26; // [rsp+90h] [rbp-39h] BYREF
  int v27; // [rsp+94h] [rbp-35h] BYREF
  int v28; // [rsp+98h] [rbp-31h] BYREF
  int v29; // [rsp+9Ch] [rbp-2Dh] BYREF
  void ***v30; // [rsp+A0h] [rbp-29h]
  void *v31; // [rsp+A8h] [rbp-21h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-11h] BYREF
  int *v34; // [rsp+C0h] [rbp-9h]
  void **v35; // [rsp+C8h] [rbp-1h] BYREF
  _QWORD v36[10]; // [rsp+D0h] [rbp+7h] BYREF
  char v38; // [rsp+138h] [rbp+6Fh]
  int v39; // [rsp+140h] [rbp+77h]
  int v40; // [rsp+148h] [rbp+7Fh] BYREF

  v2 = (int *)*((_QWORD *)a2 + 2);
  v3 = this;
  v34 = (int *)*((_QWORD *)a2 + 3);
  if ( v2 != v34 )
  {
    v4 = (void ***)((char *)this + 32);
    v30 = (void ***)((char *)this + 32);
    while ( 1 )
    {
      v5 = *v4;
      v38 = 0;
      v6 = (__int64)(*((_QWORD *)v3 + 5) - (_QWORD)*v4) >> 3;
      if ( v6 > 0 )
      {
        do
        {
          if ( CProcessResourceAttributionReporter::ResourceThresholdForProcessSequenceNumber::IsLessThan(
                 (unsigned __int64 **)&v5[(unsigned __int64)v6 >> 1],
                 *((_QWORD *)v2 + 1)) )
          {
            v5 += ((unsigned __int64)v6 >> 1) + 1;
            v6 += -1LL - ((unsigned __int64)v6 >> 1);
          }
          else
          {
            v6 = (unsigned __int64)v6 >> 1;
          }
        }
        while ( v6 > 0 );
        v3 = this;
      }
      LODWORD(v7) = v2[22];
      v8 = v2[21];
      v9 = v2[24];
      v10 = v2[20];
      v11 = v2[23];
      v12 = v2[19];
      v39 = v7;
      if ( v5 == *((void ***)v3 + 5) )
      {
        break;
      }
      v13 = *v5;
      if ( *(_QWORD *)*v5 != *((_QWORD *)v2 + 1) )
      {
        break;
      }
      v14 = 1;
      v38 = 1;
      if ( v8 > v13[2] || v9 > v13[3] || v10 > v13[4] || v11 > v13[5] || v12 > v13[6] || (int)v7 > v13[7] )
      {
        if ( (unsigned int)dword_1803F7850 > 5 && tlgKeywordOn((__int64)&dword_1803F7850, 0x400000000000LL) )
        {
          v27 = *v2;
          v28 = v27;
          v29 = v27;
          v40 = v7;
          v22 = v12;
          v23 = v11;
          v24 = v10;
          v25 = v9;
          v26 = v8;
          v32 = v18;
          v33 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v17,
            byte_1803CD7FE,
            v7,
            v18,
            (__int64)&v33,
            (__int64)&v29,
            (__int64)&v28,
            (__int64)&v27,
            (__int64)&v32,
            (__int64)&v26,
            (__int64)&v25,
            (__int64)&v24,
            (__int64)&v23,
            (__int64)&v22,
            (__int64)&v40);
          LODWORD(v7) = v39;
        }
        *((_DWORD *)*v5 + 2) = 5000
                             * (((int)((unsigned __int64)(1759218605LL * v8) >> 32) >> 11)
                              + 1
                              + ((unsigned int)((unsigned __int64)(1759218605LL * v8) >> 32) >> 31));
        *((_DWORD *)*v5 + 3) = 1000
                             * (((int)((unsigned __int64)(274877907LL * v9) >> 32) >> 6)
                              + 1
                              + ((unsigned int)((unsigned __int64)(274877907LL * v9) >> 32) >> 31));
        *((_DWORD *)*v5 + 4) = 10000
                             * (((int)((unsigned __int64)(1759218605LL * v10) >> 32) >> 12)
                              + 1
                              + ((unsigned int)((unsigned __int64)(1759218605LL * v10) >> 32) >> 31));
        *((_DWORD *)*v5 + 5) = 200
                             * (((int)((unsigned __int64)(1374389535LL * v11) >> 32) >> 6)
                              + 1
                              + ((unsigned int)((unsigned __int64)(1374389535LL * v11) >> 32) >> 31));
        *((_DWORD *)*v5 + 6) = 500
                             * (((int)((unsigned __int64)(274877907LL * v12) >> 32) >> 5)
                              + 1
                              + ((unsigned int)((unsigned __int64)(274877907LL * v12) >> 32) >> 31));
        *((_DWORD *)*v5 + 7) = 1000
                             * (((int)((unsigned __int64)(274877907LL * (int)v7) >> 32) >> 6)
                              + ((unsigned int)((unsigned __int64)(274877907LL * (int)v7) >> 32) >> 31)
                              + 1);
LABEL_21:
        v4 = v30;
        goto LABEL_22;
      }
      v4 = v30;
LABEL_17:
      if ( v2[25] )
      {
        if ( v14 )
        {
          std::vector<std::unique_ptr<CProcessResourceAttributionReporter::ResourceThresholdForProcessSequenceNumber>>::erase(
            (__int64)v4,
            v36,
            (__int64)v5);
        }
      }
      v3 = this;
      v2 += 26;
      if ( v2 == v34 )
      {
        return;
      }
    }
    if ( v2[25] )
    {
      goto LABEL_21;
    }
    if ( (unsigned int)dword_1803F7850 > 5 && tlgKeywordOn((__int64)&dword_1803F7850, 0x400000000000LL) )
    {
      v33 = *((_QWORD *)v2 + 1);
      v24 = *v2;
      v23 = v24;
      v22 = v24;
      v40 = v20;
      v29 = v12;
      v28 = v11;
      v27 = v10;
      v26 = v9;
      v25 = v8;
      v32 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v19,
        byte_1803CD721,
        v20,
        v21,
        (__int64)&v32,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v33,
        (__int64)&v25,
        (__int64)&v26,
        (__int64)&v27,
        (__int64)&v28,
        (__int64)&v29,
        (__int64)&v40);
    }
    std::make_unique<CProcessResourceAttributionReporter::ResourceThresholdForProcessSequenceNumber,,0>(&v31);
    v15 = v31;
    *(_QWORD *)v31 = *((_QWORD *)v2 + 1);
    v16 = (unsigned __int64)(1759218605LL * v8) >> 32;
    v4 = v30;
    v15[2] = 5000 * ((v16 >> 11) + 1 + ((unsigned int)v16 >> 31));
    v15[3] = 1000
           * (((int)((unsigned __int64)(274877907LL * v9) >> 32) >> 6)
            + 1
            + ((unsigned int)((unsigned __int64)(274877907LL * v9) >> 32) >> 31));
    v15[4] = 10000
           * (((int)((unsigned __int64)(1759218605LL * v10) >> 32) >> 12)
            + 1
            + ((unsigned int)((unsigned __int64)(1759218605LL * v10) >> 32) >> 31));
    v15[5] = 200
           * (((int)((unsigned __int64)(1374389535LL * v11) >> 32) >> 6)
            + 1
            + ((unsigned int)((unsigned __int64)(1374389535LL * v11) >> 32) >> 31));
    v15[6] = 500
           * (((int)((unsigned __int64)(274877907LL * v12) >> 32) >> 5)
            + 1
            + ((unsigned int)((unsigned __int64)(274877907LL * v12) >> 32) >> 31));
    v15[7] = 1000
           * (((int)((unsigned __int64)(274877907LL * v39) >> 32) >> 6)
            + 1
            + ((unsigned int)((unsigned __int64)(274877907LL * v39) >> 32) >> 31));
    std::vector<std::unique_ptr<CProcessResourceAttributionReporter::ResourceThresholdForProcessSequenceNumber>>::emplace<std::unique_ptr<CProcessResourceAttributionReporter::ResourceThresholdForProcessSequenceNumber>>(
      v4,
      &v35,
      v5,
      &v31);
    if ( v31 )
    {
      operator delete(v31);
    }
LABEL_22:
    v14 = v38;
    goto LABEL_17;
  }
}
