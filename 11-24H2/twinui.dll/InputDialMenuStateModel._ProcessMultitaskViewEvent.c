/*
 * XREFs of ?_ProcessMultitaskViewEvent@InputDialMenuStateModel@@AEAAJ_N@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc07df61e8c4f2e6807da9946c9fa20c___::Run
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetCurrentMenuItems@InputDialMenuStateModel@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateCurrentlyActiveToolInfo@InputDialMenuStateModel@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputDialMenuStateModel::_ProcessMultitaskViewEvent(
        InputDialMenuStateModel *this,
        unsigned __int8 a2)
{
  int v4; // ebx
  __int64 v5; // rsi
  const WCHAR *v6; // rcx
  int CurrentMenuItems; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v12; // [rsp+20h] [rbp-30h]
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  RTL_SRWLOCK *v16; // [rsp+70h] [rbp+20h] BYREF
  int v17; // [rsp+78h] [rbp+28h] BYREF

  v4 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    1176,
    "MultitaskViewEvent viewShown=%d",
    a2);
  wil::AcquireSRWLockExclusive(&v16, (RTL_SRWLOCK *)this + 170);
  v5 = *((_QWORD *)this + 49);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    "na",
    1122,
    "SetTaskViewVisible: taskViewVisible=%d",
    v4);
  if ( a2 == *(_BYTE *)(v5 + 208) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      1126,
      "SetTaskViewVisible: Unexpected state. Setting taskViewVisible to the same value.");
  }
  *(_BYTE *)(v5 + 209) = 0;
  *(_BYTE *)(v5 + 208) = a2;
  v6 = (const WCHAR *)((char *)this + 536);
  if ( *((_QWORD *)this + 70) > 7uLL )
  {
    v6 = *(const WCHAR **)v6;
  }
  if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(v6, L"Microsoft.Windows.Explorer") )
  {
    InputDialMenuStateModel::UpdateCurrentlyActiveToolInfo(this);
    v13 = 0LL;
    v14 = 0LL;
    CurrentMenuItems = InputDialMenuStateModel::GetCurrentMenuItems((__int64)this, &v13);
    v8 = CurrentMenuItems;
    if ( CurrentMenuItems < 0 )
    {
      v9 = 1193LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)CurrentMenuItems);
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v13);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
      return v8;
    }
    v10 = *((unsigned int *)this + 162);
    if ( (unsigned int)v10 >= 1022611261 * (unsigned int)((__int64)(*((_QWORD *)&v13 + 1) - v13) >> 3) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1196LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)0x80004005LL,
        v12);
    }
    v17 = *(_DWORD *)(v13 + 168 * v10);
    CurrentMenuItems = InputGlobalToolHandler::SetActiveTool(
                         *((InputGlobalToolHandler **)this + 49),
                         (const enum InputDialCommon::InputDialMenuGlobalTool *)&v17,
                         0);
    v8 = CurrentMenuItems;
    if ( CurrentMenuItems < 0 )
    {
      v9 = 1198LL;
      goto LABEL_12;
    }
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v13);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
  return 0LL;
}
