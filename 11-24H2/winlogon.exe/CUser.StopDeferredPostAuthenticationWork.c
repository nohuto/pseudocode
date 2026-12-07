/*
 * XREFs of ?StopDeferredPostAuthenticationWork@CUser@@QEAAXXZ
 * Callers:
 *     ?LogoffCleanup@CUser@@QEAAXXZ
 * Callees:
 *     WaitForAndDeleteTimer
 *     WaitForAndDeleteWait
 *     WPP_SF_
 */

void __fastcall CUser::StopDeferredPostAuthenticationWork(CUser *this)
{
  PTP_TIMER *v1; // rdi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx

  v1 = (PTP_TIMER *)((char *)this + 480);
  if ( *((_QWORD *)this + 60) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x91u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteTimer(v1);
  }
  if ( *((_QWORD *)this + 40) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x92u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteWait((PTP_WAIT *)this + 40);
  }
  if ( *((_QWORD *)this + 42) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x93u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteWait((PTP_WAIT *)this + 42);
  }
  v3 = (void *)*((_QWORD *)this + 39);
  if ( v3 )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 39) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 41);
  if ( v4 )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 41) = 0LL;
  }
  if ( *((_QWORD *)this + 44) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x94u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteWait((PTP_WAIT *)this + 44);
  }
  if ( *((_QWORD *)this + 46) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x95u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteWait((PTP_WAIT *)this + 46);
  }
  v5 = (void *)*((_QWORD *)this + 43);
  if ( v5 )
  {
    CloseHandle(v5);
    *((_QWORD *)this + 43) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 45);
  if ( v6 )
  {
    CloseHandle(v6);
    *((_QWORD *)this + 45) = 0LL;
  }
  if ( *((_QWORD *)this + 48) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x96u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteWait((PTP_WAIT *)this + 48);
  }
  if ( *((_QWORD *)this + 50) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x97u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteWait((PTP_WAIT *)this + 50);
  }
  v7 = (void *)*((_QWORD *)this + 47);
  if ( v7 )
  {
    CloseHandle(v7);
    *((_QWORD *)this + 47) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 49);
  if ( v8 )
  {
    CloseHandle(v8);
    *((_QWORD *)this + 49) = 0LL;
  }
  if ( *((_QWORD *)this + 52) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x98u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteWait((PTP_WAIT *)this + 52);
  }
  if ( *((_QWORD *)this + 54) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x99u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    WaitForAndDeleteWait((PTP_WAIT *)this + 54);
  }
  v9 = (void *)*((_QWORD *)this + 51);
  if ( v9 )
  {
    CloseHandle(v9);
    *((_QWORD *)this + 51) = 0LL;
  }
  v10 = (void *)*((_QWORD *)this + 53);
  if ( v10 )
  {
    CloseHandle(v10);
    *((_QWORD *)this + 53) = 0LL;
  }
}
