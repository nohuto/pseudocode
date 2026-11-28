/*
 * XREFs of ?InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x180378874
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x18037776C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@Immersive.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ImmersiveIcons_MrtContextInit@AEAPEBGAEAPEBGHAEBI@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAXAEAPEBG0$$QEAHAEBI@Z @ 0x1803760D8 (--$ImmersiveIcons_MrtContextInit@AEAPEBGAEAPEBGHAEBI@LoadIconW@ImmersiveIconsLoggingTelemetry@@Q.c)
 *     ?DpiToMrtScale@ImmersiveIcons@@YA?AW4RESOURCE_SCALE@@I@Z @ 0x1803770D8 (-DpiToMrtScale@ImmersiveIcons@@YA-AW4RESOURCE_SCALE@@I@Z.c)
 *     ?GetContrastForParams@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z @ 0x180377724 (-GetContrastForParams@ImmersiveIcons@@YA-AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ImmersiveIcons::InitResourceContextForAllThemes(
        ImmersiveIcons *this,
        const struct ImmersiveIcons::LoadIconParams *a2,
        struct IResourceContext *a3,
        struct ImmersiveIconsLoggingTelemetry::LoadIconW *a4)
{
  unsigned int ContrastForParams; // r14d
  __int64 v8; // rax
  int v9; // ebx
  __int64 v10; // rdx
  const wchar_t *v12; // rbx
  unsigned int v13; // eax
  __int64 (__fastcall *v14)(const struct ImmersiveIcons::LoadIconParams *, _QWORD); // r9
  const wchar_t *v15; // [rsp+30h] [rbp-28h] BYREF
  const wchar_t *v16; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v18; // [rsp+78h] [rbp+20h] BYREF

  ContrastForParams = ImmersiveIcons::GetContrastForParams((__int64)this);
  v16 = L"unplated";
  v15 = L"unknown";
  v8 = *(_QWORD *)a2;
  if ( ContrastForParams )
  {
    v9 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(v8 + 112))(
           a2,
           *((unsigned __int16 *)this + 8));
    if ( v9 < 0 )
    {
      v10 = 226LL;
      goto LABEL_5;
    }
  }
  else
  {
    if ( *((_DWORD *)this + 10) == 1 )
    {
      v9 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(v8 + 112))(
             a2,
             *((unsigned __int16 *)this + 8));
      if ( v9 < 0 )
      {
        v10 = 199LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v9);
        return (unsigned int)v9;
      }
      v16 = L"plated";
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *))(v8 + 136))(a2);
      if ( v9 < 0 )
      {
        v10 = 205LL;
        goto LABEL_5;
      }
      v9 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)a2 + 112LL))(
             a2,
             *((unsigned __int16 *)this + 4));
      if ( v9 < 0 )
      {
        v10 = 206LL;
        goto LABEL_5;
      }
    }
    if ( *((_DWORD *)this + 11) )
    {
      v12 = L"light";
      if ( *((_DWORD *)this + 11) != 1 )
        v12 = L"dark";
      (*(void (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, const wchar_t *, const wchar_t *))(*(_QWORD *)a2 + 144LL))(
        a2,
        L"Theme",
        v12);
      v15 = v12;
    }
  }
  v9 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)a2 + 128LL))(
         a2,
         ContrastForParams);
  if ( v9 < 0 )
  {
    v10 = 229LL;
    goto LABEL_5;
  }
  v13 = ImmersiveIcons::DpiToMrtScale(*((_DWORD *)this + 7));
  v9 = v14(a2, v13);
  if ( v9 < 0 )
  {
    v10 = 230LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
    v18 = *((_DWORD *)this + 10);
    ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_MrtContextInit<unsigned short const * &,unsigned short const * &,int,unsigned int const &>(
      (__int64)a3,
      (const WCHAR **)&v16,
      (const WCHAR **)&v15,
      &v18,
      (int *)this + 7);
  }
  return 0LL;
}
