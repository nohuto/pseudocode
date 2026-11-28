/*
 * XREFs of ?CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CD740
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180033208 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCreateObjectHandler@@UICreateObject@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUICreateObject@@@Z @ 0x1801D4730 (--$MakeAndInitialize@VCreateObjectHandler@@UICreateObject@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180218E60 (-WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18021A170 (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateObjectTaskServer::CreateInstance(
        CreateObjectTaskServer *this,
        struct IUnknown *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v7; // ebx
  int Object; // eax
  __int64 v9; // rdx
  __int64 (__fastcall ***v10)(_QWORD, const struct _GUID *, void **); // rcx
  _BYTE v12[80]; // [rsp+20h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *a4 = 0LL;
  if ( !a2 )
  {
    CoCreateInstanceAsSystemTelemetry::WatchCurrentThread(v12, "CreateObjectHandler");
    if ( !*((_QWORD *)this + 3) )
    {
      wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((char *)this + 24);
      Object = Microsoft::WRL::Details::MakeAndInitialize<CreateObjectHandler,ICreateObject,>((char *)this + 24);
      v7 = Object;
      if ( Object < 0 )
      {
        v9 = 194LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (int)"shell\\shell32\\createobjecttask.cpp",
          (const char *)(unsigned int)Object);
LABEL_12:
        wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v12);
        return v7;
      }
    }
    v10 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 3);
    if ( v10 )
    {
      Object = (**v10)(v10, a3, a4);
      v7 = Object;
      if ( Object < 0 )
      {
        v9 = 196LL;
        goto LABEL_9;
      }
    }
    else
    {
      *a4 = 0LL;
    }
    v7 = 0;
    goto LABEL_12;
  }
  v7 = -2147221232;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBC,
    (int)"shell\\shell32\\createobjecttask.cpp",
    (const char *)0x80040110LL);
  return v7;
}
