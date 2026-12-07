/*
 * XREFs of ?Initialize@CRedirectedVisualContent@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?attach@?$com_ptr_t@UIDisplayTarget@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXPEAUIDisplayTarget@Core@Display@Devices@Windows@@@Z
 *     ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterNotifier@CResource@@QEAAXPEAV1@@Z
 */

__int64 __fastcall CRedirectedVisualContent::Initialize(struct CResource **this)
{
  CVisual *v2; // rcx
  signed __int32 VisualTree; // ebx
  __int64 *v5; // [rsp+30h] [rbp-28h]
  struct CVisualTree *v6; // [rsp+38h] [rbp-20h] BYREF
  char v7; // [rsp+40h] [rbp-18h]

  CResource::RegisterNotifier((CResource *)this, this[9]);
  v2 = this[9];
  v5 = (__int64 *)(this + 10);
  v6 = 0LL;
  v7 = 1;
  VisualTree = CVisual::GetVisualTree(v2, &v6);
  if ( v7 )
  {
    wil::com_ptr_t<Windows::Devices::Display::Core::IDisplayTarget,wil::err_returncode_policy>::attach(v5, (__int64)v6);
  }
  if ( VisualTree < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, VisualTree, 0x26u, 0LL);
  }
  return (unsigned int)VisualTree;
}
