/*
 * XREFs of ?RuntimeClassInitialize@AppViewIconLoader@@QEAAJUIconProperties@Multitasking@ComposableShell@Internal@Windows@@PEAUIApplicationView@@PEAUIWriteableBitmap@Imaging@Media@Xaml@UI@6@PEAUIApplicationViewIconLoader@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VAppViewIconLoader@@V1@AEAUIconProperties@Multitasking@ComposableShell@Internal@Windows@@PEAUIApplicationView@@PEAUIWriteableBitmap@Imaging@Media@Xaml@UI@6@PEAUIApplicationViewIconLoader@@@Details@WRL@Microsoft@@YAJPEAPEAVAppViewIconLoader@@AEAUIconProperties@Multitasking@ComposableShell@Internal@Windows@@$$QEAPEAUIApplicationView@@$$QEAPEAUIWriteableBitmap@Imaging@Media@Xaml@UI@8@$$QEAPEAUIApplicationViewIconLoader@@@Z
 * Callees:
 *     ?ConvertSize@AppViewIconLoader@@CA?AUtagSIZE@@HUSize@Foundation@Windows@@@Z
 *     ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@UtagSIZE@@1IPEAUIApplicationViewIconLoaderNotifications@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppViewIconLoader::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        int (__fastcall ***a3)(struct IApplicationView *, GUID *, CWin32ApplicationView **),
        __int64 a4,
        CIconLoader *a5)
{
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(CIconLoader *, int (__fastcall ***)(struct IApplicationView *, GUID *, CWin32ApplicationView **), struct tagSIZE, struct tagSIZE, unsigned int, struct IApplicationViewIconLoaderNotifications *); // r12
  unsigned int v10; // esi
  __int64 v11; // rbx
  __int64 v12; // rax
  int IconW; // eax
  unsigned int v14; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = a4;
  if ( a4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = *(__int64 (__fastcall **)(CIconLoader *, int (__fastcall ***)(struct IApplicationView *, GUID *, CWin32ApplicationView **), struct tagSIZE, struct tagSIZE, unsigned int, struct IApplicationViewIconLoaderNotifications *))(*(_QWORD *)a5 + 24LL);
  v10 = *(_DWORD *)(a2 + 24);
  v11 = AppViewIconLoader::ConvertSize(v10, *(_QWORD *)(a2 + 16));
  v12 = AppViewIconLoader::ConvertSize(v10, *(_QWORD *)(a2 + 8));
  if ( v9 == CIconLoader::LoadIconW )
  {
    IconW = CIconLoader::LoadIconW(
              a5,
              a3,
              (struct tagSIZE)v12,
              (struct tagSIZE)v11,
              v10,
              (struct IApplicationViewIconLoaderNotifications *)((a1 + 8) & -(__int64)(a1 != 0)));
  }
  else
  {
    IconW = ((__int64 (__fastcall *)(CIconLoader *, int (__fastcall ***)(struct IApplicationView *, GUID *, CWin32ApplicationView **), __int64, __int64))v9)(
              a5,
              a3,
              v12,
              v11);
  }
  v14 = IconW;
  if ( IconW < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      22LL,
      (__int64)"pcshell\\private\\shell\\inc\\appviewdatasource\\AppViewIconFactory.h",
      (const char *)(unsigned int)IconW);
  }
  return v14;
}
