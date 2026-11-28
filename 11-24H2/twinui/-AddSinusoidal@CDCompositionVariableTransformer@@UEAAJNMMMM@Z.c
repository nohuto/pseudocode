/*
 * XREFs of ?AddSinusoidal@CDCompositionVariableTransformer@@UEAAJNMMMM@Z @ 0x1801C5A60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDCompositionVariableTransformer::AddSinusoidal(
        CDCompositionVariableTransformer *this,
        double a2,
        float a3,
        float a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 48LL))(*((_QWORD *)this + 3));
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\DCompVariableTransformer.h",
      (const char *)(unsigned int)v4);
  return v5;
}
