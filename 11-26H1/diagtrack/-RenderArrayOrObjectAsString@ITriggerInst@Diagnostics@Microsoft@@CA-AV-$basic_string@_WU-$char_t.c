/*
 * XREFs of ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1802E7604
 * Callers:
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800F8A68 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800F8D54 (-GetTopLevelPropertyAsString@ITriggerInst@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1802E7604 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800525B8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180057BAC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18007AF3C (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18008B108 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800992F0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800F9A3C (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FCAF8 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FD398 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBVJsonConstIterator@@@Z @ 0x1802E7604 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$char_t.c)
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(_QWORD *Src, __int64 a2)
{
  char v4; // r14
  __int16 v5; // dx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned int v8; // ecx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  char v11; // al
  __int64 v12; // rbx
  const wchar_t *v13; // rsi
  void *v14; // rax
  _QWORD *v15; // rax
  __int64 *v16; // rcx
  _QWORD *v17; // rax
  __int16 v18; // dx
  JsonBuilder *v20; // [rsp+20h] [rbp-89h] BYREF
  unsigned int Index; // [rsp+28h] [rbp-81h]
  int v22; // [rsp+30h] [rbp-79h]
  _QWORD v23[4]; // [rsp+40h] [rbp-69h] BYREF
  _BYTE v24[8]; // [rsp+60h] [rbp-49h] BYREF
  int v25; // [rsp+68h] [rbp-41h]
  void *v26; // [rsp+70h] [rbp-39h]
  _BYTE v27[32]; // [rsp+78h] [rbp-31h] BYREF
  _BYTE Srca[32]; // [rsp+98h] [rbp-11h] BYREF
  __int64 v29[4]; // [rsp+B8h] [rbp+Fh] BYREF
  int v30; // [rsp+D8h] [rbp+2Fh]

  v26 = Src;
  std::wstring::wstring(Src);
  v22 = 1;
  v4 = *(_BYTE *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7);
  v5 = 91;
  if ( v4 == -1 )
    v5 = 123;
  std::wstring::push_back(Src, v5);
  JsonBuilder::cbegin(*(__int64 **)a2, (__int64)&v20, a2);
  JsonBuilder::cend(*(__int64 **)a2, (__int64)v24, a2);
  v8 = Index;
  if ( Index != v25 )
  {
    while ( 1 )
    {
      if ( v4 == -1 )
      {
        v9 = (_QWORD *)std::wstring::wstring(
                         (__int64)v27,
                         *(_QWORD *)v20 + 12LL + 4LL * v8,
                         *(_DWORD *)(*(_QWORD *)v20 + 4LL * v8 + 4) & 0xFFFFFF);
        std::wstring::append(Src, v9);
        std::wstring::_Tidy_deallocate((__int64)v27);
        std::wstring::push_back(Src, 58);
        v8 = Index;
      }
      v10 = *(_QWORD *)v20 + 4LL * v8;
      v11 = *(_BYTE *)(v10 + 7);
      if ( v11 == -1 || v11 == -2 )
      {
        v17 = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(Srca);
        std::wstring::append(Src, v17);
        v16 = (__int64 *)Srca;
      }
      else
      {
        Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair(v29, v10, v6, v7);
        v12 = 0LL;
        v13 = 0LL;
        if ( v30 == 1 )
        {
          v12 = std::_WChar_traits<wchar_t>::length((__int64)L"\"");
          v13 = L"\"";
        }
        v23[0] = v13;
        v23[1] = v12;
        v14 = Microsoft::Diagnostics::operator+(Srca, (__int64)v23, v29);
        v23[2] = v13;
        v23[3] = v12;
        v15 = (_QWORD *)Microsoft::Diagnostics::operator+((__int64)v27, (__int64)v14);
        std::wstring::append(Src, v15);
        std::wstring::_Tidy_deallocate((__int64)v27);
        std::wstring::_Tidy_deallocate((__int64)Srca);
        v16 = v29;
      }
      std::wstring::_Tidy_deallocate((__int64)v16);
      Index = JsonBuilder::NextIndex(v20, Index);
      if ( Index == v25 )
        break;
      std::wstring::push_back(Src, 44);
      v8 = Index;
    }
  }
  v18 = 93;
  if ( v4 == -1 )
    v18 = 125;
  std::wstring::push_back(Src, v18);
  return Src;
}
