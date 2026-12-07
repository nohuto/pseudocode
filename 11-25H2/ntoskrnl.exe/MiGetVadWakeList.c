/*
 * XREFs of MiGetVadWakeList
 * Callers:
 *     MiDeletePartialCloneVads
 *     MiDeleteVadHotPatchState
 *     MiFinishVadDeletion
 *     MiFreePlaceholderStorage
 *     MiFreeRotateView
 *     MiFreeVadEventBitmap
 *     MiReleaseVadEventBlocks
 * Callees:
 *     MiLockVadCore
 *     MiUnlockVadCore
 */

unsigned __int64 __fastcall MiGetVadWakeList(__int64 a1, int a2)
{
  unsigned __int64 v4; // rsi
  _QWORD *v5; // rdi
  unsigned __int8 v6; // dl
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rcx

  v4 = 0LL;
  v5 = 0LL;
  v6 = MiLockVadCore(a1, 0);
  v7 = *(_QWORD *)(a1 + 56) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v7 )
  {
    do
    {
      v8 = *(_QWORD *)v7;
      if ( (a2 & *(_DWORD *)(v7 + 80)) != 0 )
      {
        *(_QWORD *)v7 = v4;
        v4 = v7;
        if ( v5 )
        {
          *v5 = v8;
        }
        else
        {
          *(_QWORD *)(a1 + 56) = v8 | *(_QWORD *)(a1 + 56) & 0xFLL;
        }
      }
      else
      {
        v5 = (_QWORD *)v7;
      }
      v7 = v8;
    }
    while ( v8 );
  }
  MiUnlockVadCore(a1, v6);
  return v4;
}
