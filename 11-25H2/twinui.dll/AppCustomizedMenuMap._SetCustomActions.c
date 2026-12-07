/*
 * XREFs of ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ
 * Callers:
 *     _lambda_5ac85d9fc13a1a6dc200574173d14635_::operator()
 * Callees:
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetCustomActions@InputGlobalToolHandler@@QEAAJAEAV?$vector@HV?$allocator@H@std@@@std@@00@Z
 *     ?SetPerAppCustomActions@InputGlobalToolHandler@@QEAAJAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::_SetCustomActions(AppCustomizedMenuMap *this)
{
  char **v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v7[4]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v8; // [rsp+30h] [rbp-68h]
  int v9; // [rsp+38h] [rbp-60h]
  int v10; // [rsp+3Ch] [rbp-5Ch]
  _OWORD v11[3]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v12; // [rsp+70h] [rbp-28h] BYREF
  __int64 v13; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v15; // [rsp+A0h] [rbp+8h]

  *(_OWORD *)v7 = 0LL;
  v8 = 0LL;
  v9 = -1;
  v10 = -1;
  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  v13 = 0LL;
  try
  {
    Windows::Data::Input::RadialControllerActions::operator=((__int64)v7, (__int64)this + 72);
    v2 = (char **)*((_QWORD *)this + 37);
  }
  catch ( ... )
  {
    v15 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x660,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            (const char *)&v12);
    Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)v7);
    return v15;
  }
  v3 = InputGlobalToolHandler::SetCustomActions(v2, (__int64)&v11[1] + 8, (__int64)v11, (__int64)&v12);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1634LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)v3);
    Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)v7);
    return v4;
  }
  v3 = InputGlobalToolHandler::SetPerAppCustomActions(*((_QWORD *)this + 37), (_QWORD *)this + 22);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1636LL;
    goto LABEL_6;
  }
  Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)v7);
  return 0LL;
}
