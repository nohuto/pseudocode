/*
 * XREFs of ?ComputeRawMouseProcessingOptions@MouseInputDataEx@CMouseProcessor@@QEBA?AW4RawMouseProcessingOptions@@XZ
 * Callers:
 *     ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUMouseInputProcessingState@@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 * Callees:
 *     ?TestCommitMouseAndCursorPositionResult@MouseInputDataEx@CMouseProcessor@@QEBA_NW4_CommitMousePosAndMoveResult@@@Z
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     ApiSetEditionPreserveSystemClippedMouseInput
 *     IsEditionPostRawMouseInputMessageSupported
 */

__int64 __fastcall CMouseProcessor::MouseInputDataEx::ComputeRawMouseProcessingOptions(__int64 a1)
{
  int v2; // ebx
  int v3; // edi
  int v4; // ebx
  int v5; // edi
  int v6; // ebx
  bool v7; // al
  int v8; // ecx
  int v9; // ebx
  int v10; // edi
  int v11; // ebx
  int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // esi
  int v18; // ebx
  unsigned int v19; // edi
  bool v20; // al
  unsigned int v21; // ecx

  v2 = *(_DWORD *)(a1 + 112) == 0 ? 0x20 : 0;
  v3 = v2 | 2;
  if ( !CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 4096) )
  {
    v3 = v2;
  }
  v4 = v3 | 8;
  if ( !CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 128) )
  {
    v4 = v3;
  }
  v5 = v4 | 1;
  if ( !CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 32) )
  {
    v5 = v4;
  }
  v6 = v5 | 0x40;
  if ( !CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 2048) )
  {
    v6 = v5;
  }
  v7 = CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 0x4000);
  v8 = v6 | 0x100;
  if ( !v7 )
  {
    v8 = v6;
  }
  v9 = v8 | 4;
  if ( (*(_BYTE *)(a1 + 2) & 8) == 0 )
  {
    v9 = v8;
  }
  v10 = v9 | 0x400;
  if ( !CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 1024) )
  {
    v10 = v9;
  }
  v11 = v10 | 0x80;
  if ( !CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 16) )
  {
    v11 = v10;
  }
  v12 = v11 | 0x200;
  if ( !CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 0x8000) )
  {
    v12 = v11;
  }
  v17 = v12 | 0x2000;
  if ( !CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 8) )
  {
    v17 = v12;
  }
  if ( *(_DWORD *)(a1 + 112)
    || CMouseProcessor::MouseInputDataEx::TestCommitMouseAndCursorPositionResult(a1, 8)
    || (unsigned int)IsEditionPostRawMouseInputMessageSupported(v14, v13, v15, v16) == -1073741637 )
  {
    v17 |= 0x10u;
  }
  v18 = v17 | 0x800;
  if ( *(_DWORD *)(a1 + 112) != 4 )
  {
    v18 = v17;
  }
  v19 = v18;
  if ( (unsigned int)ApiSetEditionPreserveSystemClippedMouseInput(v14, v13, v15, v16)
    && CMouseProcessor::MouseInputDataEx::TestCommitMouseAndCursorPositionResult(a1, 2) )
  {
    v19 = v18 | 0x1000;
  }
  v20 = CMouseProcessor::MouseInputDataEx::TestProcessingOption(a1, 0x20000);
  v21 = v19 | 0x20000;
  if ( !v20 )
  {
    return v19;
  }
  return v21;
}
