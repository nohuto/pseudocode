/*
 * XREFs of Menus::SetItemState
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     AccessMaskFromMenuItemInfo
 *     HMValidateHandleWithDescriptor
 *     Menus::AdvanceMenuGeneration
 *     Menus::InvalidateMenuLayout
 *     Menus::UpdateCloseButtonIfNeeded
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qdD
 */

char __fastcall Menus::SetItemState(__int64 a1, unsigned int *a2)
{
  char v4; // bp
  char v5; // r15
  char v6; // r14
  __int64 UserSessionState; // rax
  unsigned int v8; // edx
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  char v17; // cl
  _DWORD *v18; // rdx
  char v19; // r8
  int v20; // r9d
  unsigned int v21; // eax
  unsigned int v22; // ecx
  char result; // al
  char v24; // di
  int v25; // ebx
  __int64 v26; // rax
  __int64 v27; // [rsp+20h] [rbp-68h]
  __int64 v28; // [rsp+28h] [rbp-60h]
  __int64 v29; // [rsp+38h] [rbp-50h]

  v4 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    UserSessionState = W32GetUserSessionState(a1);
    WPP_RECORDER_AND_TRACE_SF_qdD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      v27,
      v28,
      0x25u,
      v29);
  }
  v8 = a2[2];
  if ( (v8 & 0xFFFFFEFE) == 0 )
  {
    v9 = AccessMaskFromMenuItemInfo(a1, v8, a2[3]);
    LOBYTE(v10) = 24;
    v11 = HMValidateHandleWithDescriptor(a1, v10, v9);
    v12 = v11;
    if ( !v11
      || (v13 = *(_QWORD *)(v11 + 88), v14 = *(_QWORD *)(v11 + 40), *(_DWORD *)(v14 + 96) != a2[1])
      || (v15 = *a2, (unsigned int)v15 >= *(_DWORD *)(v14 + 44))
      || !v13 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v4 = 0;
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v25 = *a2;
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v4,
          v24,
          *(void **)(v26 + 56744),
          3u,
          0xEu,
          0x26u,
          (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
          a1,
          v25);
      }
      return 0;
    }
    v16 = 112 * v15;
    v17 = 0;
    v18 = (_DWORD *)(v13 + v16);
    v19 = 0;
    v20 = v18[2];
    if ( (a2[2] & 1) != 0 )
    {
      v21 = v18[1];
      v19 = 1;
      v22 = a2[3];
      v18[1] = v22;
      v17 = ((v21 >> 12) ^ (v22 >> 12)) & 1;
    }
    if ( (a2[2] & 0x100) != 0 )
    {
      *v18 = a2[4];
    }
    else if ( !v17 )
    {
      if ( v19 )
      {
        Menus::AdvanceMenuGeneration(v12);
      }
      goto LABEL_25;
    }
    Menus::InvalidateMenuLayout(v12);
LABEL_25:
    Menus::UpdateCloseButtonIfNeeded(v12, v20);
    result = 1;
    a2[1] = *(_DWORD *)(*(_QWORD *)(v12 + 40) + 96LL);
    return result;
  }
  UserSetLastError(87);
  return 0;
}
