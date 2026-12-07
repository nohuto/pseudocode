/*
 * XREFs of ?Init@CDuckingNotification@@QEAAJKPEBG_K@Z
 * Callers:
 *     ?AddDuckingNotification@CDuckingManager@@UEAAJPEBGK_K@Z
 *     ?DeleteDuckingNotification@CDuckingManager@@UEAAJK_K@Z
 * Callees:
 *     ??$Make@VCSharedNotificationData@CDuckingNotification@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSharedNotificationData@CDuckingNotification@@@12@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioStreamPreStartContext@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDuckingNotification::Init(
        CDuckingNotification *this,
        int a2,
        const unsigned __int16 *a3,
        __int64 a4)
{
  __int64 *v6; // rax
  volatile int *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  unsigned __int64 v11; // r8
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 2) = a2;
  *(_QWORD *)this = a4;
  v6 = Microsoft::WRL::Details::Make<CDuckingNotification::CSharedNotificationData,>(&v14);
  v7 = (volatile int *)*v6;
  *v6 = 0LL;
  v8 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = v7;
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioStreamPreStartContext>::Release(
      v8,
      v7);
  }
  v9 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioStreamPreStartContext>::Release(
      v9,
      v7);
  }
  if ( !*((_QWORD *)this + 6) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      350LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\duckingmanager.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  if ( a3 )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( a3[v11] );
    try
    {
      std::wstring::assign((char *)this + 16, a3, v11);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x167,
                             (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\duckingmanager.cpp",
                             v12);
    }
  }
  return 0LL;
}
