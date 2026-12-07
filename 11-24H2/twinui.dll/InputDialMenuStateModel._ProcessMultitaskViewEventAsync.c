/*
 * XREFs of ?_ProcessMultitaskViewEventAsync@InputDialMenuStateModel@@AEAAJ_N@Z
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callees:
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc07df61e8c4f2e6807da9946c9fa20c_____lambda_cc07df61e8c4f2e6807da9946c9fa20c___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall InputDialMenuStateModel::_ProcessMultitaskViewEventAsync(InputDialMenuStateModel *this, char a2)
{
  unsigned int v3; // edi
  volatile signed __int32 **v4; // rax
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rcx
  int v7; // edi
  int v9; // eax
  unsigned int v10; // ebx
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  volatile signed __int32 *v13; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)&v11 = this;
  BYTE8(v11) = a2;
  v3 = *((_DWORD *)this + 338);
  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cc07df61e8c4f2e6807da9946c9fa20c_____lambda_cc07df61e8c4f2e6807da9946c9fa20c___(
         &v13,
         &v11);
  v5 = (__int64)*v4;
  *v4 = 0LL;
  v6 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
  }
  v7 = SHTaskPoolQueueTask(0LL, 2LL, v3, 0LL, v5, 0LL);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( v7 >= 0 )
  {
    if ( *((_BYTE *)this + 385) && (v9 = InputDialMenuStateModel::_DismissMenu(this), v10 = v9, v9 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1168LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v9);
      return v10;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1163LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
}
