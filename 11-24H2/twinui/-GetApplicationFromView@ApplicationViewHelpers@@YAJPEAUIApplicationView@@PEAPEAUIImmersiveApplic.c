/*
 * XREFs of ?GetApplicationFromView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAUIImmersiveApplication@@@Z @ 0x180156F14
 * Callers:
 *     ?ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z @ 0x18026DE20 (-ViewTransitionedToHolographic@ModalWindowExperienceManager@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ApplicationViewHelpers::GetApplicationFromView(
        __int64 (__fastcall ***this)(ApplicationViewHelpers *, GUID *, __int64 *),
        struct IApplicationView *a2,
        struct IImmersiveApplication **a3)
{
  __int64 (__fastcall **v4)(ApplicationViewHelpers *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v6)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  int v7; // ebx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)a2 = 0LL;
  v4 = *this;
  v11 = 0LL;
  v6 = *v4;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  v7 = v6((ApplicationViewHelpers *)this, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v11);
  if ( v7 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, struct IApplicationView *))(*(_QWORD *)v11 + 24LL))(v11, a2);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  return (unsigned int)v7;
}
