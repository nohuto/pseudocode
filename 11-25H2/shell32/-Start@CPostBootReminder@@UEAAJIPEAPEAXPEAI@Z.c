/*
 * XREFs of ?Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z @ 0x18018E350
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x180020F40 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801A30D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderMa.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___ @ 0x180210D1C (Windows--Internal--ComTaskPool--QueueTask__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___.c)
 *     ?InternalAddRef@?$ComPtr@VCPostBootReminder@@@WRL@Microsoft@@IEBAXXZ @ 0x18021C48C (-InternalAddRef@-$ComPtr@VCPostBootReminder@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CPostBootReminder::Start(CPostBootReminder *this, volatile int *a2, void **a3, unsigned int *a4)
{
  char *v4; // rbx
  __int64 v5; // rcx
  int v6; // edi
  int v8[2]; // [rsp+20h] [rbp-18h] BYREF
  char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0;
  v4 = (char *)this - 8;
  if ( this != (CPostBootReminder *)8 )
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v4 + 28), a2);
  *(_QWORD *)v8 = v4;
  Microsoft::WRL::ComPtr<CPostBootReminder>::InternalAddRef(v8, a2, a3);
  v9 = v4;
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___(v5, v8);
  if ( *(_QWORD *)v8 )
    ((void (*)(void))Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release)();
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (int)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v6);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(v4);
  return (unsigned int)v6;
}
