/*
 * XREFs of ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1802488B4
 * Callers:
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1802473D0 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z @ 0x18023AA20 (-SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@W4tagINTERACTIVECTRL_P.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18024709C (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 */

__int64 __fastcall InputGlobalToolHandler::_SetInputDialFocusToActiveGlobalTool(
        InputGlobalToolHandler *this,
        const enum InputDialCommon::InputDialMenuGlobalTool *a2,
        char a3)
{
  int v3; // r10d
  char v4; // r9
  unsigned int v5; // esi
  __int64 v6; // rbp
  int v10; // r10d
  char *v11; // rcx
  int GlobalToolActions; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v16; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_DWORD *)a2;
  v4 = 0;
  v5 = 0;
  v16 = 0;
  v6 = 0LL;
  v10 = v3 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
    {
      v11 = (char *)this + 144;
      if ( *((_QWORD *)v11 + 3) > 7uLL )
        v11 = *(char **)v11;
      GlobalToolActions = InputGlobalToolHandler::GetGlobalToolActions((PCNZWCH)v11, *(_DWORD *)a2, &v16, 0, 0LL);
      if ( GlobalToolActions < 0 )
      {
        v13 = 468LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)GlobalToolActions);
        return (unsigned int)GlobalToolActions;
      }
      v4 = v16;
      if ( v16 )
        v6 = *((_QWORD *)this + 15);
      else
        v5 = 2;
    }
    else
    {
      v6 = *((_QWORD *)this + 15);
    }
  }
  else
  {
    v5 = 1;
  }
  if ( *(_DWORD *)a2 == 2 && !v4 || *(_DWORD *)a2 == 1 || a3 )
  {
    GlobalToolActions = InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(v6, v5);
    if ( GlobalToolActions < 0 )
    {
      v13 = 497LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
