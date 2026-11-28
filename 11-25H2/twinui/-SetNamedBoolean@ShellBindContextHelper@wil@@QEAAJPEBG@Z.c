/*
 * XREFs of ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x1803759C8
 * Callers:
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x180375A54 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180042EF8 (-InternalRelease@-$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPEAPEAVDummyUnknown@details@wil@@AEBU_GUID@@$$QEA$$T@Z @ 0x180375120 (--$MakeAndInitialize@VDummyUnknown@details@wil@@V123@AEBU_GUID@@$$T@Details@WRL@Microsoft@@YAJPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::ShellBindContextHelper::SetNamedBoolean(
        wil::ShellBindContextHelper *this,
        const unsigned __int16 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::InternalRelease(&v10, (__int64)a2, a3, a4);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<wil::details::DummyUnknown,wil::details::DummyUnknown,_GUID const &,std::nullptr_t>(
         &v10,
         (__int128 *)&GUID_NULL,
         &v11);
  if ( v6 >= 0 )
  {
    if ( *(_QWORD *)this )
      v6 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64))(**(_QWORD **)this + 72LL))(
             *(_QWORD *)this,
             L"HeterogeneousContextMenu",
             v10);
    else
      v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::InternalRelease(&v10, v5, v7, v8);
  return (unsigned int)v6;
}
