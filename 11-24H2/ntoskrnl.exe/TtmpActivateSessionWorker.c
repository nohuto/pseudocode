/*
 * XREFs of TtmpActivateSessionWorker
 * Callers:
 *     TtmpSessionWorker
 * Callees:
 *     TtmiLogSessionActivate
 *     TtmpInitiateModernStandbyTransition
 *     TtmpSessionPowerControl
 */

__int64 __fastcall TtmpActivateSessionWorker(__int64 a1)
{
  unsigned int *v1; // rdi
  unsigned int v3; // eax
  unsigned int v4; // ebx
  int v5; // r8d
  unsigned int *v6; // rcx
  unsigned int v7; // r8d

  v1 = (unsigned int *)(a1 + 4);
  v3 = *(_DWORD *)(a1 + 4);
  if ( (v3 & 8) == 0 )
  {
    if ( (v3 & 0x40) != 0 )
    {
      return 259;
    }
    if ( (v3 & 0x200) != 0 )
    {
      if ( (v3 & 0x100) != 0 )
      {
        return 259;
      }
      v5 = *(_DWORD *)(a1 + 12);
      *v1 = v3 | 0x100;
      v4 = TtmpInitiateModernStandbyTransition(a1, 0, v5);
      if ( v4 )
      {
        return v4;
      }
      v3 = *v1 & 0xFFFFFCFF;
      *v1 = v3;
      if ( (v3 & 0x10) == 0 )
      {
        return 0;
      }
      v6 = (unsigned int *)(a1 + 4);
    }
    else
    {
      v6 = (unsigned int *)(a1 + 4);
    }
    if ( (v3 & 0x400) == 0 )
    {
      v4 = 0;
      *v6 = v3 & 0xFFFFFFE7 | 8;
      TtmiLogSessionActivate();
      return v4;
    }
    if ( (v3 & 0x80u) == 0 )
    {
      v7 = *(_DWORD *)(a1 + 12);
      *v1 = v3 | 0x80;
      TtmpSessionPowerControl(a1, 1, v7);
    }
    return 259;
  }
  *v1 = v3 & 0xFFFFFFEF;
  return 0;
}
