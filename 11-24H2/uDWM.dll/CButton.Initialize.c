/*
 * XREFs of ?Initialize@CButton@@MEAAJXZ
 * Callers:
 *     ?Create@CButton@@SAJPEAPEAV1@@Z
 * Callees:
 *     ?AddAtlasImage@CAtlasedRectsVisual@@QEAAJPEAVCAtlasedImage@@@Z
 *     ?Create@CAtlasButton@@SAJPEAPEAV1@@Z
 *     ?Initialize@CContainerVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetInsetFromParent@CAtlasedImage@@QEAAXAEBU_MARGINS@@@Z
 */

__int64 __fastcall CButton::Initialize(CBaseObject **this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  signed __int32 v4; // eax
  struct CAtlasedImage **v5; // rsi
  signed __int32 v6; // eax
  __int64 v7; // r8
  __int64 v8; // r9
  signed __int32 v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  signed __int32 v12; // eax
  struct CAtlasedImage *v13; // rcx
  struct _MARGINS v15; // [rsp+30h] [rbp-18h] BYREF

  v2 = CContainerVisual::Initialize(this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x29u, 0LL);
  }
  else
  {
    v4 = CAtlasButton::Create(this + 31);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x2Bu, 0LL);
    }
    else
    {
      v5 = this + 32;
      v6 = CAtlasButton::Create(this + 32);
      v3 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x2Cu, 0LL);
      }
      else
      {
        v9 = CAtlasedRectsVisual::AddAtlasImage((CAtlasedRectsVisual *)this, *v5, v7, v8);
        v3 = v9;
        if ( v9 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x30u, 0LL);
        }
        else
        {
          v12 = CAtlasedRectsVisual::AddAtlasImage((CAtlasedRectsVisual *)this, this[31], v10, v11);
          v3 = v12;
          if ( v12 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x31u, 0LL);
          }
          else
          {
            v13 = *v5;
            v15 = 0LL;
            CAtlasedImage::SetInsetFromParent((struct _MARGINS *)v13, &v15);
          }
        }
      }
    }
  }
  return v3;
}
