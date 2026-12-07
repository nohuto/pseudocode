/*
 * XREFs of PbmReportApplicationState
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_shared@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAPEBG@std@@YA?AV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@AEAPEBG@Z
 *     ??0?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?QueueGenericWorkItem@@YAJV?$function@$$A6AXXZ@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?RpcClientProcessSessionId@@YAJPEAXPEAK1@Z
 */

__int64 __fastcall PbmReportApplicationState(void *a1, const void *a2, __int64 a3, const char *a4)
{
  int v4; // ebx
  unsigned int v6; // eax
  __int64 result; // rax
  int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // [rsp+20h] [rbp-88h] BYREF
  unsigned int v11; // [rsp+28h] [rbp-80h] BYREF
  __int64 v12; // [rsp+30h] [rbp-78h] BYREF
  std::_Ref_count_base *v13; // [rsp+38h] [rbp-70h]
  _QWORD v14[4]; // [rsp+40h] [rbp-68h] BYREF
  unsigned int v15; // [rsp+60h] [rbp-48h]
  int v16; // [rsp+64h] [rbp-44h]
  _QWORD *v17; // [rsp+78h] [rbp-30h]
  _QWORD v18[5]; // [rsp+80h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  const void *v20; // [rsp+B8h] [rbp+10h] BYREF

  v20 = a2;
  try
  {
    v4 = (int)a4;
    if ( g_ApplicationManager )
    {
      v11 = 0;
      v10 = 0;
      v6 = RpcClientProcessSessionId(a1, &v11, &v10);
      if ( v6 )
      {
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 592LL,
                 (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\playbackmanagerrpc.cpp",
                 (const char *)v6);
      }
      std::make_shared<std::wstring,unsigned short const * &>(&v12, &v20);
      std::shared_ptr<std::wstring>::shared_ptr<std::wstring>(v18, &v12);
      v14[0] = off_1800540C0;
      v14[1] = v18[0];
      v14[2] = v18[1];
      v14[3] = a3;
      v15 = v10;
      v16 = v4;
      v17 = v14;
      v8 = QueueGenericWorkItem((__int64)v14);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          598LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\playbackmanagerrpc.cpp",
          (const char *)(unsigned int)v8);
        if ( v13 )
        {
          std::_Ref_count_base::_Decref(v13);
        }
        return v9;
      }
      if ( v13 )
      {
        std::_Ref_count_base::_Decref(v13);
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x25B,
                           (unsigned int)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\play"
                                         "backmanagerrpc.cpp",
                           a4);
  }
  return result;
}
