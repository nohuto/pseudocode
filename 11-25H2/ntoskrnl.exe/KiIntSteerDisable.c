/*
 * XREFs of KiIntSteerDisable
 * Callers:
 *     KeDisconnectInterrupt
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeGetPrcb
 *     KeReleaseSpinLock
 *     KiIntSteerLogState
 */

__int64 __fastcall KiIntSteerDisable(__int64 *a1, unsigned int a2)
{
  __int64 *v2; // rdi
  _QWORD *v4; // rbx
  KIRQL v5; // bp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rdi
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rbx
  unsigned __int64 v14; // rsi
  unsigned int v15; // ecx
  unsigned __int64 v16; // rdx
  __int64 Prcb; // rax

  v2 = a1;
  v4 = *(_QWORD **)(*a1 + 168);
  if ( v4 )
  {
    KiIntSteerLogState(*(_QWORD *)(*a1 + 168), (const EVENT_DESCRIPTOR *)PPM_ETW_INTERRUPT_STEERING_STATE_DISCONNECT);
    v5 = KeAcquireSpinLockRaiseToDpc(&KiIntTrackSpinlock);
    if ( a2 )
    {
      v6 = a2;
      do
      {
        v7 = *v2;
        _InterlockedAnd((volatile signed __int32 *)(*v2 + 104), 0xFFFFFFFB);
        *(_QWORD *)(v7 + 168) = 0LL;
        ++v2;
        --v6;
      }
      while ( v6 );
    }
    v8 = *v4;
    v9 = (_QWORD *)v4[2];
    if ( *(_QWORD **)(*v4 + 8LL) != v4 || (v10 = (_QWORD *)v4[1], (_QWORD *)*v10 != v4) )
    {
LABEL_7:
      __fastfail(3u);
    }
    *v10 = v8;
    *(_QWORD *)(v8 + 8) = v10;
    ExFreePoolWithTag(v4, 'krTI');
    if ( (_QWORD *)v9[2] == v9 + 2 )
    {
      --KiIntTrackRootCount;
      v11 = *v9;
      if ( *(_QWORD **)(*v9 + 8LL) != v9 )
      {
        goto LABEL_7;
      }
      v12 = (_QWORD *)v9[1];
      if ( (_QWORD *)*v12 != v9 )
      {
        goto LABEL_7;
      }
      *v12 = v11;
      *(_QWORD *)(v11 + 8) = v12;
      LOWORD(v13) = *((_WORD *)v9 + 84);
      v14 = v9[20];
LABEL_12:
      v15 = (unsigned __int16)v13 + 1;
      while ( 1 )
      {
        if ( v14 )
        {
          _BitScanForward64(&v16, v14);
          v14 &= ~(1LL << v16);
          Prcb = KeGetPrcb(*((_DWORD *)qword_140F23608 + 64 * (unsigned __int16)v13 + (unsigned __int8)v16));
          if ( (*(_DWORD *)(Prcb + 11672))-- == 1 )
          {
            _interlockedbittestandset64(
              (volatile signed __int32 *)(*(_QWORD *)(Prcb + 192) + 112LL),
              *(unsigned __int8 *)(Prcb + 209));
          }
          goto LABEL_12;
        }
        v13 = (unsigned __int16)(v13 + 1);
        if ( (unsigned int)v13 >= v15 )
        {
          break;
        }
        v14 = *(_QWORD *)(8 * v13 + 8);
      }
      ExFreePoolWithTag(v9, 'krTI');
    }
    KeReleaseSpinLock(&KiIntTrackSpinlock, v5);
  }
  return 0LL;
}
