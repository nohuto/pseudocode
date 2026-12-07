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
        __int64 this,
        struct CProcessResourceAttributionReporter::HighResourceUsageReport *a2)
{
  __int64 v2; // r13
  int *v3; // rbx
  void ***v4; // rdi
  void **v5; // rsi
  unsigned __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // edi
  int v10; // r14d
  int v11; // r15d
  int v12; // r12d
  _DWORD *v13; // rax
  _DWORD *v14; // rcx
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // r10
  int v18; // [rsp+80h] [rbp-39h] BYREF
  int v19; // [rsp+84h] [rbp-35h] BYREF
  int v20; // [rsp+88h] [rbp-31h] BYREF
  int v21; // [rsp+8Ch] [rbp-2Dh] BYREF
  int v22; // [rsp+90h] [rbp-29h] BYREF
  int v23; // [rsp+94h] [rbp-25h] BYREF
  int v24; // [rsp+98h] [rbp-21h] BYREF
  int v25; // [rsp+9Ch] [rbp-1Dh] BYREF
  int v26; // [rsp+A0h] [rbp-19h] BYREF
  void *v27; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-1h] BYREF
  int *v30; // [rsp+C0h] [rbp+7h]
  void **v31; // [rsp+C8h] [rbp+Fh] BYREF
  _QWORD v32[8]; // [rsp+D0h] [rbp+17h] BYREF
  char v33; // [rsp+128h] [rbp+6Fh]
  int v34; // [rsp+130h] [rbp+77h]
  int v35; // [rsp+138h] [rbp+7Fh]

  v2 = this;
  v3 = (int *)*((_QWORD *)a2 + 2);
  v30 = (int *)*((_QWORD *)a2 + 3);
  if ( v3 != v30 )
  {
    v4 = (void ***)(this + 32);
    while ( 1 )
    {
      v5 = *v4;
      v33 = 0;
      v6 = (__int64)(*(_QWORD *)(v2 + 40) - (_QWORD)*v4) >> 3;
      while ( (__int64)v6 > 0 )
      {
        if ( CProcessResourceAttributionReporter::ResourceThresholdForProcessSequenceNumber::IsLessThan(
               (unsigned __int64 **)&v5[v6 >> 1],
               *((_QWORD *)v3 + 1)) )
        {
          v5 += (v6 >> 1) + 1;
          v6 += -1LL - (v6 >> 1);
        }
        else
        {
          v6 >>= 1;
        }
      }
      v7 = (unsigned int)v3[19];
      v8 = (unsigned int)v3[22];
      v9 = v3[21];
      v10 = v3[24];
      v11 = v3[20];
      v12 = v3[23];
      v34 = v3[19];
      v35 = v3[22];
      if ( v5 == *(void ***)(v2 + 40) )
      {
        break;
      }
      v13 = *v5;
      if ( *(_QWORD *)*v5 != *((_QWORD *)v3 + 1) )
      {
        break;
      }
      LOBYTE(this) = 1;
      v33 = 1;
      if ( v9 > v13[2] || v10 > v13[3] || v11 > v13[4] || v12 > v13[5] || (int)v7 > v13[6] || (int)v8 > v13[7] )
      {
        if ( (unsigned int)dword_18044AD10 > 5 && tlgKeywordOn((__int64)&dword_18044AD10, 0x400000000000LL) )
        {
          v24 = *v3;
          v25 = v24;
          v26 = v24;
          v18 = v8;
          v19 = v7;
          v20 = v12;
          v21 = v11;
          v22 = v10;
          v23 = v9;
          v28 = v17;
          v29 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v16,
            byte_18041896A,
            v7,
            v8,
            (__int64)&v29,
            (__int64)&v26,
            (__int64)&v25,
            (__int64)&v24,
            (__int64)&v28,
            (__int64)&v23,
            (__int64)&v22,
            (__int64)&v21,
            (__int64)&v20,
            (__int64)&v19,
            (__int64)&v18);
          LODWORD(v7) = v34;
          LODWORD(v8) = v35;
        }
        *((_DWORD *)*v5 + 2) = 5000
                             * (((int)((unsigned __int64)(1759218605LL * v9) >> 32) >> 11)
                              + 1
                              + ((unsigned int)((unsigned __int64)(1759218605LL * v9) >> 32) >> 31));
        *((_DWORD *)*v5 + 3) = 1000
                             * (((int)((unsigned __int64)(274877907LL * v10) >> 32) >> 6)
                              + 1
                              + ((unsigned int)((unsigned __int64)(274877907LL * v10) >> 32) >> 31));
        *((_DWORD *)*v5 + 4) = 10000
                             * (((int)((unsigned __int64)(1759218605LL * v11) >> 32) >> 12)
                              + 1
                              + ((unsigned int)((unsigned __int64)(1759218605LL * v11) >> 32) >> 31));
        *((_DWORD *)*v5 + 5) = 200
                             * (((int)((unsigned __int64)(1374389535LL * v12) >> 32) >> 6)
                              + 1
                              + ((unsigned int)((unsigned __int64)(1374389535LL * v12) >> 32) >> 31));
        *((_DWORD *)*v5 + 6) = 500
                             * (((int)((unsigned __int64)(274877907LL * (int)v7) >> 32) >> 5)
                              + 1
                              + ((unsigned int)((unsigned __int64)(274877907LL * (int)v7) >> 32) >> 31));
        this = 1000
             * (((int)((unsigned __int64)(274877907LL * (int)v8) >> 32) >> 6)
              + ((unsigned int)((unsigned __int64)(274877907LL * (int)v8) >> 32) >> 31)
              + 1);
        *((_DWORD *)*v5 + 7) = this;
LABEL_21:
        v4 = (void ***)(v2 + 32);
        goto LABEL_22;
      }
      v4 = (void ***)(v2 + 32);
LABEL_16:
      if ( v3[25] )
      {
        if ( (_BYTE)this )
        {
          std::vector<std::unique_ptr<CProcessResourceAttributionReporter::ResourceThresholdForProcessSequenceNumber>>::erase(
            (__int64)v4,
            v32,
            (__int64)v5);
        }
      }
      v3 += 26;
      if ( v3 == v30 )
      {
        return;
      }
    }
    if ( v3[25] )
    {
      goto LABEL_21;
    }
    if ( (unsigned int)dword_18044AD10 > 5
      && (qword_18044AD20 & 0x400000000000LL) != 0
      && (qword_18044AD28 & 0x400000000000LL) == qword_18044AD28 )
    {
      v29 = *((_QWORD *)v3 + 1);
      v20 = *v3;
      v19 = v20;
      v18 = v20;
      v26 = v8;
      v25 = v7;
      v24 = v12;
      v23 = v11;
      v22 = v10;
      v21 = v9;
      v28 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        this,
        byte_18041896A,
        v7,
        v8,
        (__int64)&v28,
        (__int64)&v18,
        (__int64)&v19,
        (__int64)&v20,
        (__int64)&v29,
        (__int64)&v21,
        (__int64)&v22,
        (__int64)&v23,
        (__int64)&v24,
        (__int64)&v25,
        (__int64)&v26);
    }
    std::make_unique<CProcessResourceAttributionReporter::ResourceThresholdForProcessSequenceNumber,,0>(&v27);
    v14 = v27;
    *(_QWORD *)v27 = *((_QWORD *)v3 + 1);
    v15 = (unsigned __int64)(1759218605LL * v9) >> 32;
    v4 = (void ***)(v2 + 32);
    v14[2] = 5000 * ((v15 >> 11) + 1 + ((unsigned int)v15 >> 31));
    v14[3] = 1000
           * (((int)((unsigned __int64)(274877907LL * v10) >> 32) >> 6)
            + 1
            + ((unsigned int)((unsigned __int64)(274877907LL * v10) >> 32) >> 31));
    v14[4] = 10000
           * (((int)((unsigned __int64)(1759218605LL * v11) >> 32) >> 12)
            + 1
            + ((unsigned int)((unsigned __int64)(1759218605LL * v11) >> 32) >> 31));
    v14[5] = 200
           * (((int)((unsigned __int64)(1374389535LL * v12) >> 32) >> 6)
            + 1
            + ((unsigned int)((unsigned __int64)(1374389535LL * v12) >> 32) >> 31));
    v14[6] = 500
           * (((int)((unsigned __int64)(274877907LL * v34) >> 32) >> 5)
            + 1
            + ((unsigned int)((unsigned __int64)(274877907LL * v34) >> 32) >> 31));
    v14[7] = 1000
           * (((int)((unsigned __int64)(274877907LL * v35) >> 32) >> 6)
            + 1
            + ((unsigned int)((unsigned __int64)(274877907LL * v35) >> 32) >> 31));
    std::vector<std::unique_ptr<CProcessResourceAttributionReporter::ResourceThresholdForProcessSequenceNumber>>::emplace<std::unique_ptr<CProcessResourceAttributionReporter::ResourceThresholdForProcessSequenceNumber>>(
      (void ***)(v2 + 32),
      &v31,
      v5,
      &v27);
    this = (__int64)v27;
    if ( v27 )
    {
      operator delete(v27);
    }
LABEL_22:
    LOBYTE(this) = v33;
    goto LABEL_16;
  }
}
