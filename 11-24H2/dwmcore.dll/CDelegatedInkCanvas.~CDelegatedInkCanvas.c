/*
 * XREFs of ??1CDelegatedInkCanvas@@EEAA@XZ
 * Callers:
 *     ??_GCDelegatedInkCanvas@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCSharedCircularQueue@@U?$default_delete@VCSharedCircularQueue@@@std@@@std@@QEAA@XZ
 *     ??1CSuperWetSource@@UEAA@XZ
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetInkCanvasInputHost@CMit@@SAJPEAPEAUIInkCanvasInputHost@@@Z
 *     ?RemoveSource@CSuperWetInkManager@@QEAAXPEAVCSuperWetSource@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDelegatedInkCanvas::~CDelegatedInkCanvas(CDelegatedInkCanvas *this)
{
  int InkCanvasInputHost; // eax
  int v3; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IInkCanvasInputHost *v6; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CDelegatedInkCanvas::`vftable';
  CSuperWetInkManager::RemoveSource(*(CSuperWetInkManager **)(*((_QWORD *)this + 3) + 696LL), this);
  if ( *((_QWORD *)this + 21) != *((_QWORD *)this + 22) )
  {
    v6 = 0LL;
    InkCanvasInputHost = CMit::GetInkCanvasInputHost(&v6);
    if ( InkCanvasInputHost < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        27LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\delegatedinkcanvas.cpp",
        (const char *)(unsigned int)InkCanvasInputHost,
        v4);
    }
    v3 = (*(__int64 (__fastcall **)(struct IInkCanvasInputHost *, _QWORD))(*(_QWORD *)v6 + 32LL))(
           v6,
           *((_QWORD *)this + 21));
    if ( v3 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        29LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\delegatedinkcanvas.cpp",
        (const char *)(unsigned int)v3,
        v4);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v6);
  }
  std::unique_ptr<CSharedCircularQueue>::~unique_ptr<CSharedCircularQueue>((void **)this + 24);
  std::vector<unsigned char>::_Tidy((__int64)this + 168);
  CSuperWetSource::~CSuperWetSource(this);
}
