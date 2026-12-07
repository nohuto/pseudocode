/*
 * XREFs of ?FreeBrushMemory@@YAXPEAVBRUSH@@@Z
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 *     ?pbrAllocBrush@BRUSHMEMOBJ@@AEAAPEAVBRUSH@@H@Z
 *     bDeleteBrush
 * Callees:
 *     ?Free@?$CTypeIsolation@$0KAAA@$0KA@@NSInstrumentation@@IEAAXPEAX@Z
 *     ?Free@?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@IEAAXPEAX@Z
 */

void __fastcall FreeBrushMemory(unsigned int *BugCheckParameter2, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  __int64 *v6; // rcx
  __int64 *v7; // rcx

  v5 = BugCheckParameter2[36];
  if ( (_DWORD)v5 )
  {
    if ( (_DWORD)v5 != 1 )
    {
      KeBugCheckEx(0x164u, 0x19uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
    }
    v6 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v5, a2, a3, a4) + 88) + 4272LL) + 24LL);
    if ( v6 )
    {
      NSInstrumentation::CTypeIsolation<49152,192>::Free(v6, (ULONG_PTR)BugCheckParameter2);
    }
  }
  else
  {
    v7 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v5, a2, a3, a4) + 88) + 4272LL) + 16LL);
    if ( v7 )
    {
      NSInstrumentation::CTypeIsolation<40960,160>::Free(v7, BugCheckParameter2);
    }
  }
}
