/*
 * XREFs of ?Initialize@CInteraction@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInteractionContextWrapper@@QEAA@XZ
 *     ??2CInteractionContextWrapper@@SAPEAX_K@Z
 *     ?Initialize@CInteractionProcessor@@QEAAJPEAUIInteractionContextWrapper@@000_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteraction::Initialize(CInteraction *this)
{
  CInteractionContextWrapper *v2; // rax
  CInteractionContextWrapper *v3; // rax
  struct IInteractionContextWrapper *v4; // rbx
  CInteractionContextWrapper *v5; // rax
  CInteractionContextWrapper *v6; // rax
  struct IInteractionContextWrapper *v7; // rdi
  CInteractionContextWrapper *v8; // rax
  CInteractionContextWrapper *v9; // rax
  struct IInteractionContextWrapper *v10; // r14
  CInteractionContextWrapper *v11; // rax
  CInteractionContextWrapper *v12; // rax
  struct IInteractionContextWrapper *v13; // r15
  struct IInteractionContextWrapper *v14; // rbp
  signed __int32 v15; // eax
  unsigned int v16; // esi

  v2 = (CInteractionContextWrapper *)CInteractionContextWrapper::operator new();
  if ( !v2 || (v3 = CInteractionContextWrapper::CInteractionContextWrapper(v2), (v4 = v3) == 0LL) )
  {
    v16 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x69u, 0LL);
    return v16;
  }
  (**(void (__fastcall ***)(CInteractionContextWrapper *))v3)(v3);
  v5 = (CInteractionContextWrapper *)CInteractionContextWrapper::operator new();
  if ( !v5 || (v6 = CInteractionContextWrapper::CInteractionContextWrapper(v5), (v7 = v6) == 0LL) )
  {
    v16 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x6Cu, 0LL);
    goto LABEL_14;
  }
  (**(void (__fastcall ***)(CInteractionContextWrapper *))v6)(v6);
  v8 = (CInteractionContextWrapper *)CInteractionContextWrapper::operator new();
  if ( !v8 || (v9 = CInteractionContextWrapper::CInteractionContextWrapper(v8), (v10 = v9) == 0LL) )
  {
    v16 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x6Fu, 0LL);
    goto LABEL_13;
  }
  (**(void (__fastcall ***)(CInteractionContextWrapper *))v9)(v9);
  v11 = (CInteractionContextWrapper *)CInteractionContextWrapper::operator new();
  if ( v11 )
  {
    v12 = CInteractionContextWrapper::CInteractionContextWrapper(v11);
    v13 = v12;
    v14 = v10;
    if ( v12 )
    {
      (**(void (__fastcall ***)(CInteractionContextWrapper *))v12)(v12);
      v15 = CInteractionProcessor::Initialize((CInteraction *)((char *)this + 360), v4, v7, v10, v13, 0);
      v16 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x74u, 0LL);
      }
      (*(void (__fastcall **)(struct IInteractionContextWrapper *))(*(_QWORD *)v13 + 8LL))(v13);
      goto LABEL_12;
    }
  }
  else
  {
    v14 = v10;
  }
  v16 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x72u, 0LL);
LABEL_12:
  (*(void (__fastcall **)(struct IInteractionContextWrapper *))(*(_QWORD *)v14 + 8LL))(v14);
LABEL_13:
  (*(void (__fastcall **)(struct IInteractionContextWrapper *))(*(_QWORD *)v7 + 8LL))(v7);
LABEL_14:
  (*(void (__fastcall **)(struct IInteractionContextWrapper *))(*(_QWORD *)v4 + 8LL))(v4);
  return v16;
}
