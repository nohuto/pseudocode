/*
 * XREFs of ?SessionStateChanged@AppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@QEAAXPEBG0W4_AudioSessionState@@@Z
 * Callers:
 *     ?OnStateChanged@AppAudioNotifications@@UEAAJW4_AudioSessionState@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@$$QEAU01@@Z
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?shared_from_this@?$enable_shared_from_this@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@std@@QEAA?AV?$shared_ptr@VAppAudioMonitor@AppLimits@FamilySafety@Internal@Windows@@@2@XZ
 *     __security_check_cookie
 *     _lambda_f5e42879445033b6c45f6333326d0397_::__lambda_f5e42879445033b6c45f6333326d0397_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f5e42879445033b6c45f6333326d0397___
 */

// Hidden C++ exception states: #wind=2
void __fastcall Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor::SessionStateChanged(
        Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        enum _AudioSessionState a4)
{
  _QWORD *v8; // r14
  char **v9; // rdi
  char **v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  const char *v14; // r9
  __int64 v15; // [rsp+20h] [rbp-128h] BYREF
  std::_Ref_count_base *v16; // [rsp+28h] [rbp-120h]
  _OWORD v17[4]; // [rsp+30h] [rbp-118h] BYREF
  _QWORD v18[2]; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v19[64]; // [rsp+80h] [rbp-C8h] BYREF
  enum _AudioSessionState v20; // [rsp+C0h] [rbp-88h]
  void *v21[4]; // [rsp+D0h] [rbp-78h] BYREF
  void *v22[4]; // [rsp+F0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  if ( !*((_BYTE *)this + 20) )
  {
    try
    {
      v8 = (_QWORD *)std::enable_shared_from_this<Windows::Internal::FamilySafety::AppLimits::AppAudioMonitor>::shared_from_this(
                       (__int64)this,
                       &v15);
      v9 = std::wstring::wstring((char **)v22, a3);
      v10 = std::wstring::wstring((char **)v21, a2);
      v17[0] = *(_OWORD *)v10;
      v17[1] = *((_OWORD *)v10 + 1);
      v10[2] = 0LL;
      v10[3] = (char *)7;
      *(_WORD *)v10 = 0;
      v17[2] = *(_OWORD *)v9;
      v17[3] = *((_OWORD *)v9 + 1);
      v9[2] = 0LL;
      v9[3] = (char *)7;
      *(_WORD *)v9 = 0;
      v18[0] = *v8;
      v18[1] = v8[1];
      *v8 = 0LL;
      v8[1] = 0LL;
      std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>((__int64)v19, (__int64)v17);
      v20 = a4;
      v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_f5e42879445033b6c45f6333326d0397___(
              v12,
              v11,
              *((_DWORD *)this + 4),
              (__int64)v18);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          186LL,
          (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
          (const char *)(unsigned int)v13);
      }
      lambda_f5e42879445033b6c45f6333326d0397_::__lambda_f5e42879445033b6c45f6333326d0397_((__int64)v18);
      std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((void **)v17);
      std::wstring::_Tidy_deallocate(v21);
      std::wstring::_Tidy_deallocate(v22);
      if ( v16 )
      {
        std::_Ref_count_base::_Decref(v16);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xBC,
        (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\appaudiomonitor.cpp",
        v14);
    }
  }
}
