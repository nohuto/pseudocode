/*
 * XREFs of ?SetForeground@CActivationObjectManager@@AEAAJPEAVCActivationObject@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@PEAVForegroundChangeTracker@1@@Z
 * Callers:
 *     ?ConfigureActivationObject@CActivationObjectManager@@QEAAJAEBU_LUID@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@W4ACTIVATION_OBJECT_STATE@@3@Z
 *     ?SetForegroundRedirectionLuid@CActivationObjectManager@@QEAAJAEBU_LUID@@0@Z
 * Callees:
 *     ??0TrackForegroundChange@CActivationObjectManager@@QEAA@PEAVForegroundChangeTracker@1@@Z
 *     ??1TrackForegroundChange@CActivationObjectManager@@QEAA@XZ
 *     ?GetActivationObjectFromLuid@CActivationObjectManager@@AEBAPEAVCActivationObject@@AEBU_LUID@@@Z
 *     ?NotifySystemSateChanged@CActivationObjectManager@@AEBAXPEBVCActivationObject@@W4ACTIVATION_OBJECT_NOTIFICATION_ACTION@@U_tagActivationObjectNotificationForegroundData@@@Z
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 *     PostEvent
 */

__int64 __fastcall CActivationObjectManager::SetForeground(
        CActivationObjectManager *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        struct CActivationObjectManager::ForegroundChangeTracker *a5)
{
  _QWORD *v5; // rbx
  int v7; // esi
  __int64 v8; // rdi
  struct CActivationObject *ActivationObjectFromLuid; // rax
  int v11; // ecx
  __int64 v12; // rbx
  __int64 v13; // r14
  __int64 *ThreadWin32Thread; // rax
  __int64 v15; // r14
  __int64 *v16; // rax
  __int64 v17; // rcx
  __int64 *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  _BYTE v23[8]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v24[20]; // [rsp+38h] [rbp-48h]
  __int64 v25; // [rsp+4Ch] [rbp-34h]
  __int128 v26; // [rsp+60h] [rbp-20h] BYREF
  __int64 v27; // [rsp+70h] [rbp-10h]
  int v28; // [rsp+78h] [rbp-8h]
  int v29; // [rsp+B8h] [rbp+38h] BYREF
  int v30; // [rsp+BCh] [rbp+3Ch]

  v5 = (_QWORD *)(a2 + 60);
  v7 = a3;
  v8 = a2;
  if ( *(_QWORD *)(a2 + 60) )
  {
    ActivationObjectFromLuid = CActivationObjectManager::GetActivationObjectFromLuid(
                                 a1,
                                 (const struct _LUID *)(a2 + 60));
    if ( ActivationObjectFromLuid )
    {
      v8 = (__int64)ActivationObjectFromLuid;
    }
    else
    {
      *v5 = 0LL;
    }
  }
  v11 = *(_DWORD *)(v8 + 56);
  if ( (v11 & 4) == 0 && (v7 != 1 || (v11 & 2) == 0) && (v11 & 1) != 0 )
  {
    CActivationObjectManager::TrackForegroundChange::TrackForegroundChange(
      (CActivationObjectManager::TrackForegroundChange *)v23,
      a5,
      a3);
    v12 = *((_QWORD *)a1 + 4);
    if ( v12 )
    {
      *(_DWORD *)(v12 + 56) &= ~4u;
      v13 = 0LL;
      ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread(*(_QWORD *)(v12 + 32));
      if ( ThreadWin32Thread )
      {
        v13 = *ThreadWin32Thread;
      }
      ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(*(_QWORD *)(v13 + 464), 0LL, 8LL);
    }
    *(_DWORD *)(v8 + 56) |= 4u;
    v15 = 0LL;
    *((_QWORD *)a1 + 4) = v8;
    v16 = (__int64 *)PsGetThreadWin32Thread(*(_QWORD *)(v8 + 32));
    if ( v16 )
    {
      v15 = *v16;
    }
    ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(*(_QWORD *)(v15 + 464), 1LL, 8LL);
    v29 = 0;
    v18 = (__int64 *)(v12 + 40);
    v30 = 0;
    if ( !v12 )
    {
      v18 = (__int64 *)&v29;
    }
    v19 = *v18;
    v25 = 0LL;
    *(_QWORD *)&v24[4] = v19;
    *(_QWORD *)&v24[12] = *(_QWORD *)(v8 + 40);
    *(_DWORD *)v24 = v7;
    v28 = 0;
    v27 = *(unsigned int *)&v24[16];
    v26 = *(_OWORD *)v24;
    CActivationObjectManager::NotifySystemSateChanged(v17, v8, 2LL, (unsigned int *)&v26);
    if ( a4 == 1 )
    {
      goto LABEL_26;
    }
    if ( v7 == 1 )
    {
      if ( !v12 || *(_QWORD *)(v12 + 24) == *(_QWORD *)(v8 + 24) )
      {
        goto LABEL_26;
      }
    }
    else if ( !v12 )
    {
      goto LABEL_24;
    }
    PostEvent(*(_QWORD *)(v12 + 72), 0LL, 6LL, 0LL, 0LL);
LABEL_24:
    if ( !v7 )
    {
      PostEvent(*(_QWORD *)(v8 + 72), 0LL, 6LL, 3LL, 0LL);
      PostEvent(*(_QWORD *)(v8 + 72), 0LL, 6LL, 1LL, 0LL);
    }
LABEL_26:
    CActivationObjectManager::TrackForegroundChange::~TrackForegroundChange(
      (CActivationObjectManager::TrackForegroundChange *)v23,
      v20,
      v21);
    return 0LL;
  }
  return 3221266435LL;
}
