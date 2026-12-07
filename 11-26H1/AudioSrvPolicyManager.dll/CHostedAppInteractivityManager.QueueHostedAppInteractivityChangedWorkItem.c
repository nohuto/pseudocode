/*
 * XREFs of ?QueueHostedAppInteractivityChangedWorkItem@CHostedAppInteractivityManager@@AEAAJPEBG_KKH@Z
 * Callers:
 *     ?AddHostedAppInteractivityNotification@CHostedAppInteractivityManager@@QEAAJPEBG_KKH@Z
 *     ?AddHostedAppInteractivityNotification@CPickerHostContext@@QEAAJPEBG_KKW4HOSTED_APP_CHANGED@@@Z
 * Callees:
 *     ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBG@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEAPEBG@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?QueueGenericWorkItem@@YAJV?$function@$$A6AXXZ@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CHostedAppInteractivityManager::QueueHostedAppInteractivityChangedWorkItem(
        CHostedAppInteractivityManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        int a5)
{
  std::_Ref_count_base *v7; // rbx
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // edi
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-58h] BYREF
  std::_Ref_count_base *v13; // [rsp+28h] [rbp-50h]
  _QWORD v14[4]; // [rsp+30h] [rbp-48h] BYREF
  int v15; // [rsp+50h] [rbp-28h]
  int v16; // [rsp+54h] [rbp-24h]
  _QWORD *v17; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  const void *v19; // [rsp+88h] [rbp+10h] BYREF

  v19 = a2;
  try
  {
    std::make_shared<std::wstring,unsigned short const * &>(&v12, &v19);
    v7 = v13;
    if ( v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v13 + 2);
    }
    v14[0] = off_180054000;
    v14[1] = v12;
    v14[2] = v7;
    v14[3] = a3;
    v15 = a4;
    v16 = a5;
    v17 = v14;
    v8 = QueueGenericWorkItem((__int64)v14);
    v10 = v8;
    if ( v8 >= 0 )
    {
      if ( v7 )
      {
        std::_Ref_count_base::_Decref(v7);
      }
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        483LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\pickerhostcontext.cpp",
        (const char *)(unsigned int)v8);
      if ( v7 )
      {
        std::_Ref_count_base::_Decref(v7);
      }
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1E7,
                           (unsigned int)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\pick"
                                         "erhostcontext.cpp",
                           v9);
  }
  return result;
}
