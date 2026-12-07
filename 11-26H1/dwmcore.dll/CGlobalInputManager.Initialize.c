/*
 * XREFs of ?Initialize@CGlobalInputManager@@UEAAJXZ
 * Callers:
 *     ?Create@CGlobalInputManager@@SAJPEAVCComposition@@PEAPEAVCInputManager@@@Z
 * Callees:
 *     ?Create@CKst@@SAJPEAVCComposition@@PEAPEAV1@@Z
 *     ?Initialize@CInputManager@@UEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Reset@CKstBase@@QEAAJPEBG@Z
 */

__int64 __fastcall CGlobalInputManager::Initialize(struct CComposition **this)
{
  CKstBase **v1; // rsi
  signed __int32 v3; // eax
  const unsigned __int16 *v4; // rdx
  unsigned __int32 v5; // ebx
  signed __int32 v6; // eax
  signed __int32 v7; // eax

  v1 = this + 38;
  v3 = CKst::Create(this[2], this + 38);
  v5 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x32u, 0LL);
  }
  else
  {
    v6 = CKstBase::Reset(*v1, v4);
    v5 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x36u, 0LL);
    }
    else
    {
      v7 = CInputManager::Initialize((CInputManager *)this);
      v5 = v7;
      if ( v7 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x3Au, 0LL);
      }
    }
  }
  return v5;
}
