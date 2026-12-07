/*
 * XREFs of CheckIntegrityAccessToCapture
 * Callers:
 *     <none>
 * Callees:
 *     ?CanAccessMouseOwner@CMouseProcessor@@QEBA_NUtagUIPI_INFO@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

__int64 __fastcall CheckIntegrityAccessToCapture(__int64 a1, __int64 a2)
{
  __int64 MouseProcessor; // rax
  __int64 v4; // r8
  unsigned int v5; // ebx
  __int64 v6; // xmm0_8
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  int v9; // [rsp+28h] [rbp-10h]

  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1, a2);
  v5 = 0;
  if ( MouseProcessor )
  {
    v6 = *(_QWORD *)a1;
    v9 = *(_DWORD *)(a1 + 8);
    v8 = v6;
    return CMouseProcessor::CanAccessMouseOwner(MouseProcessor, &v8, v4) != 0;
  }
  return v5;
}
