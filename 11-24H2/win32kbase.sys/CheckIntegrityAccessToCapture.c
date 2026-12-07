/*
 * XREFs of CheckIntegrityAccessToCapture
 * Callers:
 *     <none>
 * Callees:
 *     ?CanAccessMouseOwner@CMouseProcessor@@QEBA_NUtagUIPI_INFO@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

__int64 __fastcall CheckIntegrityAccessToCapture(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 MouseProcessor; // rax
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // xmm0_8
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  int v10; // [rsp+28h] [rbp-10h]

  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1, a2, a3);
  v6 = 0;
  if ( MouseProcessor )
  {
    v7 = *(_QWORD *)a1;
    v10 = *(_DWORD *)(a1 + 8);
    v9 = v7;
    return CMouseProcessor::CanAccessMouseOwner(MouseProcessor, &v9, v5) != 0;
  }
  return v6;
}
