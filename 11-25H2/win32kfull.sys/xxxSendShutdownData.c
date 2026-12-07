/*
 * XREFs of ?xxxSendShutdownData@@YA_JPEAUHWND__@@_K@Z
 * Callers:
 *     xxxProcessEventMessage
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _GetProp
 *     _GetWindowIcon
 *     memset_0
 *     SfnCOPYDATA
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall xxxSendShutdownData(HWND a1, ULONG_PTR a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 Prop; // rdx
  _WORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  char v11; // di
  __int64 v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rsi
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 UserSessionState; // rax
  __int16 v27; // ax
  _WORD *v28; // rax
  char v29; // si
  __int64 v30; // rax
  __int64 v31; // [rsp+30h] [rbp-D0h]
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  int v33; // [rsp+58h] [rbp-A8h]
  int v34; // [rsp+5Ch] [rbp-A4h]
  _QWORD *v35; // [rsp+60h] [rbp-A0h]
  _QWORD v36[2]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v37[261]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v38[267]; // [rsp+28Ah] [rbp+18Ah] BYREF

  memset_0(v36, 0, 0x428uLL);
  v34 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(v5, v4) + 50984) )
  {
    if ( a1 == (HWND)0xFFFF )
    {
LABEL_13:
      v36[0] = a1;
      v35 = v36;
      v32 = 0LL;
      v33 = 1064;
      v19 = *(_QWORD *)(W32GetUserSessionState(v7, Prop) + 21056);
      v20 = *(_QWORD *)(v19 + 752);
      v22 = *(_QWORD *)(W32GetUserSessionState(v19, v21) + 50984);
      v23 = *(_QWORD *)(*(_QWORD *)(v22 + 40) + 120LL);
      UserSessionState = W32GetUserSessionState(v22, v24);
      LODWORD(v31) = 0;
      SfnCOPYDATA(*(__int64 **)(UserSessionState + 50984), 0x329u, a2, (__int64)&v32, v23, v20, v31, 0LL);
      return 0LL;
    }
    v8 = ValidateHwndEx((__int64)a1, 0LL, 0LL);
    if ( !a2 )
    {
      if ( v8 )
      {
        *(_DWORD *)(v8 + 380) &= ~0x400000u;
      }
      goto LABEL_13;
    }
    v9 = v8;
    if ( v8 )
    {
      v11 = 1;
      v12 = v8 + 40;
      if ( *(_QWORD *)v8 == *(_QWORD *)(W32GetUserSessionState(v7, Prop) + 20296) )
      {
        a2 = 2LL;
        goto LABEL_7;
      }
      if ( *(_DWORD *)(*(_QWORD *)v12 + 236LL) == 1 )
      {
LABEL_7:
        *(_DWORD *)(v9 + 380) |= 0x400000u;
        v36[1] = GetWindowIcon(v9, 1);
        v14 = *(_QWORD *)v12;
        v15 = 261LL;
        v16 = *(unsigned int *)(v14 + 184);
        if ( (_DWORD)v16 )
        {
          v17 = ((unsigned __int64)(unsigned int)v16 >> 1) + 1;
          if ( v17 > 0x105 )
          {
            v17 = 261LL;
          }
          RtlStringCchCopyW((char *)v38, v17, *(char **)(v9 + 184));
        }
        else
        {
          v38[0] = 0;
        }
        v18 = W32GetUserSessionState(v16, v13);
        Prop = GetProp(v9, *(unsigned __int16 *)(v18 + 42552), 1u);
        if ( Prop )
        {
          Prop -= (__int64)v37;
          v7 = v37;
          do
          {
            if ( v15 == -2147483385 )
            {
              break;
            }
            v27 = *(_WORD *)((char *)v7 + Prop);
            if ( !v27 )
            {
              break;
            }
            *v7++ = v27;
            --v15;
          }
          while ( v15 );
          v28 = v7 - 1;
          if ( v15 )
          {
            v28 = v7;
          }
          *v28 = 0;
        }
        else
        {
          v37[0] = 0;
        }
        goto LABEL_13;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v11 = 0;
      }
      v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v11,
          v29,
          *(void **)(v30 + 56744),
          4u,
          0xBu,
          0xFu,
          (GUID *)&WPP_3d0f1e76732a33719bfd44f43d74b593_Traceguids,
          v9);
      }
    }
  }
  return 0LL;
}
