/*
 * XREFs of ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1802BA678
 * Callers:
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800C097C (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-.c)
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18013CBB4 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1802BA678 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180012A08 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180026F60 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180026F84 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180079090 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18007AE18 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800BE258 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800C9D48 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x1800FDFFC (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18017ABCC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1802BA678 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(_QWORD *Src, __int64 a2)
{
  char v4; // r15
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ecx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rbx
  const wchar_t *v11; // r14
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *v14; // rcx
  __int64 v15; // rax
  JsonBuilder *v17; // [rsp+20h] [rbp-99h] BYREF
  unsigned int Index; // [rsp+28h] [rbp-91h]
  int v19; // [rsp+30h] [rbp-89h]
  const wchar_t *v20; // [rsp+40h] [rbp-79h]
  __int64 v21; // [rsp+48h] [rbp-71h]
  __int128 v22; // [rsp+50h] [rbp-69h] BYREF
  _BYTE v23[8]; // [rsp+60h] [rbp-59h] BYREF
  int v24; // [rsp+68h] [rbp-51h]
  _QWORD *v25; // [rsp+70h] [rbp-49h]
  _QWORD v26[4]; // [rsp+78h] [rbp-41h] BYREF
  _QWORD Srca[4]; // [rsp+98h] [rbp-21h] BYREF
  _BYTE v28[32]; // [rsp+B8h] [rbp-1h] BYREF
  int v29; // [rsp+D8h] [rbp+1Fh]

  v25 = Src;
  *(_OWORD *)Src = 0LL;
  Src[2] = 0LL;
  Src[3] = 7LL;
  *(_WORD *)Src = 0;
  v19 = 1;
  v4 = *(_BYTE *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7);
  std::wstring::push_back(Src);
  JsonBuilder::cbegin(*(__int64 **)a2, (__int64)&v17, a2);
  JsonBuilder::cend(*(__int64 **)a2, (__int64)v23, a2);
  v7 = Index;
  if ( Index != v24 )
  {
    while ( 1 )
    {
      if ( v4 == -1 )
      {
        v8 = std::wstring::wstring((__int64)v26, *(_QWORD *)v17 + 12LL + 4LL * v7);
        std::wstring::append(Src, v8);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
        std::wstring::push_back(Src);
        v7 = Index;
      }
      v9 = *(_QWORD *)v17 + 4LL * v7;
      if ( *(_BYTE *)(v9 + 7) > 0xFDu )
      {
        v15 = Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(Srca);
        std::wstring::append(Src, v15);
        v14 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Srca;
      }
      else
      {
        Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair((__int64)v28, v9, v5, v6);
        v10 = 0LL;
        v11 = 0LL;
        if ( v29 == 1 )
        {
          v10 = 1LL;
          v11 = L"\"";
        }
        v20 = v11;
        v21 = v10;
        v12 = Microsoft::Diagnostics::operator+(Srca);
        *(_QWORD *)&v22 = v11;
        *((_QWORD *)&v22 + 1) = v10;
        v13 = Microsoft::Diagnostics::operator+(v26, (__int64)v12, &v22);
        std::wstring::append(Src, (__int64)v13);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Srca);
        v14 = (Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28;
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(v14);
      Index = JsonBuilder::NextIndex(v17, Index);
      if ( Index == v24 )
        break;
      std::wstring::push_back(Src);
      v7 = Index;
    }
  }
  std::wstring::push_back(Src);
  return Src;
}
