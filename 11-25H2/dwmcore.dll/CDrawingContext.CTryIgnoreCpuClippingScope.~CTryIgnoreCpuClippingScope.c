/*
 * XREFs of ??1CTryIgnoreCpuClippingScope@CDrawingContext@@QEAA@XZ
 * Callers:
 *     ?DrawGenericInk@CDrawingContext@@UEAAJPEAUIDCompositionDirectInkWetStrokePartner@@_N@Z
 *     ?DrawInk@CDrawingContext@@UEAAJPEAUID2D1Ink@@AEBU_D3DCOLORVALUE@@PEAUID2D1InkStyle@@@Z
 *     ?DrawMesh2D@CGlobalDrawingContext@@UEAAJPEAVCGeometry2D@@PEAVCImageSource@@@Z
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCCompositionEnvironmentLight@@AEBVCMILMatrix@@@Z
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?StrokeShapeWithBrush@CDrawingContext@@QEAAJAEBVCShape@@PEAUID2D1Brush@@MPEAUID2D1StrokeStyle1@@@Z
 * Callees:
 *     ??$_Get_unwrapped_n@AEAV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@_J@std@@YA?A_TAEAV?$checked_array_iterator@PEAUClippingScopeState@CScopedClipStack@@@stdext@@_J@Z
 *     ??4ClippingScopeState@CScopedClipStack@@QEAAAEAU01@$$QEAU01@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDrawingContext::CTryIgnoreCpuClippingScope::~CTryIgnoreCpuClippingScope(
        CDrawingContext::CTryIgnoreCpuClippingScope *this)
{
  __int64 v1; // rdi
  __int64 v2; // rdx
  int v3; // eax
  unsigned __int64 v4; // r10
  __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // r8
  signed __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  signed __int64 v10; // r9
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rsi
  _QWORD v15[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)this;
  if ( !*(_QWORD *)this )
  {
    return;
  }
  v3 = *(_DWORD *)(v2 + 3120);
  if ( v3 )
  {
    *(_DWORD *)(v2 + 3120) = v3 - 1;
  }
  v4 = 0xAAAAAAAAAAAAAAABuLL;
  --*(_QWORD *)(*(_QWORD *)(v2 + 752) - 184LL);
  *(_BYTE *)(v2 + 8065) = 1;
  v5 = *(_QWORD *)this;
  v6 = *(_QWORD *)(*(_QWORD *)this + 752LL);
  v7 = *(_QWORD *)(*(_QWORD *)this + 744LL);
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((v6 - v7 - 192) >> 6);
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((v6 - v7) >> 6);
  v10 = v8 + 1;
  if ( v8 + 1 > v9 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
  }
  else
  {
    v15[4] = v1;
    v1 = v7 + 192 * v9;
    if ( v10 == v9 )
    {
      goto LABEL_6;
    }
    if ( !v8 )
    {
      goto LABEL_16;
    }
    if ( !v7 || v8 < 0 )
    {
LABEL_19:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  if ( v9 < v8 )
  {
    goto LABEL_19;
  }
LABEL_16:
  v15[1] = v9;
  v15[2] = v8;
  v13 = v7 + 192 * v10;
  v15[0] = v7;
  v14 = std::_Get_unwrapped_n<stdext::checked_array_iterator<CScopedClipStack::ClippingScopeState *> &,__int64>(
          v15,
          v4 * ((v1 - v13) >> 6))
      - v13;
  while ( v13 != v1 )
  {
    CScopedClipStack::ClippingScopeState::operator=(v14 + v13, v13);
    v13 += 192LL;
  }
LABEL_6:
  v11 = v1 - 192;
  do
  {
    v12 = *(_QWORD *)(v11 + 176);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    }
    v11 += 192LL;
  }
  while ( v11 != v1 );
  *(_QWORD *)(v5 + 752) -= 192LL;
}
