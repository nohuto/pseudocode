/*
 * XREFs of ?UpdateSourceRect@CIconicAnimatedVisual@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CIconicAnimatedVisual@@UEAAJXZ
 * Callees:
 *     ?GetIconicHeight@CSecondaryWindowRepresentation@@QEAAHXZ
 *     ?GetIconicWidth@CSecondaryWindowRepresentation@@QEAAHXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Update@CRectResourceProxy@@QEAAJAEBUD2D_RECT_F@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CIconicAnimatedVisual::UpdateSourceRect(CIconicAnimatedVisual *this)
{
  unsigned __int32 v1; // ebx
  CSecondaryWindowRepresentation *v2; // rcx
  CSecondaryWindowRepresentation *v3; // rcx
  CRectResourceProxy *v4; // r8
  signed __int32 v5; // eax
  struct D2D_RECT_F v7; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 34) )
  {
    v2 = (CSecondaryWindowRepresentation *)*((_QWORD *)this + 31);
    v7.left = 0.0;
    v7.top = 0.0;
    v7.right = (float)(int)CSecondaryWindowRepresentation::GetIconicWidth(v2);
    v7.bottom = (float)(int)CSecondaryWindowRepresentation::GetIconicHeight(v3);
    v5 = CRectResourceProxy::Update(v4, &v7);
    v1 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x83u, 0LL);
    }
  }
  return v1;
}
