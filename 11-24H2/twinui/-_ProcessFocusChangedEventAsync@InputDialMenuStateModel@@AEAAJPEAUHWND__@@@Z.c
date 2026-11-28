/*
 * XREFs of ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1800C12E0
 * Callers:
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1800501EC (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a79a1f45c30c14fa7b293f8724b2270e___ @ 0x1800C1374 (Windows--Internal--ComTaskPool--QueueTask__lambda_a79a1f45c30c14fa7b293f8724b2270e___.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180237DA0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::_ProcessFocusChangedEventAsync(InputDialMenuStateModel *this, HWND a2)
{
  __int64 v2; // r8
  int v4; // eax
  unsigned int v5; // edi
  int v7; // eax
  unsigned int v8; // ebx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = *((unsigned int *)this + 338);
  v9[0] = this;
  v9[1] = a2;
  v4 = ((__int64 (__fastcall *)(InputDialMenuStateModel *, HWND, __int64, _QWORD *))Windows::Internal::ComTaskPool::QueueTask__lambda_a79a1f45c30c14fa7b293f8724b2270e___)(
         this,
         a2,
         v2,
         v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( *((_BYTE *)this + 385) && (v7 = InputDialMenuStateModel::_DismissMenu(this), v8 = v7, v7 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x443,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v7);
      return v8;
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
      (void *)0x43E,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
