/*
 * XREFs of ?Init@InputDialMenuStateModel@@QEAAJXZ
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ
 * Callees:
 *     ??$make_shared@VInputGlobalToolHandler@@$$V@std@@YA?AV?$shared_ptr@VInputGlobalToolHandler@@@0@XZ
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Initialize@AppCustomizedMenuMap@@QEAAJV?$shared_ptr@VInputGlobalToolHandler@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::Init(InputDialMenuStateModel *this)
{
  __int64 v3; // rax
  std::_Ref_count_base *v4; // rbx
  _QWORD *v5; // rax
  int v6; // eax
  unsigned int v7; // edi
  int v8[2]; // [rsp+20h] [rbp-28h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-20h]
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    49,
    "Init");
  std::make_shared<InputGlobalToolHandler,>(v8);
  if ( *(_QWORD *)v8 )
  {
    v3 = *((_QWORD *)this + 49);
    *((_QWORD *)this + 49) = *(_QWORD *)v8;
    *(_QWORD *)v8 = v3;
    v4 = (std::_Ref_count_base *)*((_QWORD *)this + 50);
    *((_QWORD *)this + 50) = v9;
    v9 = v4;
    v5 = std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
           v10,
           (_QWORD *)this + 49);
    v6 = AppCustomizedMenuMap::Initialize((__int64)this + 24, v5);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *((_DWORD *)this + 338) = SHTaskPoolGetUniqueContext();
      if ( v4 )
      {
        std::_Ref_count_base::_Decref(v4);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        56LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v6);
      if ( v4 )
      {
        std::_Ref_count_base::_Decref(v4);
      }
      return v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      52LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)0x8007000ELL);
    if ( v9 )
    {
      std::_Ref_count_base::_Decref(v9);
    }
    return 2147942414LL;
  }
}
