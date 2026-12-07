/*
 * XREFs of ?OnTouchEventReceived@TouchKeyboardExperienceManager2@@EEAAXAEAY0CA@$$CBE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$OnTouchEvent@IAEA_NAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAIAEA_N1@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnModalityInfoChanged@TabTipAdapter@KeyboardHosting@@QEAAJUCoreKeyboardModalityInfo@Core@Text@Internal@UI@Windows@@@Z
 *     ?RememberModality@InvocationMethodTracker@KeyboardHosting@@QEAAXW4CoreKeyboardModality@Core@Text@Internal@UI@Windows@winrt@@@Z
 *     memcpy_s_7
 */

void __fastcall TouchKeyboardExperienceManager2::OnTouchEventReceived(
        TouchKeyboardExperienceManager2 *this,
        const unsigned __int8 (*a2)[32])
{
  int v4; // edi
  char v5; // si
  unsigned int v6; // r14d
  __int64 v7; // rcx
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // [rsp+30h] [rbp-10h] BYREF
  int v12; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 Destination; // [rsp+80h] [rbp+40h] BYREF
  __int64 Source; // [rsp+88h] [rbp+48h] BYREF
  int v16; // [rsp+90h] [rbp+50h] BYREF

  Source = *(_QWORD *)&(*a2)[8];
  LODWORD(Destination) = 0;
  memcpy_s_7(&Destination, 4uLL, &Source, 4uLL);
  v4 = Destination;
  Source = *(_QWORD *)&(*a2)[16];
  LODWORD(Destination) = 0;
  memcpy_s_7(&Destination, 4uLL, &Source, 4uLL);
  Destination = *(_QWORD *)&(*a2)[24];
  v16 = 0;
  memcpy_s_7(&v16, 4uLL, &Destination, 4uLL);
  v5 = BYTE1(v16) & 1;
  LOBYTE(Destination) = BYTE1(v16) & 1;
  LOBYTE(Source) = (v16 & 0x200) != 0;
  v6 = (unsigned __int8)v16;
  v16 = (unsigned __int8)v16;
  TouchKeyboardExperienceTelemetryLogger::OnTouchEvent<unsigned int,bool &,bool &>(
    &v16,
    (char *)&Source,
    (char *)&Destination);
  v7 = *((_QWORD *)this + 13);
  if ( v7 )
  {
    v8 = 0;
    if ( v6 < 2 )
    {
      v8 = v5 != 0 ? 16 : 2;
    }
    else if ( v6 == 4 )
    {
      if ( (unsigned int)(v4 - 256) > 9 )
      {
        if ( v4 == 514 || v4 == 517 )
        {
          v8 = 1;
        }
      }
      else
      {
        v8 = 4;
      }
    }
    v11 = v8;
    v12 = 0;
    v9 = KeyboardHosting::TabTipAdapter::OnModalityInfoChanged(v7, (int *)&v11);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1289LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v9);
    }
    v10 = *((_QWORD *)this + 22);
    if ( v10 )
    {
      KeyboardHosting::InvocationMethodTracker::RememberModality(v10, v8);
    }
  }
}
