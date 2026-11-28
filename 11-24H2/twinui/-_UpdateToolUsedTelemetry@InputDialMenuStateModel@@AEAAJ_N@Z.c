/*
 * XREFs of ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x18023972C
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x180235E1C (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x180238CC8 (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x1800D039C (--4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z @ 0x1800FA190 (-compare@-$_WChar_traits@G@std@@SAHQEBG0_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180100FD4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106468 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18010AD34 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18010E884 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x180233D80 (--$-0PEAG$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$alloc.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180233DC8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180233E38 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180233E38.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180233EA8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180233EA8.c)
 *     ??$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z @ 0x180234020 (--$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z.c)
 *     ??$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z @ 0x180234108 (--$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180234534 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180234ADC (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     CreateCustomToolKeysData @ 0x18023547C (CreateCustomToolKeysData.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x1802471DC (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Inp.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall InputDialMenuStateModel::_UpdateToolUsedTelemetry(InputDialMenuStateModel *this, char a2)
{
  char v2; // r13
  InputDialMenuStateModel *v3; // rsi
  char *v4; // r12
  char *v5; // r14
  unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  char *v8; // rcx
  _BYTE *v9; // rax
  unsigned int v10; // eax
  void **v11; // rax
  void **v12; // rax
  void **v13; // rax
  void **v14; // rax
  __int64 v15; // rax
  int VirtualKeysForCurrentApp; // eax
  void **v17; // rax
  void **v18; // rax
  void **v19; // rax
  void **v20; // rax
  __int64 v21; // rax
  const WCHAR *v22; // rbx
  __int64 v23; // r8
  __int64 v24; // r15
  int StringOrdinal; // eax
  const WCHAR *v26; // rbx
  char v27; // r15
  const WCHAR *v28; // rax
  const WCHAR *v29; // rax
  _WORD *v30; // rax
  const WCHAR *v31; // rax
  const char *v32; // r9
  bool v34; // [rsp+30h] [rbp-1E8h] BYREF
  const WCHAR *v35; // [rsp+38h] [rbp-1E0h] BYREF
  const WCHAR *v36; // [rsp+40h] [rbp-1D8h] BYREF
  const WCHAR *v37; // [rsp+48h] [rbp-1D0h] BYREF
  const WCHAR *v38; // [rsp+50h] [rbp-1C8h] BYREF
  InputDialMenuStateModel *v39; // [rsp+58h] [rbp-1C0h]
  _OWORD v40[3]; // [rsp+60h] [rbp-1B8h] BYREF
  __int128 v41; // [rsp+90h] [rbp-188h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-178h]
  void *v43[4]; // [rsp+B0h] [rbp-168h] BYREF
  __int128 v44; // [rsp+D0h] [rbp-148h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-138h]
  void *v46[4]; // [rsp+F0h] [rbp-128h] BYREF
  void *Src[4]; // [rsp+110h] [rbp-108h] BYREF
  _BYTE v48[32]; // [rsp+130h] [rbp-E8h] BYREF
  _BYTE v49[32]; // [rsp+150h] [rbp-C8h] BYREF
  _BYTE v50[32]; // [rsp+170h] [rbp-A8h] BYREF
  _BYTE v51[32]; // [rsp+190h] [rbp-88h] BYREF
  _BYTE v52[42]; // [rsp+1B0h] [rbp-68h] BYREF
  _WORD v53[3]; // [rsp+1DAh] [rbp-3Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v2 = a2;
  v3 = this;
  v39 = this;
  if ( !a2 && *((_BYTE *)this + 568) && (unsigned int)(*((_DWORD *)this + 144) - 1) > 1 )
    return 0LL;
  v4 = (char *)this + 408;
  v5 = (char *)this + 536;
  v6 = (unsigned __int16 *)((char *)this + 536);
  if ( *((_QWORD *)this + 70) > 7uLL )
    v6 = *(unsigned __int16 **)v5;
  v7 = *((_QWORD *)this + 53);
  v8 = (char *)this + 408;
  if ( *((_QWORD *)v4 + 3) > 7uLL )
    v8 = *(char **)v4;
  if ( v7 != *((_QWORD *)v5 + 2)
    || (unsigned int)std::_WChar_traits<unsigned short>::compare((__int64)v8, v6, v7)
    || *((_DWORD *)v4 + 10) != *((_DWORD *)v5 + 10)
    || v4[32] != v5[32] )
  {
    v9 = (char *)v3 + 656;
LABEL_16:
    *v9 = 0;
    if ( *((_QWORD *)v3 + 53) )
    {
      InputDial::InputDialTelemetry::ToolUsedCount<unsigned int &>((int *)v3 + 131);
      *((_DWORD *)v3 + 131) = 0;
    }
    try
    {
      if ( !*((_QWORD *)v3 + 69) )
        std::wstring::assign(v5, L"Global", 6uLL);
      v44 = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v44) = 0;
      if ( *((_BYTE *)v3 + 568) )
      {
        v10 = *((_DWORD *)v3 + 144);
        if ( v10 == 7 )
        {
          CreateCustomToolKeysData(Src, (unsigned int **)(*((_QWORD *)v3 + 49) + 32LL));
          CreateCustomToolKeysData(v46, (unsigned int **)(*((_QWORD *)v3 + 49) + 56LL));
          CreateCustomToolKeysData(v43, (unsigned int **)(*((_QWORD *)v3 + 49) + 80LL));
          v11 = (void **)std::operator+<unsigned short>(v52, (__int64)Src);
          v12 = (void **)std::operator+<unsigned short>((__int64)v51, v11, v46);
          v13 = (void **)std::operator+<unsigned short>((__int64)v50, v12, L";");
          v14 = (void **)std::operator+<unsigned short>((__int64)v49, v13, v43);
          v15 = std::operator+<unsigned short>((__int64)v48, v14, L";0");
          std::wstring::operator=(&v44, v15);
          std::wstring::_Tidy_deallocate((__int64)v48);
          std::wstring::_Tidy_deallocate((__int64)v49);
          std::wstring::_Tidy_deallocate((__int64)v50);
          std::wstring::_Tidy_deallocate((__int64)v51);
          std::wstring::_Tidy_deallocate((__int64)v52);
          std::wstring::_Tidy_deallocate((__int64)v43);
          std::wstring::_Tidy_deallocate((__int64)v46);
          std::wstring::_Tidy_deallocate((__int64)Src);
        }
        else if ( v10 >= 0x100 && v10 < 0x200 )
        {
          memset(v40, 0, sizeof(v40));
          v41 = 0LL;
          v42 = 0LL;
          v34 = 0;
          VirtualKeysForCurrentApp = InputGlobalToolHandler::GetVirtualKeysForCurrentApp(
                                       *((InputGlobalToolHandler **)v3 + 49),
                                       (struct Windows::Data::Input::RadialControllerActionTriggers *)v40,
                                       &v34);
          if ( VirtualKeysForCurrentApp < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x59C,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              (const char *)(unsigned int)VirtualKeysForCurrentApp);
          if ( v34 )
          {
            CreateCustomToolKeysData(v43, (unsigned int **)&v40[1] + 1);
            CreateCustomToolKeysData(v46, (unsigned int **)v40);
            CreateCustomToolKeysData(Src, (unsigned int **)&v41);
            v17 = (void **)std::operator+<unsigned short>(v48, (__int64)v43);
            v18 = (void **)std::operator+<unsigned short>((__int64)v49, v17, v46);
            v19 = (void **)std::operator+<unsigned short>((__int64)v50, v18, L";");
            v20 = (void **)std::operator+<unsigned short>((__int64)v51, v19, Src);
            v21 = std::operator+<unsigned short>((__int64)v52, v20, L";1");
            std::wstring::operator=(&v44, v21);
            std::wstring::_Tidy_deallocate((__int64)v52);
            std::wstring::_Tidy_deallocate((__int64)v51);
            std::wstring::_Tidy_deallocate((__int64)v50);
            std::wstring::_Tidy_deallocate((__int64)v49);
            std::wstring::_Tidy_deallocate((__int64)v48);
            std::wstring::_Tidy_deallocate((__int64)Src);
            std::wstring::_Tidy_deallocate((__int64)v46);
            std::wstring::_Tidy_deallocate((__int64)v43);
          }
          else
          {
            std::wstring::assign((char *)&v44, L"0;0;0;1", 7uLL);
          }
          Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v40);
        }
      }
      v22 = (const WCHAR *)v5;
      if ( *((_QWORD *)v5 + 3) > 7uLL )
        v22 = *(const WCHAR **)v5;
      v23 = -1LL;
      do
        ++v23;
      while ( v22[v23] );
      v24 = v23;
      if ( v23 && v22[v24 - 1] == 92 )
        LODWORD(v23) = v23 - 1;
      StringOrdinal = FindStringOrdinal(0x800000u, v22, v23, L"\\", 1, 1);
      if ( StringOrdinal == -1 )
        v26 = &v22[v24];
      else
        v26 = &v22[StringOrdinal + 1];
      if ( !v26 || (v27 = 0, !*v26) )
        v27 = 1;
      v28 = (const WCHAR *)&v44;
      if ( si128.m128i_i64[1] > 7uLL )
        v28 = (const WCHAR *)v44;
      v35 = v28;
      v29 = (const WCHAR *)((char *)v3 + 616);
      if ( *((_QWORD *)v3 + 80) > 7uLL )
        v29 = *(const WCHAR **)v29;
      v36 = v29;
      v30 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v53, *((_DWORD *)v3 + 144));
      std::wstring::wstring((__int64)v43, v30, v53);
      v31 = (const WCHAR *)v43;
      if ( v43[3] > (void *)7 )
        v31 = (const WCHAR *)v43[0];
      v37 = v31;
      if ( v27 )
      {
        v26 = (const WCHAR *)v5;
        if ( *((_QWORD *)v5 + 3) > 7uLL )
          v26 = *(const WCHAR **)v5;
      }
      v38 = v26;
      InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>(
        &v38,
        &v37,
        &v36,
        (unsigned __int8 *)v3 + 568,
        &v35);
      std::wstring::_Tidy_deallocate((__int64)v43);
      std::wstring::operator=(v4, v5);
      v4[32] = v5[32];
      InputDialToolInfo::operator=((_DWORD *)v4 + 10, (_DWORD *)v5 + 10);
      *((_DWORD *)v4 + 28) = *((_DWORD *)v5 + 28);
      *((_DWORD *)v4 + 29) = *((_DWORD *)v5 + 29);
      v4[120] = v5[120];
      std::wstring::_Tidy_deallocate((__int64)&v44);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C3,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v32);
      v2 = a2;
      v3 = v39;
      goto LABEL_54;
    }
    goto LABEL_54;
  }
  v9 = (char *)v3 + 656;
  if ( *((_BYTE *)v3 + 656) || !*((_QWORD *)v3 + 53) )
    goto LABEL_16;
LABEL_54:
  if ( v2 )
    ++*((_DWORD *)v3 + 131);
  return 0LL;
}
