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
  __int64 v5; // r8
  struct tagHID_POINTER_DEVICE_INFO *v6; // rbp
  __int64 UserSessionState; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 *Inertia; // rax
  __int64 v13; // rcx
  __int64 *v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  struct tagPOINT *v18; // rax
  struct tagPOINT v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax

  v2 = HMValidateHandleNoSecure(*((_QWORD *)this + 66), 19);
  if ( v2 )
  {
    v6 = *(struct tagHID_POINTER_DEVICE_INFO **)(v2 + 480);
    UserSessionState = W32GetUserSessionState(v4, v3, v5);
    v11 = W32GetUserSessionState(v9, v8, v10);
    Inertia = (__int64 *)CInertiaManager::QueryInertia(UserSessionState + 17976, *(_QWORD *)(v11 + 20368), 15);
    v14 = Inertia;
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
      v15 = *(_QWORD *)(W32GetUserSessionState(v13, Inertia + 16, (char *)this + 304) + 20368);
      *((_QWORD *)this + 46) = v15;
      v18 = (struct tagPOINT *)W32GetUserSessionState(v16, v15, v17);
      v19 = CPTPProcessor::TransformTPScreenToHimetric(v6, v18[2546]);
      *((_DWORD *)this + 97) |= 1u;
      *((struct tagPOINT *)this + 47) = v19;
      v23 = W32GetUserSessionState(v21, v20, v22);
      CHidInput::HandlePTPInertiaTimer(*(CHidInput **)(v23 + 17896), 0, 50, *((void **)this + 66));
      *((_BYTE *)this + 392) = 1;
      CInertiaManager::InvalidateInertiaInfo((CInertiaManager *)(UserSessionState + 17976), *v14, v14[1]);
    }
  }
}
