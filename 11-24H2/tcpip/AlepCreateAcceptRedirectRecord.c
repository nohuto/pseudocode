/*
 * XREFs of AlepCreateAcceptRedirectRecord @ 0x1401606E4
 * Callers:
 *     AleInspectAcceptRequest @ 0x1400E82AC (AleInspectAcceptRequest.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpAleIncrementWaitRefEx @ 0x1400CBD70 (WfpAleIncrementWaitRefEx.c)
 *     AleAcceptRedirectRecordFree @ 0x14015FCF8 (AleAcceptRedirectRecordFree.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall AlepCreateAcceptRedirectRecord(__int64 a1, _WORD *a2, _WORD *a3, _WORD *a4, PKSPIN_LOCK *a5)
{
  __int64 v9; // rax
  unsigned int v10; // ebp
  PKSPIN_LOCK v11; // rdi
  unsigned int v12; // ebx
  size_t v13; // r8
  size_t v14; // r8
  int v15; // r11d
  __int64 v16; // rax
  __int64 v17; // rax
  PKSPIN_LOCK v18; // rax
  PKSPIN_LOCK SpinLock; // [rsp+20h] [rbp-38h] BYREF
  __int64 v21; // [rsp+28h] [rbp-30h]

  SpinLock = 0LL;
  v9 = WfpPoolAllocNonPaged(432LL, 0x6C617241u, (__int64 *)&SpinLock);
  v10 = v9;
  if ( v9 )
  {
    v18 = SpinLock;
  }
  else
  {
    v11 = SpinLock;
    KeInitializeSpinLock(SpinLock);
    *((_DWORD *)v11 + 2) = 0;
    v12 = 28;
    v13 = 28LL;
    if ( *a3 != 23 )
      v13 = 16LL;
    memmove(v11 + 3, a3, v13);
    v14 = 28LL;
    if ( *a4 != 23 )
      v14 = 16LL;
    memmove(v11 + 19, a4, v14);
    if ( *a2 != 23 )
      v12 = 16;
    memmove(v11 + 35, a2, v12);
    *((_DWORD *)v11 + 102) = 0;
    v15 = 1;
    v16 = *(_QWORD *)(a1 + 480);
    if ( v16 )
    {
      v21 = v16 + 72;
      WfpAleIncrementWaitRefEx(v16 + 72, 1);
      v11 = SpinLock;
      SpinLock[52] = *(_QWORD *)(a1 + 480);
    }
    v17 = *(_QWORD *)(a1 + 488);
    if ( v17 )
    {
      v21 = v17 + 32;
      WfpAleIncrementWaitRefEx(v17 + 32, v15);
      v11 = SpinLock;
      SpinLock[53] = *(_QWORD *)(a1 + 488);
    }
    *((_DWORD *)v11 + 4) = v15;
    *a5 = v11;
    v18 = 0LL;
    SpinLock = 0LL;
  }
  if ( v18 )
    AleAcceptRedirectRecordFree((void **)&SpinLock);
  return v10;
}
