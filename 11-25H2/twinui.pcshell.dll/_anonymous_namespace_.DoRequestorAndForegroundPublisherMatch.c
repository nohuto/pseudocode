/*
 * XREFs of _anonymous_namespace_::DoRequestorAndForegroundPublisherMatch
 * Callers:
 *     _anonymous_namespace_::DoesRequestorMeetPinningForegroundRequirements
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?compare@?$_WChar_traits@G@std@@SAHQEBG0_K@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::TryGetFilePublisher
 *     _anonymous_namespace_::TryGetProcessPublisher
 */

// Hidden C++ exception states: #wind=3
char __fastcall anonymous_namespace_::DoRequestorAndForegroundPublisherMatch(_QWORD *a1)
{
  HWND ForegroundWindow; // rax
  HANDLE v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned __int16 *v6; // rdx
  void **v7; // rcx
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v10; // rcx
  DWORD dwProcessId; // [rsp+28h] [rbp-58h] BYREF
  __int128 v12; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+40h] [rbp-40h]
  unsigned __int64 v14; // [rsp+48h] [rbp-38h]
  void *v15[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-20h]
  unsigned __int64 v17; // [rsp+68h] [rbp-18h]
  HANDLE v18; // [rsp+70h] [rbp-10h]

  dwProcessId = 0;
  ForegroundWindow = GetForegroundWindow();
  GetWindowThreadProcessId(ForegroundWindow, &dwProcessId);
  v3 = OpenProcess(0x1000u, 0, dwProcessId);
  v18 = v3;
  if ( v3 )
  {
    v4 = *(_QWORD *)(*a1 + 32LL);
    if ( v4 )
    {
      *(_QWORD *)&v12 = *(_QWORD *)(*a1 + 32LL);
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( *(_WORD *)(v4 + 2 * v5) );
      *((_QWORD *)&v12 + 1) = v5;
    }
    else
    {
      v12 = 0uLL;
    }
    anonymous_namespace_::TryGetFilePublisher((__int64)v15, (LPCWSTR *)&v12);
    anonymous_namespace_::TryGetProcessPublisher((__int64)&v12, (__int64)v3);
    if ( v16 )
    {
      v6 = (unsigned __int16 *)&v12;
      if ( v14 > 7 )
      {
        v6 = (unsigned __int16 *)v12;
      }
      v7 = v15;
      if ( v17 > 7 )
      {
        v7 = (void **)v15[0];
      }
      if ( v16 == v13 && !(unsigned int)std::_WChar_traits<unsigned short>::compare((__int64)v7, v6, v16) )
      {
        std::wstring::_Tidy_deallocate((void **)&v12);
        std::wstring::_Tidy_deallocate(v15);
        CloseHandle(v3);
        v8 = (std::_Ref_count_base *)a1[1];
        if ( v8 )
        {
          std::_Ref_count_base::_Decref(v8);
        }
        return 1;
      }
    }
    std::wstring::_Tidy_deallocate((void **)&v12);
    std::wstring::_Tidy_deallocate(v15);
  }
  if ( v3 )
  {
    CloseHandle(v3);
  }
  v10 = (std::_Ref_count_base *)a1[1];
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
  return 0;
}
