/*
 * XREFs of ?_GetOverrideForHighScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@PEAI@Z @ 0x1802807BC
 * Callers:
 *     ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x1800D05E8 (-_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COverrideScaling::_GetOverrideForHighScaleFactor(
        COverrideScaling *this,
        struct IApplicationView *a2,
        unsigned int *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v6)(struct IApplicationView *, __int64 *); // rbx
  int ScaleFactorForMonitor; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  COverrideScaling *v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v12 = this;
  v3 = *(_QWORD *)a2;
  v13 = 0LL;
  *a3 = 100;
  v6 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(v3 + 80);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  ScaleFactorForMonitor = v6(a2, &v13);
  v8 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v9 = 166LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      (const char *)(unsigned int)ScaleFactorForMonitor);
    goto LABEL_11;
  }
  v14 = 0LL;
  ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 40LL))(v13, &v14);
  v8 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v9 = 169LL;
    goto LABEL_5;
  }
  LODWORD(v12) = 0;
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v14, &v12);
  v8 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v9 = 172LL;
    goto LABEL_5;
  }
  if ( (int)v12 >= 225 )
    *a3 = (int)(float)((float)((float)(int)v12 / 180.0) * 100.0);
  v8 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  return v8;
}
