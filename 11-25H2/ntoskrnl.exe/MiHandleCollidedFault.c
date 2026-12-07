/*
 * XREFs of MiHandleCollidedFault
 * Callers:
 *     MiResolveTransitionFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAddLockedPageCharge
 *     MiAllowReadInProgress
 *     MiIssueFlowThroughFault
 *     MiObtainProtoReference
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockProtoPoolPage
 *     MiWaitForCollidedFaultComplete
 */

__int64 __fastcall MiHandleCollidedFault(
        unsigned __int64 *a1,
        __int64 a2,
        ULONG_PTR a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6)
{
  _DWORD *v7; // r14
  unsigned __int64 *v10; // rdx
  __int64 v11; // rcx
  int v12; // ebp
  __int64 v13; // r9
  PSLIST_ENTRY *v14; // r10
  __int64 result; // rax
  unsigned int v16; // r14d
  unsigned int v17; // ebp

  v7 = a6;
  *a5 = 0LL;
  *v7 = 2;
  v12 = MiAllowReadInProgress((__int64)a1);
  if ( v12 < 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( a3 )
    {
      MiUnlockProtoPoolPage(a3, 0x11u);
    }
    *v7 = 0;
    return (unsigned int)v12;
  }
  else
  {
    result = MiIssueFlowThroughFault(v11, v10, a3, *(_QWORD *)v13 - 32LL, a4, v14, v7);
    if ( *v7 != 1 )
    {
      if ( *(__int64 *)(a4 + 40) < 0 )
      {
        MiObtainProtoReference(a3, 1);
      }
      LODWORD(a5) = 0;
      v16 = MiWaitForCollidedFaultComplete(a1, a4, a3, 2u, &a5);
      if ( !(_DWORD)a5 )
      {
        if ( a3 )
        {
          v17 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 24), 0x3FuLL) )
          {
            do
            {
              if ( (++v17 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v17);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(__int64 *)(a3 + 24) < 0 );
          }
          MiRemoveLockedPageChargeAndDecRef(a3);
          _InterlockedAnd64((volatile signed __int64 *)(a3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        }
        if ( !v16 )
        {
          MiAddLockedPageCharge(a4, 3);
          *(_QWORD *)(a4 + 24) = (*(_QWORD *)(a4 + 24) + 1LL) ^ (*(_QWORD *)(a4 + 24) ^ (*(_QWORD *)(a4 + 24) + 1LL)) & 0xC000000000000000uLL;
          LODWORD(a5) = *(_DWORD *)(a4 + 32);
          BYTE2(a5) = BYTE2(a5) & 0xF8 | 6;
          *(_DWORD *)(a4 + 32) = (_DWORD)a5;
          MiRemoveLockedPageChargeAndDecRef(a4);
          return 0LL;
        }
        _InterlockedAnd64((volatile signed __int64 *)(a4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( a3 )
        {
          MiUnlockProtoPoolPage(a3, 0x11u);
        }
      }
      return v16;
    }
  }
  return result;
}
