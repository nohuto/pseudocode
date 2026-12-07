/*
 * XREFs of ?ValidateVisual@CTouchVisual@@UEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTouchDragVisual@@UEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateTransition@CContactStationaryVisual@@MEAAJXZ
 *     ?UpdateTransition@CDirectTouchVisual@@MEAAJXZ
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTouchVisual::ValidateVisual(CTouchVisual *this, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v4)(CContactStationaryVisual *); // rax
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*((_DWORD *)this + 8) & 0x4000) != 0 )
  {
    v4 = *(__int64 (__fastcall **)(CContactStationaryVisual *))(*(_QWORD *)this + 232LL);
    if ( v4 == CDirectTouchVisual::UpdateTransition )
    {
      CDirectTouchVisual::UpdateTransition(this);
    }
    else if ( v4 == CContactStationaryVisual::UpdateTransition )
    {
      CContactStationaryVisual::UpdateTransition(this);
    }
    else
    {
      v4(this);
    }
    *((_DWORD *)this + 8) &= ~0x4000u;
  }
  v5 = CRenderDataVisual::ValidateVisual(this, a2, a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    34LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\touchvisual.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
