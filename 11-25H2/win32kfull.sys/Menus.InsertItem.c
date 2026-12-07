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
  char v6; // di
  char v7; // r14
  char v8; // bp
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r12
  __int64 v13; // rax
  __int64 v14; // rbx
  char v15; // bl
  __int64 v16; // rax
  int v17; // ecx
  char result; // al
  __int64 v19; // r8
  int v20; // r14d
  int v21; // ebp
  char v22; // bl
  __int64 v23; // rax
  unsigned int v24; // r8d
  char v25; // bl
  __int64 v26; // rax
  __int64 v27; // rdx
  char v28; // bl
  __int64 v29; // rax
  __int64 v30; // rbp
  unsigned int v31; // ecx
  __int64 v32; // rdx
  char v33; // r14
  __int64 v34; // rax
  unsigned int v35; // edx
  __int64 v36; // [rsp+20h] [rbp-68h]
  __int64 v37; // [rsp+28h] [rbp-60h]
  __int64 v38; // [rsp+38h] [rbp-50h]
  __int64 v39; // [rsp+40h] [rbp-48h]
  __int64 v40; // [rsp+A8h] [rbp+20h]

  v4 = a2;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    UserSessionState = W32GetUserSessionState(0LL, WPP_GLOBAL_Control);
    HIDWORD(v39) = HIDWORD(a1);
    WPP_RECORDER_AND_TRACE_SF_qdD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      v36,
      v37,
      0x2Au,
      v38);
  }
  v10 = PtiCurrent();
  LOBYTE(v11) = 24;
  v12 = *((_QWORD *)v10 + 62);
  v13 = HMValidateHandleWithDescriptor(a1, v11, 0x10u);
  v14 = v13;
  if ( !v13 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v15,
        *(void **)(v16 + 56744),
        3u,
        0xEu,
        0x2Bu,
        (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
        a1);
    }
    v17 = 1401;
LABEL_20:
    UserSetLastError(v17);
    return 0;
  }
  v19 = *(_QWORD *)(v13 + 40);
  v20 = *(_DWORD *)(a3 + 4);
  v21 = *(_DWORD *)(v19 + 96);
  if ( v21 != v20 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v22 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      WPP_RECORDER_AND_TRACE_SF_qDD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v22,
        *(void **)(v23 + 56744),
        3u,
        0xEu,
        0x2Cu,
        (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
        a1,
        v20,
        v21);
    }
    return 0;
  }
  v24 = *(_DWORD *)(v19 + 44);
  if ( (unsigned int)v4 > v24 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
      LODWORD(v39) = v4;
      WPP_RECORDER_AND_TRACE_SF_dq(
        WPP_GLOBAL_Control->Logger,
        v6,
        v25,
        *(void **)(v26 + 56744),
        3u,
        0xEu,
        0x2Du,
        (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
        v39,
        a1);
    }
    v17 = 87;
    goto LABEL_20;
  }
  if ( !Menus::EnsureMenuItemCapacity(v12, v13, v24 + 1) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v28 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v27);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v6,
        v28,
        *(void **)(v29 + 56744),
        3u,
        0xEu,
        0x2Eu,
        (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
        a1);
    }
    return 0;
  }
  v40 = *(_QWORD *)(v14 + 88);
  v30 = v40 + 112 * v4;
  v31 = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 44LL);
  if ( (unsigned int)v4 < v31 )
  {
    memmove((void *)(v30 + 112), (const void *)(v40 + 112 * v4), 112LL * (v31 - (unsigned int)v4));
  }
  memset_0((void *)v30, 0, 0x70uLL);
  Menus::AdjustSubMenuReferenceIndexes(v14, v4, 1);
  if ( !Menus::ApplyMenuItemOperation(v12, v14, v30, v4, a3) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v33 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v6,
        v33,
        *(void **)(v34 + 56744),
        3u,
        0xEu,
        0x2Fu,
        (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
        a1,
        v4);
    }
    v35 = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 44LL);
    if ( (unsigned int)v4 < v35 )
    {
      memmove((void *)v30, (const void *)(v30 + 112), 112LL * (v35 - (unsigned int)v4));
    }
    memset_0((void *)(v40 + 112LL * *(unsigned int *)(*(_QWORD *)(v14 + 40) + 44LL)), 0, 0x70uLL);
    Menus::AdjustSubMenuReferenceIndexes(v14, v4 + 1, -1);
    return 0;
  }
  ++*(_DWORD *)(*(_QWORD *)(v14 + 40) + 44LL);
  Menus::InvalidateMenuLayout(v14);
  result = 1;
  *(_DWORD *)(a3 + 4) = *(_DWORD *)(*(_QWORD *)(v14 + 40) + 96LL);
  return result;
}
