/*
 * XREFs of ?OnAppClosed@CPlaybackManager@@QEAAJPEBG_KK@Z
 * Callers:
 *     PbmReportAppClosing
 * Callees:
 *     ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBG@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEAPEBG@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?QueueGenericWorkItem@@YAJV?$function@$$A6AXXZ@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CPlaybackManager::OnAppClosed(
        CPlaybackManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4)
{
  std::_Ref_count_base *v6; // rbx
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // edi
  __int64 result; // rax
  __int64 v11; // [rsp+20h] [rbp-58h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-50h]
  _QWORD v13[4]; // [rsp+30h] [rbp-48h] BYREF
  int v14; // [rsp+50h] [rbp-28h]
  _QWORD *v15; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  const void *v17; // [rsp+88h] [rbp+10h] BYREF

  v17 = a2;
  try
  {
    std::make_shared<std::wstring,unsigned short const * &>(&v11, &v17);
    v6 = v12;
    if ( v12 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v12 + 2);
    }
    v13[0] = off_180053DC0;
    v13[1] = v11;
    v13[2] = v6;
    v13[3] = a3;
    v14 = a4;
    v15 = v13;
    v7 = QueueGenericWorkItem((__int64)v13);
    v9 = v7;
    if ( v7 >= 0 )
    {
      if ( v6 )
      {
        std::_Ref_count_base::_Decref(v6);
      }
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        109LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\playbackmanager.cpp",
        (const char *)(unsigned int)v7);
      if ( v6 )
      {
        std::_Ref_count_base::_Decref(v6);
      }
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x71,
                           (unsigned int)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\playbackmanager.cpp",
                           v8);
  }
  return result;
}
