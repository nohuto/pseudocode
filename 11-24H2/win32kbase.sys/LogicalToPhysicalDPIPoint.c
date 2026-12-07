/*
 * XREFs of LogicalToPhysicalDPIPoint
 * Callers:
 *     TransformPointBetweenCoordinateSpaces
 * Callees:
 *     _guard_dispatch_icall
 *     GetMonitorRectForDpi
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall LogicalToPhysicalDPIPoint(__int64 a1, __int64 *a2, __int64 a3, __int64 *a4)
{
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  __int64 result; // rax
  int (*v9)(void); // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64, _QWORD); // rax
  __int64 v17; // rsi
  int v18; // edi
  int v19; // r9d
  int v20; // eax
  int v21; // ecx
  signed int v22; // r8d
  unsigned __int64 v23; // rax
  int v24; // rcx^4
  int v25; // eax
  int v26; // edx
  signed int v27; // r11d
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v30; // [rsp+30h] [rbp-18h] BYREF

  CurrentThreadDpiAwarenessContext = a3;
  if ( !(_DWORD)a3 )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  }
  if ( (CurrentThreadDpiAwarenessContext & 0xF) == 2
    || (v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 3920LL)) == 0LL
    || v9() < 0 )
  {
    *(_QWORD *)a1 = *a2;
    return 0LL;
  }
  else
  {
    if ( a4 && (v14 = *a4) != 0
      || ((v15 = *a2,
           (v16 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                     v11,
                                                                                     v10,
                                                                                     v12,
                                                                                     v13)
                                                                                 + 48)
                                                                     + 3928LL)) == 0LL)
        ? (v14 = 0LL)
        : (v14 = v16(v15, 2LL, CurrentThreadDpiAwarenessContext)),
          a4) )
    {
      *a4 = v14;
    }
    v17 = *(unsigned __int16 *)(*(_QWORD *)(v14 + 40) + 60LL);
    v18 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
    GetMonitorRectForDpi(&v29, v14, v18);
    GetMonitorRectForDpi(&v30, v14, 0);
    v19 = 0x80000000;
    v20 = *(_DWORD *)a2 - v29;
    v21 = v29 - *(_DWORD *)a2;
    v22 = (v20 >> 31) & 0xFFFFFFFE;
    if ( v20 >= 0 )
    {
      v21 = *(_DWORD *)a2 - v29;
    }
    if ( v18 && (v23 = (__int64)(((unsigned __int64)(unsigned int)v18 >> 1) + v17 * v21) / v18, v23 <= 0x7FFFFFFF) )
    {
      if ( v22 <= -1 )
      {
        LODWORD(v23) = -(int)v23;
      }
    }
    else
    {
      LODWORD(v23) = 0x80000000;
      if ( v22 > -1 )
      {
        LODWORD(v23) = 0x7FFFFFFF;
      }
    }
    v24 = HIDWORD(v30);
    *(_DWORD *)a1 = v30 + v23;
    v25 = *((_DWORD *)a2 + 1) - HIDWORD(v29);
    v26 = HIDWORD(v29) - *((_DWORD *)a2 + 1);
    v27 = (v25 >> 31) & 0xFFFFFFFE;
    if ( v25 >= 0 )
    {
      v26 = *((_DWORD *)a2 + 1) - HIDWORD(v29);
    }
    if ( v18
      && (v28 = (__int64)(((unsigned __int64)(unsigned __int16)v18 >> 1) + v17 * v26) / (unsigned __int16)v18,
          v28 <= 0x7FFFFFFF) )
    {
      v19 = (__int64)(((unsigned __int64)(unsigned __int16)v18 >> 1) + v17 * v26) / (unsigned __int16)v18;
      if ( v27 <= -1 )
      {
        v19 = -(int)v28;
      }
    }
    else if ( v27 > -1 )
    {
      v19 = 0x7FFFFFFF;
    }
    result = 1LL;
    *(_DWORD *)(a1 + 4) = v19 + v24;
  }
  return result;
}
