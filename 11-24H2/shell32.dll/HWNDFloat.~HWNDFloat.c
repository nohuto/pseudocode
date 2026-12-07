/*
 * XREFs of ??1HWNDFloat@@UEAA@XZ
 * Callers:
 *     ??1CEditElement@@MEAA@XZ
 *     ??_EHWNDFloat@@UEAAPEAXI@Z
 *     ??_GCAppControlHost@@UEAAPEAXI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall HWNDFloat::~HWNDFloat(HWNDFloat *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &HWNDFloat::`vftable';
  v2 = *((_QWORD *)this + 39);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 224LL))(v2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 16LL))(*((_QWORD *)this + 39));
    *((_QWORD *)this + 39) = 0LL;
  }
  DirectUI::ElementWithHWND::~ElementWithHWND(this);
}
