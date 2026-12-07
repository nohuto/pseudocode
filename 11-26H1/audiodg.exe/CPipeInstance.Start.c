/*
 * XREFs of ?Start@CPipeInstance@@QEAAJXZ
 * Callers:
 *     ?Start@CAudioDeviceGraph@@UEAAJPEAUISaDeviceCallback@@@Z
 * Callees:
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Stop@CPipeInstance@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPipeInstance::Start(CPipeInstance *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  _QWORD *i; // rax
  _QWORD *v5; // rsi
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 31) )
  {
    v3 = 0LL;
    v8 = 0LL;
    for ( i = (_QWORD *)*((_QWORD *)this + 2); i; i = v5 )
    {
      v5 = (_QWORD *)*i;
      v6 = i[2];
      if ( *(_DWORD *)(v6 + 40) == 1 )
      {
        v2 = (****(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))(v6 + 32))(
               **(_QWORD **)(v6 + 32),
               &GUID_c684b72a_6df4_4774_bdf9_76b77509b653,
               &v8);
        if ( v2 < 0 )
        {
          if ( v8 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
LABEL_9:
          CPipeInstance::Stop(this);
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x33u,
              (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
              v2);
          }
          AudDGTraceLoggingErrorHelper("CPipeInstance::Start", 4122, v2);
          return (unsigned int)v2;
        }
        v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
        if ( v2 < 0 )
        {
          if ( v8 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          goto LABEL_9;
        }
        v3 = v8;
        if ( v8 )
        {
          v8 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
          v3 = v8;
        }
      }
    }
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  return (unsigned int)v2;
}
