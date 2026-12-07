/*
 * XREFs of EditionHandleAndPostKeyEvent
 * Callers:
 *     ApiSetEditionHandleAndPostKeyEvent
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall EditionHandleAndPostKeyEvent(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6,
        __int16 a7,
        __int16 a8,
        __int16 a9,
        __int16 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14,
        __int16 a15,
        __int64 a16,
        __int64 a17)
{
  unsigned int v17; // edi
  unsigned int v18; // esi
  unsigned int v20; // ebp
  __int64 (__fastcall *v21)(_QWORD, __int64 *, _QWORD, _QWORD, char, int, __int16, __int16, __int16, __int16, __int64, int, __int64, __int64, __int16, __int64, __int64); // r11
  __int64 v22; // xmm0_8
  __int64 v24; // [rsp+90h] [rbp-18h] BYREF
  int v25; // [rsp+98h] [rbp-10h]

  v17 = a4;
  v18 = a3;
  v20 = a1;
  v21 = *(__int64 (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD, char, int, __int16, __int16, __int16, __int16, __int64, int, __int64, __int64, __int16, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5808LL);
  if ( !v21 )
  {
    return 0LL;
  }
  v22 = *a2;
  v25 = *((_DWORD *)a2 + 2);
  v24 = v22;
  return v21(v20, &v24, v18, v17, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17);
}
