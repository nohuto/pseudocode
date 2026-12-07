/*
 * XREFs of ?DxgkWslProcessCleanup@@YAXPEAU_EPROCESS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall DxgkWslProcessCleanup(PRKPROCESS PROCESS)
{
  __int64 ProcessDxgProcess; // rsi
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v3; // rdi
  _BYTE v4[8]; // [rsp+20h] [rbp-58h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v5; // [rsp+28h] [rbp-50h]
  _KAPC_STATE ApcState; // [rsp+30h] [rbp-48h] BYREF

  ProcessDxgProcess = PsGetProcessDxgProcess((__int64)PROCESS);
  if ( ProcessDxgProcess )
  {
    v4[0] = 0;
    CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v4, 0LL, 0x24u, 0);
    v3 = v5;
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(PROCESS, &ApcState);
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(ProcessDxgProcess + 104));
    DXGPROCESS::Destroy((DXGPROCESS *)ProcessDxgProcess, v3, 1);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)(ProcessDxgProcess + 104));
    KeUnstackDetachProcess(&ApcState);
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v4);
  }
}
