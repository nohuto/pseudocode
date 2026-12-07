/*
 * XREFs of ?CreateActivationObject@CActivationObjectManager@@QEAAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAUHWND__@@_KPEAU_LUID@@@Z
 * Callers:
 *     NtUserCreateActivationObject
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?AddActivationObjectToHashTable@CActivationObjectManager@@AEAAJPEAVCActivationObject@@@Z
 *     ?Create@CActivationObject@@SAJDPEAU_OBJECT_ATTRIBUTES@@KDPEAUHWND__@@_KPEAPEAV1@@Z
 *     ?NotifySystemSateChanged@CActivationObjectManager@@AEBAXPEBVCActivationObject@@W4ACTIVATION_OBJECT_NOTIFICATION_ACTION@@U_tagActivationObjectNotificationForegroundData@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _HMPkheFromObjectWorker
 *     HMValidateHandleNoSecure
 *     UserDereferenceDwmProcess
 */

__int64 __fastcall CActivationObjectManager::CreateActivationObject(
        CActivationObjectManager *this,
        __int64 a2,
        struct _OBJECT_ATTRIBUTES *a3,
        __int64 a4,
        char a5,
        HWND a6,
        unsigned __int64 a7,
        struct _LUID *a8)
{
  HWND v8; // rsi
  int v10; // edi
  int *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  struct tagTHREADINFO *v14; // rbx
  struct _OBJECT_ATTRIBUTES *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  struct CActivationObject *v19; // rsi
  __int64 v20; // rcx
  __int128 v22; // [rsp+40h] [rbp-48h] BYREF
  __int64 v23; // [rsp+50h] [rbp-38h]
  int v24; // [rsp+58h] [rbp-30h]
  __int64 v25; // [rsp+70h] [rbp-18h]
  struct CActivationObject *v26; // [rsp+A0h] [rbp+18h] BYREF

  v26 = (struct CActivationObject *)a3;
  v8 = a6;
  v10 = -1073741811;
  v11 = (int *)HMValidateHandleNoSecure((int)a6, 255);
  if ( v11 )
  {
    v14 = *(struct tagTHREADINFO **)(HMPkheFromObjectWorker(v11, v12, v13) + 8);
    if ( v14 == PtiCurrent() )
    {
      v26 = 0LL;
      v10 = CActivationObject::Create(v16, v15, v17, v18, v8, a7, &v26);
      if ( v10 >= 0 )
      {
        CPushLock::AcquireLockExclusive((PULONG_PTR)this + 2);
        v19 = v26;
        v10 = CActivationObjectManager::AddActivationObjectToHashTable((unsigned __int64)this, v26);
        if ( v10 >= 0 )
        {
          v20 = *((_QWORD *)v19 + 5);
          v22 = 0LL;
          *a8 = (struct _LUID)v20;
          v25 = 0LL;
          v23 = 0LL;
          v24 = 0;
          CActivationObjectManager::NotifySystemSateChanged(v20, (__int64)v19, 0LL, (unsigned int *)&v22);
        }
        CPushLock::ReleaseLock((PULONG_PTR)this + 2);
        if ( v10 < 0 )
        {
          UserDereferenceDwmProcess(v19);
        }
      }
    }
  }
  return (unsigned int)v10;
}
