/*
 * XREFs of Menus::SetItemState
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     AccessMaskFromMenuItemInfo
 *     HMValidateHandleNoSecure
 *     HMValidateHandleWithDescriptor
 *     Menus::AdvanceMenuGeneration
 *     Menus::FindSystemMinimizeItem
 *     Menus::GetWindowSystemMenuPopup
 *     Menus::InvalidateMenuLayout
 *     Menus::UpdateCloseButtonIfNeeded
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     WPP_RECORDER_AND_TRACE_SF_qdD
 */

char __fastcall Menus::SetItemState(__int64 a1, unsigned int *a2, int a3)
{
  char v6; // bp
  char v7; // r15
  char v8; // si
  __int64 UserSessionState; // rax
  unsigned int v10; // edx
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  _DWORD *v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rax
  char v18; // cl
  unsigned int *v19; // rsi
  char v20; // r8
  int v21; // r12d
  unsigned int v22; // ebx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r15
  __int64 v26; // rax
  __int64 WindowSystemMenuPopup; // rax
  __int64 v28; // rcx
  char v29; // dl
  int v30; // eax
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // eax
  char result; // al
  char v35; // di
  int v36; // ebx
  __int64 v37; // rax
  __int64 v38; // [rsp+20h] [rbp-68h]
  __int64 v39; // [rsp+28h] [rbp-60h]
  __int64 v40; // [rsp+38h] [rbp-50h]
  __int64 v41; // [rsp+98h] [rbp+10h] BYREF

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
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qdD(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      v38,
      v39,
      0x25u,
      v40);
  }
  v10 = a2[2];
  if ( (v10 & 0xFFFFFEFE) == 0 )
  {
    v11 = AccessMaskFromMenuItemInfo(a1, v10, a2[3]);
    LOBYTE(v12) = 24;
    v13 = HMValidateHandleWithDescriptor(a1, v12, v11);
    v15 = v13;
    if ( !v13
      || (v14 = *(_DWORD **)(v13 + 40), v16 = *(_QWORD *)(v13 + 88), v14[24] != a2[1])
      || (v17 = *a2, (unsigned int)v17 >= v14[11])
      || !v16 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v6 = 0;
      }
      v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v36 = *a2;
        v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v6,
          v35,
          *(void **)(v37 + 56744),
          3u,
          0xEu,
          0x26u,
          (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
          a1,
          v36);
      }
      return 0;
    }
    v18 = 0;
    v19 = (unsigned int *)(v16 + 112 * v17);
    v20 = 0;
    v21 = v19[2];
    if ( (a2[2] & 1) == 0 )
    {
LABEL_44:
      if ( (a2[2] & 0x100) != 0 )
      {
        v33 = a2[4];
        *v19 = v33;
        if ( (v33 & 0x800) != 0 )
        {
          v19[1] |= 3u;
          if ( v21 == 61472 )
          {
            *(_DWORD *)(*(_QWORD *)(v15 + 40) + 40LL) &= ~0x1000u;
          }
        }
      }
      else if ( !v18 )
      {
        if ( v20 )
        {
          Menus::AdvanceMenuGeneration(v15);
        }
        goto LABEL_52;
      }
      Menus::InvalidateMenuLayout(v15);
LABEL_52:
      Menus::UpdateCloseButtonIfNeeded(v15, v21);
      result = 1;
      a2[1] = *(_DWORD *)(*(_QWORD *)(v15 + 40) + 96LL);
      return result;
    }
    v22 = a2[3];
    if ( a3 != 18 )
    {
      if ( a3 == 19 )
      {
        v22 = v19[1] ^ ((unsigned __int8)v19[1] ^ (unsigned __int8)v22) & 3;
        if ( v21 == 61472 )
        {
          v14[10] &= ~0x1000u;
        }
      }
      else if ( v21 == 61472 )
      {
        v22 ^= (v19[1] ^ v22) & 3;
      }
LABEL_43:
      v20 = 1;
      v32 = v19[1] >> 12;
      v19[1] = v22;
      v18 = ((v22 >> 12) ^ v32) & 1;
      goto LABEL_44;
    }
    v23 = HMValidateHandleNoSecure(*((_QWORD *)a2 + 4), 1);
    v25 = v23;
    if ( v21 != 61472 )
    {
      return 0;
    }
    if ( !v23 )
    {
      return 0;
    }
    v26 = *(_QWORD *)(v23 + 40);
    if ( (*(_BYTE *)(v26 + 30) & 8) == 0 || (*v19 & 0x800) != 0 )
    {
      return 0;
    }
    if ( *(_QWORD *)(v26 + 352) )
    {
      v41 = 0LL;
      WindowSystemMenuPopup = Menus::GetWindowSystemMenuPopup(v25, v24);
      if ( (unsigned int *)Menus::FindSystemMinimizeItem(WindowSystemMenuPopup, &v41) != v19 || v41 != v15 )
      {
        return 0;
      }
    }
    else if ( *(_QWORD *)(*(_QWORD *)(v15 + 40) + 88LL) != *((_QWORD *)a2 + 4) )
    {
      return 0;
    }
    v28 = *(_QWORD *)(v25 + 40);
    if ( (*(_BYTE *)(v28 + 31) & 0x20) != 0 )
    {
      v29 = 1;
    }
    else
    {
      v29 = 0;
      if ( (*(_BYTE *)(v28 + 30) & 2) != 0 )
      {
        v30 = 0;
        goto LABEL_31;
      }
    }
    v30 = 3;
LABEL_31:
    if ( (v22 & 3) != v30 )
    {
      return 0;
    }
    v31 = v19[1];
    v22 = v30 | v31 & 0xFFFFFFFC;
    if ( v29 )
    {
      if ( (v31 & 3) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)(v15 + 40) + 40LL) |= 0x1000u;
      }
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(v15 + 40) + 40LL) &= ~0x1000u;
    }
    goto LABEL_43;
  }
  UserSetLastError(87);
  return 0;
}
