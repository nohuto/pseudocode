/*
 * XREFs of ??1CLocalMmcssWorkQueue@@UEAA@XZ
 * Callers:
 *     ??_GCLocalMmcssWorkQueue@@UEAAPEAXI@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnRegisterWorkQueueWithMmcss@CLocalMmcssWorkQueue@@AEAAJXZ
 */

void __fastcall CLocalMmcssWorkQueue::~CLocalMmcssWorkQueue(CLocalMmcssWorkQueue *this)
{
  bool v1; // zf
  DWORD v3; // ecx
  HRESULT v4; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_BYTE *)this + 24) == 0;
  *(_QWORD *)this = &CLocalMmcssWorkQueue::`vftable';
  if ( !v1 )
  {
    v5 = CLocalMmcssWorkQueue::UnRegisterWorkQueueWithMmcss(this);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        299LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
        (const char *)(unsigned int)v5);
    }
  }
  v3 = *((_DWORD *)this + 4);
  if ( v3 )
  {
    v4 = RtwqUnlockWorkQueue(v3);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        304LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  *((_DWORD *)this + 3) = -1073741823;
}
