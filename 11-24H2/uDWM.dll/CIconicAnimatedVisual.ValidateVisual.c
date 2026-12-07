/*
 * XREFs of ?ValidateVisual@CIconicAnimatedVisual@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?EnsureVisualBrush@CIconicAnimatedVisual@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetupInstructions@CIconicAnimatedVisual@@AEAAJXZ
 *     ?UpdateDestinationRect@CIconicAnimatedVisual@@AEAAJXZ
 *     ?UpdateSourceRect@CIconicAnimatedVisual@@AEAAJXZ
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 */

__int64 __fastcall CIconicAnimatedVisual::ValidateVisual(CSecondaryWindowRepresentation **this, __int64 a2, __int64 a3)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  signed __int32 v6; // eax
  signed __int32 updated; // eax
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  signed __int32 v11; // eax

  if ( ((_DWORD)this[4] & 0x100) != 0 )
  {
    v4 = CIconicAnimatedVisual::EnsureVisualBrush((CIconicAnimatedVisual *)this);
    v5 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xDDu, 0LL);
      return v5;
    }
    v6 = CSecondaryWindowRepresentation::Validate(this[31]);
    v5 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0xDEu, 0LL);
      return v5;
    }
    updated = CIconicAnimatedVisual::UpdateSourceRect((CIconicAnimatedVisual *)this);
    v5 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0xDFu, 0LL);
      return v5;
    }
    v8 = CIconicAnimatedVisual::UpdateDestinationRect(this);
    v5 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0xE0u, 0LL);
      return v5;
    }
    v9 = CRenderDataVisual::ClearInstructions((CRenderDataVisual *)this);
    v5 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0xE1u, 0LL);
      return v5;
    }
    v10 = CIconicAnimatedVisual::SetupInstructions((CIconicAnimatedVisual *)this);
    v5 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0xE2u, 0LL);
      return v5;
    }
    *((_DWORD *)this + 8) &= ~0x100u;
  }
  v11 = CRenderDataVisual::ValidateVisual((CRenderDataVisual *)this, a2, a3);
  v5 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0xE6u, 0LL);
  }
  return v5;
}
