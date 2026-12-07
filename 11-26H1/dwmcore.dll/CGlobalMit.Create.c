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

__int64 __fastcall CGlobalMit::Create(struct CComposition *a1, struct CGlobalMit **a2)
{
  CGlobalMit *v4; // rax
  CMit *v5; // rax
  struct CGlobalMit *v6; // rbx
  DWORD v7; // edi
  unsigned int v8; // eax

  v4 = (CGlobalMit *)MIDL_user_allocate(0x98uLL);
  if ( !v4 )
  {
    v6 = 0LL;
    goto LABEL_7;
  }
  v5 = CGlobalMit::CGlobalMit(v4, a1);
  v6 = v5;
  if ( !v5 )
  {
LABEL_7:
    v7 = -2147024882;
    v8 = 45;
    goto LABEL_8;
  }
  v7 = CMit::Initialize(v5);
  if ( (v7 & 0x80000000) == 0 )
  {
    *a2 = v6;
    return v7;
  }
  v8 = 47;
LABEL_8:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, v8, 0LL);
  if ( v6 )
  {
    CGlobalMit::`scalar deleting destructor'((wil::details **)v6, 1);
  }
  return v7;
}
