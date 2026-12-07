/*
 * XREFs of ?ControlGainedForActivation@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SurfaceHubPositioner::ControlGainedForActivation(
        PositionerPropertySetHelpers *a1,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 a3,
        __int64 (__fastcall ***a4)(struct IApplicationView *, GUID *, ViewSizePreferenceHelpers **))
{
  int DetailsForActivation; // ebx
  __int64 v7; // rdx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknown v11; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)a1 + 464) )
  {
    DetailsForActivation = -2147418113;
    v7 = 312LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      (const char *)(unsigned int)DetailsForActivation);
    return (unsigned int)DetailsForActivation;
  }
  LODWORD(v11.lpVtbl) = 0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(a1, a4, &v11, 0LL);
  if ( DetailsForActivation < 0 )
  {
    v7 = 315LL;
    goto LABEL_3;
  }
  if ( ((__int64)v11.lpVtbl & 1) == 0 && ((__int64)v11.lpVtbl & 2) == 0 )
  {
    DetailsForActivation = SurfaceHubPositioner::_SetDefaultLayout(
                             (PositionerPropertySetHelpers *)((char *)a1 - 112),
                             a2,
                             0);
    if ( DetailsForActivation < 0 )
    {
      v7 = 325LL;
      goto LABEL_3;
    }
    DetailsForActivation = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), _QWORD))(*a2)[54])(
                             a2,
                             0LL);
    if ( DetailsForActivation < 0 )
    {
      v7 = 328LL;
      goto LABEL_3;
    }
    v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *)))(*a2)[7])(a2);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        332LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
        (const char *)(unsigned int)v9);
    }
  }
  return 0LL;
}
