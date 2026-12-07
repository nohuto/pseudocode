/*
 * XREFs of DwmAsyncRegisterSharedThumbnailVisualApiExt
 * Callers:
 *     NtDCompositionRegisterThumbnailVisual
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DwmAsyncRegisterSharedThumbnailVisualApiExt(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v8; // ebx
  __int64 (__fastcall *v12)(__int64, __int64, __int64, _QWORD, int, __int64, __int64, __int64); // rax

  v8 = a4;
  v12 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int, __int64, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 2680LL);
  if ( v12 )
  {
    return v12(a1, a2, a3, v8, a5, a6, a7, a8);
  }
  else
  {
    return 3221225659LL;
  }
}
