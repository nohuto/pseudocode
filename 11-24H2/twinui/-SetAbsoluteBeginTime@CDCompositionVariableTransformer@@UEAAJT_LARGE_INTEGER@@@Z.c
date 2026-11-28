/*
 * XREFs of ?SetAbsoluteBeginTime@CDCompositionVariableTransformer@@UEAAJT_LARGE_INTEGER@@@Z @ 0x1801C7860
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDCompositionVariableTransformer::SetAbsoluteBeginTime(
        CDCompositionVariableTransformer *this,
        union _LARGE_INTEGER a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, union _LARGE_INTEGER))(**((_QWORD **)this + 3) + 32LL))(
         *((_QWORD *)this + 3),
         a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\DCompVariableTransformer.h",
      (const char *)(unsigned int)v2);
  return v3;
}
