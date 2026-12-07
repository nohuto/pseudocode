/*
 * XREFs of DxgkEngGetWindowGdiDpiScalingFactor
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     GreGetScaledLogPixels
 */

__int64 __fastcall DxgkEngGetWindowGdiDpiScalingFactor(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int (*v5)(void); // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int (__fastcall *v10)(__int64, unsigned __int16 *); // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int16 v15; // [rsp+38h] [rbp+10h] BYREF

  v15 = 0;
  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 2632LL);
  if ( v5
    && v5() >= 0
    && (v10 = *(unsigned int (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                         v7,
                                                                                         v6,
                                                                                         v8,
                                                                                         v9)
                                                                                     + 24)
                                                                         + 2640LL)) != 0LL
    && v10(a1, &v15) )
  {
    return (unsigned __int16)GreGetScaledLogPixels(v15, v11, v12, v13) / 0x60u;
  }
  else
  {
    return 1LL;
  }
}
