/*
 * XREFs of ?ShouldCoalesceMouseInputData@CMouseProcessor@@AEBA_NPEBVMouseInputDataEx@1@PEBU_MOUSE_INPUT_DATA@@PEBUMouseInputProcessingState@@@Z
 * Callers:
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ApiSetEditionRawInputRequestedForMouse
 */

char __fastcall CMouseProcessor::ShouldCoalesceMouseInputData(
        CMouseProcessor *this,
        const struct CMouseProcessor::MouseInputDataEx *a2,
        const struct _MOUSE_INPUT_DATA *a3,
        const struct MouseInputProcessingState *a4)
{
  int v8; // r9d
  int v9; // r8d
  LONG LastX; // edx
  char v11; // r9
  LONG LastY; // edx
  char v13; // al
  char v14; // bl
  char v15; // cl
  int v16; // edx

  if ( !a3 || *((_WORD *)a2 + 2) || a3->ButtonFlags || !a3->LastX && !a3->LastY )
  {
    return 0;
  }
  v14 = 1;
  v15 = *((_BYTE *)a2 + 2) & 1;
  if ( v15 != (a3->Flags & 1) )
  {
    return 0;
  }
  if ( !v15 && (unsigned int)ApiSetEditionRawInputRequestedForMouse() )
  {
    v8 = *((_DWORD *)a4 + 2) + *((_DWORD *)a2 + 3);
    v9 = *((_DWORD *)a4 + 3) + *((_DWORD *)a2 + 4);
    LastX = a3->LastX;
    if ( v8 <= 0 == LastX <= 0 || (v16 = ~v8 ^ ~LastX, v11 = 0, v16 >= 0) )
    {
      v11 = 1;
    }
    LastY = a3->LastY;
    if ( v9 <= 0 == LastY <= 0 || (v13 = 0, (~v9 ^ ~LastY) >= 0) )
    {
      v13 = 1;
    }
    if ( !v11 || !v13 )
    {
      return 0;
    }
  }
  return v14;
}
