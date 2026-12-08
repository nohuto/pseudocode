/*
 * XREFs of ?DpiBrightnessIfGetPossible@@YAJPEAXKPEAE1@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 */

__int64 __fastcall DpiBrightnessIfGetPossible(_QWORD *a1, unsigned int a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
  __int64 v4; // r14
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int16 v10; // ax
  int v11; // edi
  __int64 (__fastcall *v12)(__int64, _QWORD, unsigned __int8 *, unsigned __int8 *); // rax
  __int64 v13; // rcx
  __int64 v14; // r8

  v4 = a1[8];
  v7 = 0LL;
  v8 = 0LL;
  v10 = *(_WORD *)(v4 + 4818);
  if ( v10 == 2 )
  {
    v7 = v4 + 4816;
  }
  if ( v10 == 1 )
  {
    v8 = v4 + 4816;
  }
  if ( (!v7 || !*(_QWORD *)(v7 + 32)) && (!v8 || !*(_QWORD *)(v8 + 32)) )
  {
    return 3221225659LL;
  }
  KeWaitForSingleObject((PVOID)(v4 + 4544), Executive, 0, 0, 0LL);
  v11 = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
  if ( v11 >= 0 )
  {
    if ( v7 && (v12 = *(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int8 *, unsigned __int8 *))(v7 + 32)) != 0LL )
    {
      v13 = *(_QWORD *)(v7 + 8);
    }
    else
    {
      v12 = *(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int8 *, unsigned __int8 *))(v8 + 32);
      v13 = *(_QWORD *)(v8 + 8);
    }
    v11 = v12(v13, a2, a3, a4);
    DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v14);
  }
  KeReleaseMutex((PRKMUTEX)(v4 + 4544), 0);
  return (unsigned int)v11;
}
