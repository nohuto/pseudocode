/*
 * XREFs of ?Initialize@CRedirectedVisualContent@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?attach@?$com_ptr_t@VCVisualTree@@Uerr_returncode_policy@wil@@@wil@@QEAAXPEAVCVisualTree@@@Z
 *     ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 */

__int64 __fastcall CRedirectedVisualContent::Initialize(struct CResource **this)
{
  signed __int32 v2; // eax
  signed __int32 VisualTree; // ebx
  CVisual *v4; // rcx
  struct CVisualTree *v6; // [rsp+38h] [rbp-20h] BYREF
  char v7; // [rsp+40h] [rbp-18h]

  v2 = CResource::RegisterNotifier((CResource *)this, this[9]);
  VisualTree = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0x23u, 0LL);
  }
  else
  {
    v4 = this[9];
    v6 = 0LL;
    v7 = 1;
    VisualTree = CVisual::GetVisualTree(v4, &v6);
    if ( v7 )
    {
      wil::com_ptr_t<CVisualTree,wil::err_returncode_policy>::attach(this + 10, v6);
    }
    if ( VisualTree < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, VisualTree, 0x26u, 0LL);
    }
  }
  return (unsigned int)VisualTree;
}
