/*
 * XREFs of ?CacheInertia@CPTPProcessor@@AEAAXXZ
 * Callers:
 *     ?EndInertia@CPTPProcessor@@AEAAXXZ
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ?HandlePTPInertiaTimer@CHidInput@@QEAAX_NKPEAX@Z
 *     ?InvalidateInertiaInfo@CInertiaManager@@QEAA_N_K0@Z
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 *     ?TransformTPScreenToHimetric@CPTPProcessor@@CA?AUtagPOINT@@PEAUtagHID_POINTER_DEVICE_INFO@@U2@@Z
 *     HMValidateHandleNoSecure
 */

void __fastcall CPTPProcessor::CacheInertia(CPTPProcessor *this)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagHID_POINTER_DEVICE_INFO *v5; // rbp
  __int64 UserSessionState; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 *Inertia; // rax
  __int64 v12; // rcx
  __int64 *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct tagPOINT *v16; // rax
  struct tagPOINT v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax

  v2 = HMValidateHandleNoSecure(*((_QWORD *)this + 66), 19);
  if ( v2 )
  {
    v5 = *(struct tagHID_POINTER_DEVICE_INFO **)(v2 + 480);
    UserSessionState = W32GetUserSessionState(v4, v3);
    v9 = W32GetUserSessionState(v8, v7);
    Inertia = (__int64 *)CInertiaManager::QueryInertia(UserSessionState + 17976, *(_QWORD *)(v9 + 20368), 15LL, v10);
    v13 = Inertia;
    if ( Inertia )
    {
      *((_OWORD *)this + 11) = *(_OWORD *)Inertia;
      *((_OWORD *)this + 12) = *((_OWORD *)Inertia + 1);
      *((_OWORD *)this + 13) = *((_OWORD *)Inertia + 2);
      *((_OWORD *)this + 14) = *((_OWORD *)Inertia + 3);
      *((_OWORD *)this + 15) = *((_OWORD *)Inertia + 4);
      *((_OWORD *)this + 16) = *((_OWORD *)Inertia + 5);
      *((_OWORD *)this + 17) = *((_OWORD *)Inertia + 6);
      *((_OWORD *)this + 18) = *((_OWORD *)Inertia + 7);
      *((_OWORD *)this + 19) = *((_OWORD *)Inertia + 8);
      *((_OWORD *)this + 20) = *((_OWORD *)Inertia + 9);
      *((_OWORD *)this + 21) = *((_OWORD *)Inertia + 10);
      *((_OWORD *)this + 22) = *((_OWORD *)Inertia + 11);
      v14 = *(_QWORD *)(W32GetUserSessionState(v12, Inertia + 16) + 20368);
      *((_QWORD *)this + 46) = v14;
      v16 = (struct tagPOINT *)W32GetUserSessionState(v15, v14);
      v17 = CPTPProcessor::TransformTPScreenToHimetric(v5, v16[2546]);
      *((_DWORD *)this + 97) |= 1u;
      *((struct tagPOINT *)this + 47) = v17;
      v20 = W32GetUserSessionState(v19, v18);
      CHidInput::HandlePTPInertiaTimer(*(CHidInput **)(v20 + 17896), 0, 50, *((void **)this + 66));
      *((_BYTE *)this + 392) = 1;
      CInertiaManager::InvalidateInertiaInfo((CInertiaManager *)(UserSessionState + 17976), *v13, v13[1]);
    }
  }
}
