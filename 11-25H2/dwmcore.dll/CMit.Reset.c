/*
 * XREFs of ?Reset@CMit@@QEAAJXZ
 * Callers:
 *     ?Initialize@CInputManager@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Start@CMit@@QEAAJXZ
 */

__int64 __fastcall CMit::Reset(HANDLE *this)
{
  unsigned __int32 v1; // edi
  signed __int32 v3; // eax

  v1 = 0;
  if ( this[2] || (v3 = CMit::Start(this), v1 = v3, v3 >= 0) )
  {
    if ( !*((_BYTE *)this + 32) )
    {
      SetEvent(this[3]);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x8Au, 0LL);
  }
  return v1;
}
