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
  __int64 v4; // rcx
  _WORD *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  char v8; // di
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // rax
  __int64 Prop; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 UserSessionState; // rax
  __int64 v22; // rdx
  __int16 v23; // ax
  _WORD *v24; // rax
  char v25; // si
  __int64 v26; // rax
  __int64 v27; // [rsp+30h] [rbp-D0h]
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+58h] [rbp-A8h]
  int v30; // [rsp+5Ch] [rbp-A4h]
  _QWORD *v31; // [rsp+60h] [rbp-A0h]
  _QWORD v32[2]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v33[261]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v34[267]; // [rsp+28Ah] [rbp+18Ah] BYREF

  memset_0(v32, 0, 0x428uLL);
  v30 = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(v4) + 50984) )
  {
    if ( a1 == (HWND)0xFFFF )
    {
LABEL_13:
      v32[0] = a1;
      v31 = v32;
      v28 = 0LL;
      v29 = 1064;
      v16 = *(_QWORD *)(W32GetUserSessionState(v5) + 21056);
      v17 = *(_QWORD *)(v16 + 752);
      v18 = *(_QWORD *)(W32GetUserSessionState(v16) + 50984);
      v19 = *(_QWORD *)(*(_QWORD *)(v18 + 40) + 120LL);
      UserSessionState = W32GetUserSessionState(v18);
      LODWORD(v27) = 0;
      SfnCOPYDATA(*(__int64 **)(UserSessionState + 50984), 0x329u, a2, (__int64)&v28, v19, v17, v27, 0LL);
      return 0LL;
    }
    v6 = ValidateHwndEx((__int64)a1, 0LL, 0LL);
    if ( !a2 )
    {
      if ( v6 )
      {
        *(_DWORD *)(v6 + 380) &= ~0x400000u;
      }
      goto LABEL_13;
    }
    v7 = v6;
    if ( v6 )
    {
      v8 = 1;
      v9 = v6 + 40;
      if ( *(_QWORD *)v6 == *(_QWORD *)(W32GetUserSessionState(v5) + 20296) )
      {
        a2 = 2LL;
        goto LABEL_7;
      }
      if ( *(_DWORD *)(*(_QWORD *)v9 + 236LL) == 1 )
      {
LABEL_7:
        *(_DWORD *)(v7 + 380) |= 0x400000u;
        v32[1] = GetWindowIcon(v7, 1LL);
        v10 = *(_QWORD *)v9;
        v11 = 261LL;
        v12 = *(unsigned int *)(v10 + 184);
        if ( (_DWORD)v12 )
        {
          v13 = ((unsigned __int64)(unsigned int)v12 >> 1) + 1;
          if ( v13 > 0x105 )
          {
            v13 = 261LL;
          }
          RtlStringCchCopyW((char *)v34, v13, *(char **)(v7 + 184));
        }
        else
        {
          v34[0] = 0;
        }
        v14 = W32GetUserSessionState(v12);
        Prop = GetProp(v7, *(unsigned __int16 *)(v14 + 42552), 1u);
        if ( Prop )
        {
          v22 = Prop - (_QWORD)v33;
          v5 = v33;
          do
          {
            if ( v11 == -2147483385 )
            {
              break;
            }
            v23 = *(_WORD *)((char *)v5 + v22);
            if ( !v23 )
            {
              break;
            }
            *v5++ = v23;
            --v11;
          }
          while ( v11 );
          v24 = v5 - 1;
          if ( v11 )
          {
            v24 = v5;
          }
          *v24 = 0;
        }
        else
        {
          v33[0] = 0;
        }
        goto LABEL_13;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x400) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v8 = 0;
      }
      v25 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v8,
          v25,
          *(void **)(v26 + 56744),
          4u,
          0xBu,
          0xFu,
          (GUID *)&WPP_3d0f1e76732a33719bfd44f43d74b593_Traceguids,
          v7);
      }
    }
  }
  return 0LL;
}
