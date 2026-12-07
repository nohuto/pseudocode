/*
 * XREFs of ?Invoke@CAudioSessionManagerNotification@@UEAAJVCAudioSessionNotificationProcess@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 *     WPP_SF_dd
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAudioSessionManagerNotification::Invoke(__int64 a1, _QWORD *a2)
{
  int MediaEvent; // edi
  int v5; // ebx
  unsigned int v7; // eax
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // eax

  MediaEvent = 0;
  v5 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 644LL);
  if ( !v5 || v5 == (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 48LL))(*a2) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 40LL))(*a2);
    MediaEvent = GenerateMediaEvent(*(_QWORD *)(a1 + 8), v7);
    if ( MediaEvent )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 40LL))(*a2);
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Au,
          (__int64)&WPP_7554109bf71434e4a34207b297485606_Traceguids,
          v11);
      }
      if ( MediaEvent < 0 )
      {
        AudSrvTraceLoggingErrorHelper("CAudioSessionManagerNotification::Invoke", 799, MediaEvent);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 40LL))(*a2);
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        MediaEvent + 27,
        (__int64)&WPP_7554109bf71434e4a34207b297485606_Traceguids,
        v8);
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v9 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 644LL);
    v10 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 48LL))(*a2);
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Cu,
      (__int64)&WPP_7554109bf71434e4a34207b297485606_Traceguids,
      v10,
      v9);
  }
  if ( *a2 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
  }
  return (unsigned int)MediaEvent;
}
