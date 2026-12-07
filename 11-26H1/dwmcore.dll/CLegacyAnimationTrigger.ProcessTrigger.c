/*
 * XREFs of ?ProcessTrigger@CLegacyAnimationTrigger@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_LEGACYANIMATIONTRIGGER_TRIGGER@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterAnimateResource@CBaseAnimation@@QEAAJXZ
 */

__int64 __fastcall CLegacyAnimationTrigger::ProcessTrigger(
        CComposition **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_LEGACYANIMATIONTRIGGER_TRIGGER *a3)
{
  unsigned __int64 FrameTargetTime; // rsi
  unsigned __int32 v4; // ebp
  __int64 i; // rdi
  _QWORD *v7; // rcx
  signed __int32 v8; // eax

  FrameTargetTime = *((_QWORD *)a3 + 1);
  v4 = 0;
  if ( !FrameTargetTime )
  {
    FrameTargetTime = CComposition::GetFrameTargetTime(this[3]);
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 24); i = (unsigned int)(i + 1) )
  {
    v7 = (_QWORD *)*((_QWORD *)this[9] + i);
    if ( v7[16] )
    {
      v7[17] = FrameTargetTime;
      v7[25] = FrameTargetTime;
      v8 = CBaseAnimation::RegisterAnimateResource(*((CComposition ***)this[9] + i));
      v4 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x21u, 0LL);
        return v4;
      }
    }
  }
  this[13] = (CComposition *)FrameTargetTime;
  return v4;
}
