/*
 * XREFs of ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C79B0
 * Callers:
 *     ?RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800C71C0 (-RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_W.c)
 *     ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C7718 (-WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?back@?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAAAEAUSchemaContext@UtcJsonEtwReader@@XZ @ 0x180067230 (-back@-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@@@st.c)
 *     ?front@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@2@XZ @ 0x1800B4150 (-front@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     McTemplateU0zqtx_EventWriteTransfer @ 0x1800C7648 (McTemplateU0zqtx_EventWriteTransfer.c)
 *     ?at@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@2@_K@Z @ 0x1800C7DC8 (-at@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Mi.c)
 *     ?pop_front@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1800C7E18 (-pop_front@-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Micro.c)
 *     McTemplateU0zqqiiii_EventWriteTransfer @ 0x1800C7E38 (McTemplateU0zqqiiii_EventWriteTransfer.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x18024E6A0 (McTemplateU0zq_EventWriteTransfer.c)
 *     ??$emplace_back@UIdleSample@Diagnostics@Microsoft@@@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUIdleSample@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x1802AA9EC (--$emplace_back@UIdleSample@Diagnostics@Microsoft@@@-$deque@UIdleSample@Diagnostics@Microsoft@@V.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IIdleResource::UpdateStatistics(Microsoft::Diagnostics::IIdleResource *this)
{
  __int64 v1; // r13
  double v2; // xmm6_8
  double v3; // xmm8_8
  __int64 v5; // r12
  int v6; // edi
  unsigned __int64 v7; // rsi
  _QWORD *v8; // r14
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  bool v11; // zf
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 *v14; // rax
  __int64 *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rax
  double v18; // xmm7_8
  double v19; // xmm1_8
  __int64 v20; // rax
  double v21; // xmm6_8
  unsigned __int64 v22; // rcx
  __int64 *v23; // rax
  int v24; // edx
  __int64 v25; // r8
  __int64 v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  const wchar_t *v30; // r8
  _QWORD *v31; // rax
  __int128 v32; // [rsp+58h] [rbp-49h] BYREF
  __int64 v33; // [rsp+68h] [rbp-39h]
  __int64 v34; // [rsp+70h] [rbp-31h]
  __int64 v35; // [rsp+78h] [rbp-29h]
  _BYTE v36[32]; // [rsp+80h] [rbp-21h] BYREF

  LOBYTE(v5) = 0;
  v6 = 0;
  LODWORD(v34) = 0;
  *((_QWORD *)this + 1) = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( (*(int (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, __int128 *))(*(_QWORD *)this + 8LL))(this, &v32) < 0 )
  {
    if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
    {
      v31 = (_QWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, _BYTE *))(*(_QWORD *)this
                                                                                                  + 16LL))(
                        this,
                        v36);
      LOBYTE(v6) = 1;
      if ( v31[3] > 7uLL )
        v31 = (_QWORD *)*v31;
      McTemplateU0zq_EventWriteTransfer(&PerfTrackScenarioProvider_Context, &IdleDetection_Sample_Error, v31);
    }
    v11 = (v6 & 1) == 0;
LABEL_14:
    if ( !v11 )
      std::wstring::_Tidy_deallocate((__int64)v36);
    goto LABEL_16;
  }
  v7 = 0LL;
  v8 = 0LL;
  while ( v7 < (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 24LL))(this) )
  {
    v20 = std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::at((char *)this + 32, v7);
    if ( (__int64)(*((_QWORD *)&v32 + 1) - v32) >> 4 <= v7 )
      goto LABEL_49;
    std::deque<Microsoft::Diagnostics::IdleSample>::emplace_back<Microsoft::Diagnostics::IdleSample>(
      v20,
      (char *)v8 + v32);
    ++v7;
    v8 += 2;
  }
  v9 = *((_DWORD *)this + 4) + 1;
  *((_DWORD *)this + 4) = v9;
  if ( *((_QWORD *)this + 5) == *((_QWORD *)this + 4) )
  {
LABEL_49:
    std::_Xout_of_range("invalid vector subscript");
    __debugbreak();
    goto LABEL_50;
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 4) + 32LL) == 5LL )
  {
    if ( v9 == 5 * (v9 / 5) )
    {
      if ( *((_BYTE *)this + 20) )
        *((_QWORD *)this + 1) = *((_QWORD *)this + 3);
      *((_BYTE *)this + 20) = *((_BYTE *)this + 21);
      *((_BYTE *)this + 21) = 1;
    }
    v3 = 0.0;
    v7 = 0LL;
    v2 = DOUBLE_1_0;
    while ( v7 < (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 24LL))(this) )
    {
      v12 = (_QWORD *)std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::at((char *)this + 32, v7);
      v8 = v12;
      if ( !v12[4] )
        goto LABEL_16;
      std::deque<UtcJsonEtwReader::SchemaContext>::back(v12);
      v14 = (__int64 *)std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::front(v13);
      v5 = *v14;
      v1 = *v15;
      v16 = *v15 - *v14;
      v35 = v14[1];
      v34 = v15[1];
      v17 = v34 - v35;
      v18 = 0.0;
      if ( v16 < v34 - v35 )
      {
        if ( v17 )
          v19 = (double)(int)v16 / (double)(int)v17;
        else
LABEL_50:
          v19 = v2;
        v18 = v2 - v19;
      }
      v3 = v3 + v18;
      if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
      {
        v23 = (__int64 *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, _BYTE *))(*(_QWORD *)this + 16LL))(
                           this,
                           v36);
        LODWORD(v25) = (_DWORD)v23;
        v6 |= 2u;
        if ( (unsigned __int64)v23[3] > 7 )
          v25 = *v23;
        McTemplateU0zqqiiii_EventWriteTransfer(v35, v24, v25, v7, (int)(v18 * 100.0), v5, v35, v1, v34);
      }
      if ( (v6 & 2) != 0 )
      {
        v6 &= ~2u;
        std::wstring::_Tidy_deallocate((__int64)v36);
      }
      std::deque<Microsoft::Diagnostics::IdleSample>::pop_front(v8);
      ++v7;
    }
    v10 = *((_DWORD *)this + 4) % 5u;
    if ( (unsigned int)(int)(v3 * 100.0) < 0x14 )
    {
      if ( !v10 )
      {
        v21 = (v2 - v3) * 500.0;
        v22 = 0LL;
        if ( v21 >= 9.223372036854776e18 )
        {
          v21 = v21 - 9.223372036854776e18;
          if ( v21 < 9.223372036854776e18 )
            v22 = 0x8000000000000000uLL;
        }
        *((_QWORD *)this + 3) = v22 + (unsigned int)(int)v21;
      }
    }
    else
    {
      *((_BYTE *)this + 20) = 0;
      if ( v10 )
        *((_BYTE *)this + 21) = 0;
    }
    if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
    {
      v26 = *((_QWORD *)this + 1);
      v27 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, _BYTE *))(*(_QWORD *)this + 16LL))(
              this,
              v36);
      v30 = (const wchar_t *)v27;
      LOBYTE(v6) = v6 | 4;
      if ( *(_QWORD *)(v27 + 24) > 7uLL )
        v30 = *(const wchar_t **)v27;
      McTemplateU0zqtx_EventWriteTransfer(v29, v28, v30, (int)(v3 * 100.0), (unsigned int)(int)(v3 * 100.0) < 0x14, v26);
    }
    v11 = (v6 & 4) == 0;
    goto LABEL_14;
  }
LABEL_16:
  if ( (_QWORD)v32 )
    std::_Deallocate<16>(v32, (v33 - v32) & 0xFFFFFFFFFFFFFFF0uLL);
}
