/*
 * XREFs of ??$MakeAndInitialize@VViewEventArgsForPropertyChanged@@V1@AEAY0BC@$$CBG@Details@WRL@Microsoft@@YAJPEAPEAVViewEventArgsForPropertyChanged@@AEAY0BC@$$CBG@Z
 * Callers:
 *     ??$MakeAndInitializeOrThrow@VViewEventArgsForPropertyChanged@@AEAY0BC@$$CBG@wil@@YA?AV?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@AEAY0BC@$$CBG@Z
 * Callees:
 *     ??$Initialize@PEBG@String@Internal@Windows@@QEAAJAEBQEBGUdummy_t@_StringDetail@12@@Z
 *     ??0ViewEventArgsForPropertyChanged@@QEAA@XZ
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VViewEventArgsForPropertyChanged@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VViewEventArgsBase@@UIViewPropertyChangedArgs@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ViewEventArgsForPropertyChanged,ViewEventArgsForPropertyChanged,unsigned short const (&)[18]>(
        __int64 *a1,
        const WCHAR *a2)
{
  void *v4; // rax
  ViewEventArgsForPropertyChanged *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  volatile int *v9; // rdx
  unsigned int v10; // esi
  signed __int64 v11; // rax
  signed __int64 v12; // rtt
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v15; // [rsp+40h] [rbp+8h] BYREF
  const WCHAR *v16; // [rsp+50h] [rbp+18h] BYREF
  ViewEventArgsForPropertyChanged *v17; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v4 = operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v4;
  if ( !v4 )
  {
    return 2147942414LL;
  }
  v5 = ViewEventArgsForPropertyChanged::ViewEventArgsForPropertyChanged((ViewEventArgsForPropertyChanged *)v4);
  v6 = (__int64)v5;
  v17 = v5;
  v15 = 0LL;
  v16 = a2;
  *((_DWORD *)v5 + 12) = 5;
  v7 = *((_QWORD *)v5 + 7);
  if ( v7 )
  {
    *((_QWORD *)v5 + 7) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = Windows::Internal::String::Initialize<unsigned short const *>((HSTRING *)(v6 + 96), &v16);
  v10 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      400LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\ViewEventArgs.h",
      (const char *)(unsigned int)v8);
    Microsoft::WRL::ComPtr<ViewEventArgsForPropertyChanged>::InternalRelease((__int64 *)&v17);
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v15);
    return v10;
  }
  else
  {
    if ( v6 )
    {
      v11 = *(_QWORD *)(v6 + 88);
      while ( v11 >= 0 )
      {
        if ( (_DWORD)v11 != 0x7FFFFFFF )
        {
          v12 = v11;
          v11 = _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 88), v11 + 1, v11);
          if ( v12 != v11 )
          {
            continue;
          }
        }
        goto LABEL_10;
      }
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v11 + 16), v9);
LABEL_10:
      *a1 = v6;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,ViewEventArgsBase,Windows::Internal::Shell::ViewManagerInterop::IViewPropertyChangedArgs>::Release(v6);
    }
    else
    {
      *a1 = 0LL;
    }
    return 0LL;
  }
}
