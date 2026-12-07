/*
 * XREFs of Menus::InsertItem
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleWithDescriptor
 *     memmove
 *     memset_0
 *     Menus::AdjustSubMenuReferenceIndexes
 *     Menus::ApplyMenuItemOperation
 *     Menus::EnsureMenuItemCapacity
 *     Menus::InvalidateMenuLayout
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_dq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 *     WPP_RECORDER_AND_TRACE_SF_qdD
 */

char __fastcall Menus::InsertItem(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v4; // rsi
  WPP_TRACE_CONTROL_BLOCK *v6; // rdx
  __int64 v7; // rcx
  char v8; // di
  char v9; // r14
  char v10; // bp
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r12
  __int64 v15; // rax
  __int64 v16; // rbx
  char v17; // bl
  __int64 v18; // rax
  int v19; // ecx
  char result; // al
  __int64 v21; // r8
  int v22; // r14d
  int v23; // ebp
  char v24; // bl
  __int64 v25; // rax
  unsigned int v26; // r8d
  char v27; // bl
  __int64 v28; // rax
  char v29; // bl
  __int64 v30; // rax
  __int64 v31; // rbp
  unsigned int v32; // ecx
  char v33; // r14
  __int64 v34; // rax
  unsigned int v35; // edx
  __int64 v36; // [rsp+20h] [rbp-68h]
  __int64 v37; // [rsp+28h] [rbp-60h]
  __int64 v38; // [rsp+38h] [rbp-50h]
  __int64 v39; // [rsp+40h] [rbp-48h]
  __int64 v40; // [rsp+A8h] [rbp+20h]

  v4 = a2;
  v6 = WPP_GLOBAL_Control;
  v7 = 0LL;
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    UserSessionState = W32GetUserSessionState(0LL);
    HIDWORD(v39) = HIDWORD(a1);
    WPP_RECORDER_AND_TRACE_SF_qdD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 56744),
      v36,
      v37,
      0x2Au,
      v38);
  }
  v12 = PtiCurrent(v7, (__int64)v6);
  LOBYTE(v13) = 24;
  v14 = *((_QWORD *)v12 + 62);
  v15 = HMValidateHandleWithDescriptor(a1, v13, 0x10u);
  v16 = v15;
  if ( !v15 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v8 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v8,
        v17,
        *(void **)(v18 + 56744),
        3u,
        0xEu,
        0x2Bu,
        (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
        a1);
    }
    v19 = 1401;
LABEL_20:
    UserSetLastError(v19);
    return 0;
  }
  v21 = *(_QWORD *)(v15 + 40);
  v22 = *(_DWORD *)(a3 + 4);
  v23 = *(_DWORD *)(v21 + 96);
  if ( v23 != v22 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v8 = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        v8,
        v24,
        *(void **)(v25 + 56744),
        3u,
        0xEu,
        0x2Cu,
        (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
        a1,
        v22,
        v23);
    }
    return 0;
  }
  v26 = *(_DWORD *)(v21 + 44);
  if ( (unsigned int)v4 > v26 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v8 = 0;
    }
    v27 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control);
      LODWORD(v39) = v4;
      WPP_RECORDER_AND_TRACE_SF_dq(
        WPP_GLOBAL_Control->Logger,
        v8,
        v27,
        *(void **)(v28 + 56744),
        3u,
        0xEu,
        0x2Du,
        (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
        v39,
        a1);
    }
    v19 = 87;
    goto LABEL_20;
  }
  if ( !Menus::EnsureMenuItemCapacity(v14, v15, v26 + 1) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v8 = 0;
    }
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v30 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v8,
        v29,
        *(void **)(v30 + 56744),
        3u,
        0xEu,
        0x2Eu,
        (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
        a1);
    }
    return 0;
  }
  v40 = *(_QWORD *)(v16 + 88);
  v31 = v40 + 112 * v4;
  v32 = *(_DWORD *)(*(_QWORD *)(v16 + 40) + 44LL);
  if ( (unsigned int)v4 < v32 )
  {
    memmove((void *)(v31 + 112), (const void *)(v40 + 112 * v4), 112LL * (v32 - (unsigned int)v4));
  }
  memset_0((void *)v31, 0, 0x70uLL);
  Menus::AdjustSubMenuReferenceIndexes(v16, v4, 1);
  if ( !Menus::ApplyMenuItemOperation(v14, v16, v31, v4, a3) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v8 = 0;
    }
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v34 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v8,
        v33,
        *(void **)(v34 + 56744),
        3u,
        0xEu,
        0x2Fu,
        (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
        a1,
        v4);
    }
    v35 = *(_DWORD *)(*(_QWORD *)(v16 + 40) + 44LL);
    if ( (unsigned int)v4 < v35 )
    {
      memmove((void *)v31, (const void *)(v31 + 112), 112LL * (v35 - (unsigned int)v4));
    }
    memset_0((void *)(v40 + 112LL * *(unsigned int *)(*(_QWORD *)(v16 + 40) + 44LL)), 0, 0x70uLL);
    Menus::AdjustSubMenuReferenceIndexes(v16, v4 + 1, -1);
    return 0;
  }
  ++*(_DWORD *)(*(_QWORD *)(v16 + 40) + 44LL);
  Menus::InvalidateMenuLayout(v16);
  result = 1;
  *(_DWORD *)(a3 + 4) = *(_DWORD *)(*(_QWORD *)(v16 + 40) + 96LL);
  return result;
}
