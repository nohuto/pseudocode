/*
 * XREFs of ?Initialize@CAccent@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAccent::Initialize(CAccent *this)
{
  signed __int32 v1; // eax
  unsigned __int32 v2; // ebx

  *((_DWORD *)this + 60) = 0;
  *((_DWORD *)this + 64) = 6;
  *((_BYTE *)this + 272) = 0;
  v1 = CContainerVisual::Initialize((CBaseObject **)this);
  v2 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v1, 0x59u, 0LL);
  }
  return v2;
}
