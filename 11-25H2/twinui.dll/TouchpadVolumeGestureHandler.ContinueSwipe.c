/*
 * XREFs of ?ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z
 * Callers:
 *     ?FinishSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowVolumePanel@TouchpadVolumeGestureHandler@@AEAAJK@Z
 *     ?StepVolumeByValue@TouchpadVolumeGestureHandler@@AEAAJM@Z
 */

__int64 __fastcall TouchpadVolumeGestureHandler::ContinueSwipe(TouchpadVolumeGestureHandler *this, int a2, int a3)
{
  int v3; // ebx
  TouchpadVolumeGestureHandler *v4; // rsi
  int v5; // eax
  unsigned int v6; // edi
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 48) )
  {
    a2 = -a3;
  }
  v3 = -a2;
  if ( !*((_BYTE *)this + 56) )
  {
    v3 = a2;
  }
  if ( !*((_QWORD *)this + 3) )
  {
    return 0LL;
  }
  v4 = (TouchpadVolumeGestureHandler *)((char *)this - 8);
  v5 = TouchpadVolumeGestureHandler::StepVolumeByValue(
         (TouchpadVolumeGestureHandler *)((char *)this - 8),
         (float)v3 * 0.00012500001);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      209LL,
      (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  v8 = TouchpadVolumeGestureHandler::ShowVolumePanel(v4, (v3 >> 31) + 10);
  v9 = v8;
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    210LL,
    (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
