/*
 * XREFs of ?CheckAndEmitRequiredHaptic@MoveSizeHaptic@@QEAAXXZ
 * Callers:
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 * Callees:
 *     ?CheckIfScreenBoundaryLimitHapticNeeded@MoveSizeHaptic@@AEAA_NXZ
 *     ?ResetStateForNewRound@MoveSizeHaptic@@AEAAXXZ
 */

void __fastcall MoveSizeHaptic::CheckAndEmitRequiredHaptic(MoveSizeHaptic *this)
{
  __int64 v2; // rcx
  int v3; // r8d
  __int64 v4; // rdx
  char v5; // bp
  __int64 v6; // rdx
  char v7; // si
  char v8; // di
  int v9; // eax
  unsigned int v10; // eax
  char v11; // al
  __int64 v12; // rcx

  v2 = *(_QWORD *)this;
  v3 = *(_DWORD *)(v2 + 176);
  if ( v3 != 9 || *(_DWORD *)(v2 + 248) != 4 || !_bittest((const signed __int32 *)(v2 + 200), 0x13u) )
  {
    goto LABEL_9;
  }
  if ( (*((_DWORD *)this + 2) & 0x10) == 0 )
  {
    goto LABEL_8;
  }
  v4 = *(_QWORD *)((char *)this + 12) - *(_QWORD *)(v2 + 72);
  if ( !v4 )
  {
    v4 = *(_QWORD *)((char *)this + 20) - *(_QWORD *)(v2 + 80);
  }
  if ( v4 )
  {
LABEL_8:
    v5 = 1;
  }
  else
  {
LABEL_9:
    v5 = 0;
    if ( !_bittest((const signed __int32 *)(v2 + 200), 0x13u) )
    {
      goto LABEL_16;
    }
  }
  if ( (*((_DWORD *)this + 2) & 0x10) == 0 )
  {
    goto LABEL_15;
  }
  if ( v3 == 9 )
  {
    v6 = *(_QWORD *)((char *)this + 12) - *(_QWORD *)(v2 + 72);
    if ( !v6 )
    {
      v6 = *(_QWORD *)((char *)this + 20) - *(_QWORD *)(v2 + 80);
    }
    if ( v6 )
    {
LABEL_15:
      v7 = 1;
      goto LABEL_17;
    }
  }
LABEL_16:
  v7 = 0;
LABEL_17:
  v8 = 0;
  if ( v3 == 9 )
  {
    goto LABEL_28;
  }
  v9 = *((_DWORD *)this + 2);
  if ( (v9 & 0x40) != 0 )
  {
    if ( (v9 & 1) == 0 )
    {
      goto LABEL_23;
    }
    v9 &= ~1u;
    v8 = 1;
  }
  else
  {
    v9 |= 1u;
  }
  *((_DWORD *)this + 2) = v9;
LABEL_23:
  if ( (v9 & 0x80u) == 0 )
  {
    v10 = v9 | 2;
  }
  else
  {
    if ( (v9 & 2) == 0 )
    {
      goto LABEL_28;
    }
    v10 = v9 & 0xFFFFFFFD;
    v8 = 1;
  }
  *((_DWORD *)this + 2) = v10;
LABEL_28:
  v11 = MoveSizeHaptic::CheckIfScreenBoundaryLimitHapticNeeded(this);
  if ( v5 )
  {
    v12 = 1LL;
LABEL_36:
    InputHapticsTrigger(v12);
    goto LABEL_37;
  }
  if ( v7 )
  {
    v12 = 0LL;
    goto LABEL_36;
  }
  if ( v8 )
  {
    v12 = 3LL;
    goto LABEL_36;
  }
  if ( v11 )
  {
    v12 = 4LL;
    goto LABEL_36;
  }
LABEL_37:
  MoveSizeHaptic::ResetStateForNewRound(this);
}
