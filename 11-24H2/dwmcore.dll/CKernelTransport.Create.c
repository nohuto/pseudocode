/*
 * XREFs of ?Create@CKernelTransport@@SAJHPEAPEAVCTransport@@@Z
 * Callers:
 *     ?MilCompositionEngine_Initialize@@YAJHPEAPEAUHMIL_CONNECTION__@@@Z
 * Callees:
 *     ??0CKernelTransport@@AEAA@XZ
 *     ?Initialize@CKernelTransport@@AEAAJH@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CKernelTransport::Create(unsigned int a1, struct CTransport **a2)
{
  CKernelTransport *v4; // rax
  CKernelTransport *v5; // rax
  struct CTransport *v6; // rdi
  signed __int32 v7; // eax
  unsigned int v8; // ebx

  v4 = (CKernelTransport *)MIDL_user_allocate(0x20uLL);
  if ( v4
    && (*(_OWORD *)v4 = 0LL, *((_OWORD *)v4 + 1) = 0LL, v5 = CKernelTransport::CKernelTransport(v4), (v6 = v5) != 0LL) )
  {
    v7 = CKernelTransport::Initialize(v5, a1);
    v8 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x5Au, 0LL);
      (**(void (__fastcall ***)(struct CTransport *, __int64))v6)(v6, 1LL);
    }
    else
    {
      *a2 = v6;
    }
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x59u, 0LL);
  }
  return v8;
}
