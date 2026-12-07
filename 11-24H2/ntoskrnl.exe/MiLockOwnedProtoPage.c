/*
 * XREFs of MiLockOwnedProtoPage
 * Callers:
 *     MiCheckProtoPtePageState
 *     MiLockProtoPoolPageForce
 *     MiRelockProtoPoolPage
 *     MiResolveProtoPteFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MiGetLeafPfnBuddy
 *     MiSpinForProtoPoolLock
 *     MiWriteValidPteVolatile
 */

signed __int64 __fastcall MiLockOwnedProtoPage(__int64 a1)
{
  _DWORD *v1; // rbp
  volatile signed __int64 *v3; // rdi
  int v4; // eax
  signed __int64 result; // rax
  unsigned int v6; // esi
  unsigned __int64 LeafPfnBuddy; // rax
  _QWORD *v8; // rcx
  _DWORD v9[16]; // [rsp+60h] [rbp+0h] BYREF

  v1 = (_DWORD *)((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL);
  memset_0((void *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 64), 0, 0x40uLL);
  v3 = (volatile signed __int64 *)(*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL);
  if ( (*(_BYTE *)(a1 + 34) & 0x20) != 0 )
  {
    v6 = 0;
    *(_DWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0;
    LeafPfnBuddy = MiGetLeafPfnBuddy((_QWORD *)a1, 1LL);
    if ( LeafPfnBuddy )
    {
      v8 = *(_QWORD **)(LeafPfnBuddy + 8);
      if ( *v8 != LeafPfnBuddy )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v8;
      *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = LeafPfnBuddy;
      *v8 = v1 + 16;
      *(_QWORD *)(LeafPfnBuddy + 8) = v1 + 16;
    }
    else
    {
      *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = ((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 64;
      *(_QWORD *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = ((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                         + 64;
      *(_QWORD *)a1 = ((unsigned __int64)(v1 + 16) >> 3) ^ (*(_QWORD *)a1 ^ ((unsigned __int64)(v1 + 16) >> 3)) & 0xFFFFF00000000001uLL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiSpinForProtoPoolLock((__int64)(v1 + 16));
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v6 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v6);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  else
  {
    v4 = *(_DWORD *)(a1 + 32);
    *v1 = v4;
    *(_BYTE *)(((unsigned __int64)v9 & 0xFFFFFFFFFFFFFFC0uLL) + 2) = BYTE2(v4) | 0x20;
    *(_DWORD *)(a1 + 32) = *v1;
  }
  result = *(_QWORD *)(a1 + 24);
  if ( (result & 0x4000000000000000LL) == 0 )
  {
    result = *v3;
    if ( (*v3 & 0x20) == 0 )
    {
      result = MiWriteValidPteVolatile(v3, 1, 0);
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
