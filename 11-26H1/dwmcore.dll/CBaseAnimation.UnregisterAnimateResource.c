/*
 * XREFs of ?UnregisterAnimateResource@CBaseAnimation@@QEAAJXZ
 * Callers:
 *     ?EndAnimation@CAnimation@@AEAAXXZ
 *     ?UpdateAnimateValues@CScalar@@UEAA_NXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UnregisterAnimateResource@CComposition@@QEAAJPEAUIAnimationResource@@@Z
 */

__int64 __fastcall CBaseAnimation::UnregisterAnimateResource(CComposition **this)
{
  unsigned __int32 v1; // edi
  signed __int32 v3; // eax

  v1 = 0;
  if ( *((_BYTE *)this + 112) )
  {
    v3 = CComposition::UnregisterAnimateResource(
           this[3],
           (struct IAnimationResource *)((unsigned __int64)(this + 9) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
    v1 = v3;
    if ( v3 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x8Eu, 0LL);
    }
    else
    {
      *((_BYTE *)this + 112) = 0;
    }
  }
  return v1;
}
