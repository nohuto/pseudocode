/*
 * XREFs of ?Create@CGlobalMit@@SAJPEAVCComposition@@PEAPEAV1@@Z
 * Callers:
 *     ?Create@CMit@@SAJPEAVCComposition@@PEAPEAV1@@Z
 * Callees:
 *     ??0CGlobalMit@@IEAA@PEAVCComposition@@@Z
 *     ??_GCGlobalMit@@UEAAPEAXI@Z
 *     ?Initialize@CMit@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 */

__int64 __fastcall CGlobalMit::Create(struct CComposition *a1, wil::details ***a2)
{
  CGlobalMit *v4; // rax
  CMit *v5; // rax
  wil::details **v6; // rbx
  signed __int32 v7; // eax
  unsigned int v8; // edi

  v4 = (CGlobalMit *)MIDL_user_allocate(0x98uLL);
  if ( v4 && (v5 = CGlobalMit::CGlobalMit(v4, a1), (v6 = (wil::details **)v5) != 0LL) )
  {
    v7 = CMit::Initialize(v5);
    v8 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x2Fu, 0LL);
      CGlobalMit::`scalar deleting destructor'(v6, 1);
    }
    else
    {
      *a2 = v6;
    }
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2Du, 0LL);
  }
  return v8;
}
