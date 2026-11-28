/*
 * XREFs of ?UpdateStatistics@IIdleResource@Diagnostics@Microsoft@@QEAAXXZ @ 0x180122F84
 * Callers:
 *     ?RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180122C20 (-RunWorkerThread@IdleDetector@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_W.c)
 *     ?WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ @ 0x180122CF4 (-WaitForIdleResources@IdleDetector@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?at@?$vector@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@2@_K@Z @ 0x18012612C (-at@-$vector@V-$deque@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Mi.c)
 *     ?at@?$vector@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUIdleSample@Diagnostics@Microsoft@@_K@Z @ 0x18012CCDC (-at@-$vector@UIdleSample@Diagnostics@Microsoft@@V-$allocator@UIdleSample@Diagnostics@Microsoft@@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     McTemplateU0zqqiiii_EventWriteTransfer @ 0x180181554 (McTemplateU0zqqiiii_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1801F8CF0 (McTemplateU0zq_EventWriteTransfer.c)
 *     ??$emplace_back@UIdleSample@Diagnostics@Microsoft@@@?$deque@UIdleSample@Diagnostics@Microsoft@@V?$allocator@UIdleSample@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_T$$QEAUIdleSample@Diagnostics@Microsoft@@@Z @ 0x180269558 (--$emplace_back@UIdleSample@Diagnostics@Microsoft@@@-$deque@UIdleSample@Diagnostics@Microsoft@@V.c)
 *     McTemplateU0zqtx_EventWriteTransfer @ 0x180269ADC (McTemplateU0zqtx_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IIdleResource::UpdateStatistics(Microsoft::Diagnostics::IIdleResource *this)
{
  int v2; // esi
  int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 i; // r14
  unsigned __int64 v8; // rax
  char *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  double v12; // xmm8_8
  unsigned __int64 j; // r14
  _QWORD *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 *v18; // r9
  __int64 *v19; // rdx
  __int64 v20; // r12
  __int64 v21; // r13
  __int64 v22; // rcx
  __int64 v23; // rax
  double v24; // xmm7_8
  double v25; // xmm1_8
  __int64 v26; // rax
  int v27; // eax
  unsigned int v29; // r14d
  unsigned int v30; // ecx
  double v31; // xmm6_8
  unsigned __int64 v32; // rcx
  __int64 v33; // rbx
  __int64 v34; // rax
  int v35; // eax
  int v36; // edx
  __int128 v37; // [rsp+58h] [rbp-49h] BYREF
  __int64 v38; // [rsp+68h] [rbp-39h]
  __int64 v39; // [rsp+70h] [rbp-31h]
  __int64 v40; // [rsp+78h] [rbp-29h]
  _QWORD v41[4]; // [rsp+80h] [rbp-21h] BYREF

  v2 = 0;
  LODWORD(v39) = 0;
  *((_QWORD *)this + 1) = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v3 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, __int128 *))(*(_QWORD *)this + 8LL))(
         this,
         &v37);
  if ( v3 >= 0 )
  {
    for ( i = 0LL; ; ++i )
    {
      v8 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 24LL))(this);
      v9 = (char *)this + 32;
      if ( i >= v8 )
        break;
      v10 = std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::at(v9, i);
      v11 = std::vector<Microsoft::Diagnostics::IdleSample>::at(&v37, i);
      std::deque<Microsoft::Diagnostics::IdleSample>::emplace_back<Microsoft::Diagnostics::IdleSample>(v10, v11);
    }
    ++*((_DWORD *)this + 4);
    if ( *(_QWORD *)(std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::at(v9, 0LL) + 32) == 5LL )
    {
      if ( *((_DWORD *)this + 4) == 5 * (*((_DWORD *)this + 4) / 5u) )
      {
        if ( *((_BYTE *)this + 20) )
          *((_QWORD *)this + 1) = *((_QWORD *)this + 3);
        *((_BYTE *)this + 20) = *((_BYTE *)this + 21);
        *((_BYTE *)this + 21) = 1;
      }
      v12 = 0.0;
      for ( j = 0LL;
            j < (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *))(*(_QWORD *)this + 24LL))(this);
            ++j )
      {
        v14 = (_QWORD *)std::vector<std::deque<Microsoft::Diagnostics::IdleSample>>::at((char *)this + 32, j);
        v15 = v14[4];
        if ( !v15 )
          goto LABEL_43;
        v16 = (v14[2] - 1LL) & (v14[3] + v15 - 1);
        v17 = v14[1];
        v18 = *(__int64 **)(v17 + 8 * v16);
        v19 = *(__int64 **)(v17 + 8 * (v14[3] & (v14[2] - 1LL)));
        v20 = *v18;
        v21 = *v19;
        v22 = *v18 - *v19;
        v39 = v18[1];
        v40 = v19[1];
        v23 = v39 - v40;
        v24 = 0.0;
        if ( v22 < v39 - v40 )
        {
          if ( v23 )
            v25 = (double)(int)v22 / (double)(int)v23;
          else
            v25 = DOUBLE_1_0;
          v24 = 1.0 - v25;
        }
        v12 = v12 + v24;
        if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
        {
          v26 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, _QWORD *))(*(_QWORD *)this + 16LL))(
                  this,
                  v41);
          v2 |= 2u;
          v27 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v26);
          McTemplateU0zqqiiii_EventWriteTransfer(
            (int)(v24 * 100.0),
            v40,
            v27,
            j,
            (int)(v24 * 100.0),
            v21,
            v40,
            v20,
            v39);
        }
        if ( (v2 & 2) != 0 )
        {
          v2 &= ~2u;
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
        }
        if ( v14[4]-- == 1LL )
          v14[3] = 0LL;
        else
          ++v14[3];
      }
      v29 = (int)(v12 * 100.0);
      v30 = *((_DWORD *)this + 4) % 5u;
      if ( v29 < 0x14 )
      {
        if ( !v30 )
        {
          v31 = (1.0 - v12) * 500.0;
          v32 = 0LL;
          if ( v31 >= 9.223372036854776e18 )
          {
            v31 = v31 - 9.223372036854776e18;
            if ( v31 < 9.223372036854776e18 )
              v32 = 0x8000000000000000uLL;
          }
          *((_QWORD *)this + 3) = v32 + (unsigned int)(int)v31;
        }
      }
      else
      {
        *((_BYTE *)this + 20) = 0;
        if ( v30 )
          *((_BYTE *)this + 21) = 0;
      }
      if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
      {
        v33 = *((_QWORD *)this + 1);
        v34 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, _QWORD *))(*(_QWORD *)this + 16LL))(
                this,
                v41);
        LOBYTE(v2) = v2 | 4;
        v35 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v34);
        McTemplateU0zqtx_EventWriteTransfer(v29 < 0x14, v36, v35, (int)(v12 * 100.0), v29 < 0x14, v33);
      }
      if ( (v2 & 4) != 0 )
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Diagnostics_PerfTrackEnableBits & 8) != 0 )
    {
      v4 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::IIdleResource *, _QWORD *))(*(_QWORD *)this + 16LL))(
             this,
             v41);
      LOBYTE(v2) = 1;
      v5 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v4);
      McTemplateU0zq_EventWriteTransfer(
        &PerfTrackScenarioProvider_Context,
        &IdleDetection_Sample_Error,
        v5,
        (unsigned int)v3);
    }
    if ( (v2 & 1) != 0 && (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v41) )
      std::wstring::_Deallocate_for_capacity(v6, v41[0], v41[3]);
  }
LABEL_43:
  if ( (_QWORD)v37 )
    std::_Deallocate<16,0>((char *)v37, (const struct std::nothrow_t *)((v38 - v37) & 0xFFFFFFFFFFFFFFF0uLL));
}
