/*
 * XREFs of ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800CAF0C
 * Callers:
 *     ?UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800CA1A8 (-UpdateTraceState@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1800CB1FC (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x1800CC6E4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192E88 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802B03A4 (-MergeShutdownTrace@Tracer@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x180013864 (-reset@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$query@UIProfileElement@WindowsPerformanceRecorder@@@?$com_ptr_t@UIProfile@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIProfileElement@WindowsPerformanceRecorder@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800CA3FC (--$query@UIProfileElement@WindowsPerformanceRecorder@@@-$com_ptr_t@UIProfile@@Uerr_exception_pol.c)
 *     ??$query@UIEnumProfile@@@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIEnumProfile@@Uerr_exception_policy@wil@@@1@XZ @ 0x1800CB89C (--$query@UIEnumProfile@@@-$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEBA-.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(
        Microsoft::Diagnostics::Tracer *this,
        unsigned __int8 a2)
{
  __int64 *v4; // rsi
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *), int *); // rdi
  __int64 (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rcx
  int v8; // eax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, __int64 *, _QWORD); // rbx
  __int64 result; // rax
  const char *v13; // r9
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *), int *); // rdi
  __int64 (__fastcall ***v16)(_QWORD, GUID *, _QWORD *); // rcx
  int v17; // eax
  __int64 (__fastcall ***v18)(_QWORD, GUID *, _QWORD *); // rcx
  int v19; // eax
  unsigned int v20; // ebx
  _QWORD v21[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v23; // [rsp+70h] [rbp+8h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, _QWORD *); // [rsp+80h] [rbp+18h] BYREF
  __int64 v25; // [rsp+88h] [rbp+20h] BYREF

  try
  {
    v4 = (__int64 *)((char *)this + 152);
    if ( *((_QWORD *)this + 19) )
    {
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::query<IEnumProfile>((char *)this + 152, &v25);
      v23 = 0;
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 72LL))(v25);
      v5 = v25;
      v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *), int *))(*(_QWORD *)v25 + 56LL);
      v7 = v24;
      v24 = 0LL;
      if ( v7 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v7)[2])(v7);
      v8 = v6(v5, 1LL, &v24, &v23);
      v9 = v24;
      if ( !v8 && v24 )
      {
        wil::com_ptr_t<IProfile,wil::err_exception_policy>::query<WindowsPerformanceRecorder::IProfileElement>(
          &v24,
          v21);
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21[0] + 32LL))(v21[0]);
        if ( v21[0] )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21[0] + 16LL))(v21[0]);
        v9 = v24;
      }
      if ( v9 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v9)[2])(v9);
      if ( v25 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    v10 = *((_QWORD *)this + 17);
    v11 = *(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v10 + 120LL);
    wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(v4);
    result = v11(v10, v4, (unsigned __int16)((a2 ^ 1) - 1));
    if ( (int)result >= 0 )
    {
      wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::query<IEnumProfile>(v4, &v25);
      v23 = 0;
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 72LL))(v25);
      v14 = v25;
      v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *), int *))(*(_QWORD *)v25 + 56LL);
      v16 = v24;
      v24 = 0LL;
      if ( v16 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v16)[2])(v16);
      v17 = v15(v14, 1LL, &v24, &v23);
      v18 = v24;
      if ( !v17 && v24 )
      {
        v19 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), char *))(*v24)[19])(
                v24,
                (char *)this + 112);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1F2,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v19);
          if ( v24 )
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v24)[2])(v24);
          if ( v25 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
          return v20;
        }
        v18 = v24;
      }
      if ( v18 )
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v18)[2])(v18);
      if ( v25 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F9,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v13);
  }
  return result;
}
