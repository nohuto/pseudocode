/*
 * XREFs of ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1802447A4
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18009742C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x18010AA1C (--1RadialControllerActions@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180240408 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall AppCustomizedMenuMap::_IsActionInDefaultTools(__int64 a1)
{
  const char *v1; // r9
  unsigned int v2; // ebx
  char v3; // di
  __int128 v5; // [rsp+20h] [rbp-78h] BYREF
  __int64 v6; // [rsp+30h] [rbp-68h]
  int v7; // [rsp+38h] [rbp-60h]
  int v8; // [rsp+3Ch] [rbp-5Ch]
  __int128 v9; // [rsp+40h] [rbp-58h]
  __int128 v10; // [rsp+50h] [rbp-48h]
  __int128 v11; // [rsp+60h] [rbp-38h]
  __int128 v12; // [rsp+70h] [rbp-28h]
  __int64 v13; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    v2 = 0;
    v3 = 0;
    v5 = 0LL;
    v6 = 0LL;
    v7 = -1;
    v8 = -1;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    Windows::Data::Input::RadialControllerActions::operator=((__int64)&v5, a1 + 72);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x7AA,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v1);
    v2 = 0;
    v3 = 0;
  }
  while ( v2 < (unsigned __int64)((__int64)(*((_QWORD *)&v5 + 1) - v5) >> 2) )
  {
    if ( *(_DWORD *)(v5 + 4LL * v2) == 8 )
    {
      v3 = 1;
      break;
    }
    ++v2;
  }
  Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)&v5);
  return v3;
}
