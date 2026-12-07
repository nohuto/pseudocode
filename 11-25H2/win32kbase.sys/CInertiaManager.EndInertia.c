/*
 * XREFs of ?EndInertia@CInertiaManager@@QEAA_NXZ
 * Callers:
 *     xxxProcessKeyEvent
 * Callees:
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     ?InvalidateInertiaInfo@CInertiaManager@@QEAA_N_K0@Z
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 *     __security_check_cookie
 *     ConvertPointCoordinates
 *     RIMGetVirtualDesktopPhysicalSize
 */

char __fastcall CInertiaManager::EndInertia(CInertiaManager *this, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 *Inertia; // rdi
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  CInertiaManager *v10; // rcx
  struct tagPOINT v12; // [rsp+30h] [rbp-328h] BYREF
  __int128 v13; // [rsp+40h] [rbp-318h] BYREF
  __int128 v14; // [rsp+50h] [rbp-308h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-2F8h] BYREF
  _OWORD v16[45]; // [rsp+70h] [rbp-2E8h] BYREF

  v3 = *(_QWORD *)(W32GetUserSessionState(this, a2) + 20368);
  Inertia = (__int64 *)CInertiaManager::QueryInertia((__int64)this, v3, 15LL, v4);
  if ( Inertia
    && (v12 = 0LL,
        v13 = *(_OWORD *)RIMGetVirtualDesktopPhysicalSize((__int64)v15, v5, v7),
        v14 = *InputConfig::Mouse::GetUnionRegion(v16, v8, v9),
        (unsigned int)ConvertPointCoordinates(v3, (int *)&v14, (int *)&v13, &v12))
    && CInertiaManager::PostInertiaMessage(v10, 572LL, (CInertiaManager *)((char *)this + 8), (struct tagPOINT)v3, v12) )
  {
    return CInertiaManager::InvalidateInertiaInfo(this, *Inertia, Inertia[1]);
  }
  else
  {
    return 0;
  }
}
