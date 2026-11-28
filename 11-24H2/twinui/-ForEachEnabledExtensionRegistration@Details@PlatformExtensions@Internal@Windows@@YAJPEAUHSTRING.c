/*
 * XREFs of ?ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@AEBV?$function@$$A6AJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z@wistd@@@Z @ 0x1801A4840
 * Callers:
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_KPEBU_GUID@@@Z @ 0x1801A6D7C (-TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUH.c)
 *     ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@0PEAG_K@Z @ 0x1801A836C (-TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHS.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U?$default_delete@UAsyncEventWorkItemBase@details@wil@@@wistd@@@wistd@@QEAAXPEAUAsyncEventWorkItemBase@details@wil@@@Z @ 0x1800C4124 (-reset@-$unique_ptr@UAsyncEventWorkItemBase@details@wil@@U-$default_delete@UAsyncEventWorkItemBa.c)
 *     ?GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAV?$unique_ptr@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801A4CC0 (-GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ForEachEnabledExtensionRegistration(
        HSTRING a1,
        __int64 a2)
{
  int ExtensionRegistrationsForExtensionPoint; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rbx
  int v6; // eax
  int v7; // edi
  unsigned __int64 i; // rdi
  int v9; // esi
  __int64 v10; // rcx
  __int64 v12; // rdx
  __int64 (__fastcall ***v13)(_QWORD, __int64); // [rsp+30h] [rbp-30h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, __int64); // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  char *v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, __int64); // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char v19; // [rsp+90h] [rbp+30h] BYREF
  char v20; // [rsp+98h] [rbp+38h] BYREF

  v14 = 0LL;
  ExtensionRegistrationsForExtensionPoint = Windows::Internal::PlatformExtensions::Details::GetExtensionRegistrationsForExtensionPoint(a1);
  v4 = ExtensionRegistrationsForExtensionPoint;
  if ( ExtensionRegistrationsForExtensionPoint >= 0 )
  {
    v5 = v14;
    v15 = 0LL;
    v6 = (*v14)[1](v14, (__int64)&v15);
    v7 = v6;
    if ( v6 >= 0 )
    {
      for ( i = 0LL; ; ++i )
      {
        if ( i >= v15 )
          goto LABEL_14;
        v13 = 0LL;
        v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64), unsigned __int64, __int64 (__fastcall ****)(_QWORD, __int64)))(*v5)[2])(
               v5,
               i,
               &v13);
        if ( v9 < 0 )
          break;
        if ( !((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64)))(*v13)[1])(v13) )
        {
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64)))(*v13)[5])(v13);
          v10 = *(_QWORD *)(a2 + 112);
          v16 = &v19;
          v17 = v13;
          v19 = 0;
          v20 = 0;
          if ( !v10 )
            __fastfail(7u);
          v9 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, __int64), char *, char **))(*(_QWORD *)v10 + 32LL))(
                 v10,
                 &v17,
                 &v20,
                 &v16);
          if ( v9 < 0 )
          {
            v12 = 389LL;
            goto LABEL_18;
          }
          if ( !v19 )
          {
            wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::reset(
              &v13,
              0LL);
LABEL_14:
            wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::reset(
              &v14,
              0LL);
            return 0LL;
          }
        }
        wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::reset(
          &v13,
          0LL);
      }
      v12 = 365LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
        (const char *)(unsigned int)v9);
      wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::reset(
        &v13,
        0LL);
      v4 = v9;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x163,
        (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
        (const char *)(unsigned int)v6);
      v4 = v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x160,
      (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      (const char *)(unsigned int)ExtensionRegistrationsForExtensionPoint);
  }
  wistd::unique_ptr<wil::details::AsyncEventWorkItemBase,wistd::default_delete<wil::details::AsyncEventWorkItemBase>>::reset(
    &v14,
    0LL);
  return v4;
}
