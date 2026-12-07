/*
 * XREFs of ?EndInertiaAtPoint@CInertiaManager@@QEAA_NUtagPOINT@@0W4INERTIA_SOURCE@@@Z
 * Callers:
 *     ?InjectTouchpadAction@CPTPProcessor@@SAJPEAURawInputManagerDeviceObject@@W4tagTOUCHPAD_ACTION@@@Z
 *     ?StopAndEndInertia@CTouchProcessor@@QEAAHIPEAX@Z
 * Callees:
 *     ?InvalidateInertiaInfo@CInertiaManager@@QEAA_N_K0@Z
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 */

char __fastcall CInertiaManager::EndInertiaAtPoint(__int64 a1, __int64 a2, struct tagPOINT a3, __int64 a4)
{
  CInertiaManager *v7; // rcx
  __int64 *Inertia; // rsi

  Inertia = (__int64 *)CInertiaManager::QueryInertia(a1, a2, (unsigned int)a4, a4);
  if ( Inertia
    && CInertiaManager::PostInertiaMessage(
         v7,
         572LL,
         (const struct INERTIA_INFO_INTERNAL *)(a1 + 8),
         (struct tagPOINT)a2,
         a3) )
  {
    return CInertiaManager::InvalidateInertiaInfo((CInertiaManager *)a1, *Inertia, Inertia[1]);
  }
  else
  {
    return 0;
  }
}
