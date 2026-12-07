/*
 * XREFs of ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z
 * Callers:
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z
 *     ??$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z
 *     __security_check_cookie
 *     CreateCustomToolKeysData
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
  __int64 v11; // r8
  char *v12; // rax
  void **v13; // rax
  void **v14; // rax
  void **v15; // rax
  __int64 v16; // rax
  int VirtualKeysForCurrentApp; // eax
  __int64 v18; // r8
  char *v19; // rax
  void **v20; // rax
  void **v21; // rax
  void **v22; // rax
  __int64 v23; // rax
  const WCHAR *v24; // rbx
  __int64 v25; // r8
  __int64 v26; // r15
  int StringOrdinal; // eax
  const WCHAR *v28; // rbx
  char v29; // r15
  const WCHAR *v30; // rax
  const WCHAR *v31; // rax
  _WORD *v32; // rax
  const WCHAR *v33; // rax
  const char *v34; // r9
  bool v36; // [rsp+30h] [rbp-1E8h] BYREF
  const WCHAR *v37; // [rsp+38h] [rbp-1E0h] BYREF
  const WCHAR *v38; // [rsp+40h] [rbp-1D8h] BYREF
  const WCHAR *v39; // [rsp+48h] [rbp-1D0h] BYREF
  const WCHAR *v40; // [rsp+50h] [rbp-1C8h] BYREF
  InputDialMenuStateModel *v41; // [rsp+58h] [rbp-1C0h]
  _OWORD v42[3]; // [rsp+60h] [rbp-1B8h] BYREF
  __int128 v43; // [rsp+90h] [rbp-188h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-178h]
  void *v45[4]; // [rsp+B0h] [rbp-168h] BYREF
  __int128 v46; // [rsp+D0h] [rbp-148h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-138h]
  void *v48[4]; // [rsp+F0h] [rbp-128h] BYREF
  void *Src[4]; // [rsp+110h] [rbp-108h] BYREF
  char v50[32]; // [rsp+130h] [rbp-E8h] BYREF
  _BYTE v51[32]; // [rsp+150h] [rbp-C8h] BYREF
  _BYTE v52[32]; // [rsp+170h] [rbp-A8h] BYREF
  _BYTE v53[32]; // [rsp+190h] [rbp-88h] BYREF
  char v54[42]; // [rsp+1B0h] [rbp-68h] BYREF
  _WORD v55[3]; // [rsp+1DAh] [rbp-3Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v2 = a2;
  v3 = this;
  v41 = this;
  if ( !a2 && *((_BYTE *)this + 568) && (unsigned int)(*((_DWORD *)this + 144) - 1) > 1 )
  {
    return 0LL;
  }
  v4 = (char *)this + 408;
  v5 = (char *)this + 536;
  v6 = (unsigned __int16 *)((char *)this + 536);
  if ( *((_QWORD *)this + 70) > 7uLL )
  {
    v6 = *(unsigned __int16 **)v5;
  }
  v7 = *((_QWORD *)this + 53);
  v8 = (char *)this + 408;
  if ( *((_QWORD *)v4 + 3) > 7uLL )
  {
    v8 = *(char **)v4;
  }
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
      {
        std::wstring::assign(v5, L"Global", 6uLL);
      }
      v46 = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v46) = 0;
      if ( *((_BYTE *)v3 + 568) )
      {
        v10 = *((_DWORD *)v3 + 144);
        if ( v10 == 7 )
        {
          CreateCustomToolKeysData(Src, (signed int **)(*((_QWORD *)v3 + 49) + 32LL));
          CreateCustomToolKeysData(v48, (signed int **)(*((_QWORD *)v3 + 49) + 56LL));
          CreateCustomToolKeysData(v45, (signed int **)(*((_QWORD *)v3 + 49) + 80LL));
          v12 = std::operator+<unsigned short>(v54, Src, v11);
          v13 = (void **)std::operator+<unsigned short>((__int64)v53, (void **)v12, v48);
          v14 = (void **)std::operator+<unsigned short>((__int64)v52, v13, L";");
          v15 = (void **)std::operator+<unsigned short>((__int64)v51, v14, v45);
          v16 = std::operator+<unsigned short>((__int64)v50, v15, L";0");
          std::wstring::operator=(&v46, v16);
          std::wstring::_Tidy_deallocate((__int64)v50);
          std::wstring::_Tidy_deallocate((__int64)v51);
          std::wstring::_Tidy_deallocate((__int64)v52);
          std::wstring::_Tidy_deallocate((__int64)v53);
          std::wstring::_Tidy_deallocate((__int64)v54);
          std::wstring::_Tidy_deallocate((__int64)v45);
          std::wstring::_Tidy_deallocate((__int64)v48);
          std::wstring::_Tidy_deallocate((__int64)Src);
        }
        else if ( v10 >= 0x100 && v10 < 0x200 )
        {
          memset(v42, 0, sizeof(v42));
          v43 = 0LL;
          v44 = 0LL;
          v36 = 0;
          VirtualKeysForCurrentApp = InputGlobalToolHandler::GetVirtualKeysForCurrentApp(
                                       *((InputGlobalToolHandler **)v3 + 49),
                                       (char **)v42,
                                       &v36);
          if ( VirtualKeysForCurrentApp < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1436LL,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              (const char *)(unsigned int)VirtualKeysForCurrentApp);
          }
          if ( v36 )
          {
            CreateCustomToolKeysData(v45, (signed int **)&v42[1] + 1);
            CreateCustomToolKeysData(v48, (signed int **)v42);
            CreateCustomToolKeysData(Src, (signed int **)&v43);
            v19 = std::operator+<unsigned short>(v50, v45, v18);
            v20 = (void **)std::operator+<unsigned short>((__int64)v51, (void **)v19, v48);
            v21 = (void **)std::operator+<unsigned short>((__int64)v52, v20, L";");
            v22 = (void **)std::operator+<unsigned short>((__int64)v53, v21, Src);
            v23 = std::operator+<unsigned short>((__int64)v54, v22, L";1");
            std::wstring::operator=(&v46, v23);
            std::wstring::_Tidy_deallocate((__int64)v54);
            std::wstring::_Tidy_deallocate((__int64)v53);
            std::wstring::_Tidy_deallocate((__int64)v52);
            std::wstring::_Tidy_deallocate((__int64)v51);
            std::wstring::_Tidy_deallocate((__int64)v50);
            std::wstring::_Tidy_deallocate((__int64)Src);
            std::wstring::_Tidy_deallocate((__int64)v48);
            std::wstring::_Tidy_deallocate((__int64)v45);
          }
          else
          {
            std::wstring::assign((char *)&v46, L"0;0;0;1", 7uLL);
          }
          Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v42);
        }
      }
      v24 = (const WCHAR *)v5;
      if ( *((_QWORD *)v5 + 3) > 7uLL )
      {
        v24 = *(const WCHAR **)v5;
      }
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( v24[v25] );
      v26 = v25;
      if ( v25 && v24[v26 - 1] == 92 )
      {
        LODWORD(v25) = v25 - 1;
      }
      StringOrdinal = FindStringOrdinal(0x800000u, v24, v25, L"\\", 1, 1);
      if ( StringOrdinal == -1 )
      {
        v28 = &v24[v26];
      }
      else
      {
        v28 = &v24[StringOrdinal + 1];
      }
      if ( !v28 || (v29 = 0, !*v28) )
      {
        v29 = 1;
      }
      v30 = (const WCHAR *)&v46;
      if ( si128.m128i_i64[1] > 7uLL )
      {
        v30 = (const WCHAR *)v46;
      }
      v37 = v30;
      v31 = (const WCHAR *)((char *)v3 + 616);
      if ( *((_QWORD *)v3 + 80) > 7uLL )
      {
        v31 = *(const WCHAR **)v31;
      }
      v38 = v31;
      v32 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v55, *((_DWORD *)v3 + 144));
      std::wstring::wstring((__int64)v45, v32, v55);
      v33 = (const WCHAR *)v45;
      if ( v45[3] > (void *)7 )
      {
        v33 = (const WCHAR *)v45[0];
      }
      v39 = v33;
      if ( v29 )
      {
        v28 = (const WCHAR *)v5;
        if ( *((_QWORD *)v5 + 3) > 7uLL )
        {
          v28 = *(const WCHAR **)v5;
        }
      }
      v40 = v28;
      InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>(
        &v40,
        &v39,
        &v38,
        (unsigned __int8 *)v3 + 568,
        &v37);
      std::wstring::_Tidy_deallocate((__int64)v45);
      std::wstring::operator=(v4, v5);
      v4[32] = v5[32];
      InputDialToolInfo::operator=((__int64)(v4 + 40), (__int64)(v5 + 40));
      *((_DWORD *)v4 + 28) = *((_DWORD *)v5 + 28);
      *((_DWORD *)v4 + 29) = *((_DWORD *)v5 + 29);
      v4[120] = v5[120];
      std::wstring::_Tidy_deallocate((__int64)&v46);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5C3,
        (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v34);
      v2 = a2;
      v3 = v41;
      goto LABEL_54;
    }
    goto LABEL_54;
  }
  v9 = (char *)v3 + 656;
  if ( *((_BYTE *)v3 + 656) || !*((_QWORD *)v3 + 53) )
  {
    goto LABEL_16;
  }
LABEL_54:
  if ( v2 )
  {
    ++*((_DWORD *)v3 + 131);
  }
  return 0LL;
}
