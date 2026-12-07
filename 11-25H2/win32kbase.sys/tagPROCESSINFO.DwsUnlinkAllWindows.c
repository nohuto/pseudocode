/*
 * XREFs of ?DwsUnlinkAllWindows@tagPROCESSINFO@@QEAAXXZ
 * Callers:
 *     DestroyProcessInfo
 * Callees:
 *     GreDeleteFastMutex
 *     WPP_RECORDER_AND_TRACE_SF_Dq
 */

void __fastcall tagPROCESSINFO::DwsUnlinkAllWindows(tagPROCESSINFO *this)
{
  _QWORD *v1; // rax
  _QWORD *v3; // rdx
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD **v7; // rsi
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  char *v10; // r14
  char v11; // r15
  char v12; // r12
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  char **v15; // rax
  __int64 v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+30h] [rbp-38h]
  __int64 v19; // [rsp+38h] [rbp-30h]

  v1 = (_QWORD *)((char *)this + 1136);
  v3 = (_QWORD *)*((_QWORD *)this + 142);
  if ( v3 != (_QWORD *)((char *)this + 1136) )
  {
    if ( (_QWORD *)v3[1] != v1 )
    {
      goto LABEL_26;
    }
    v4 = (_QWORD *)*((_QWORD *)this + 143);
    if ( (_QWORD *)*v4 != v1 )
    {
      goto LABEL_26;
    }
    *v4 = v3;
    v3[1] = v4;
    v1[1] = v1;
    *v1 = v1;
  }
  v5 = (_QWORD *)((char *)this + 1152);
  v6 = (_QWORD *)*((_QWORD *)this + 144);
  if ( v6 != (_QWORD *)((char *)this + 1152) )
  {
    if ( (_QWORD *)v6[1] == v5 )
    {
      v3 = (_QWORD *)*((_QWORD *)this + 145);
      if ( (_QWORD *)*v3 == v5 )
      {
        *v3 = v6;
        v6[1] = v3;
        *((_QWORD *)this + 145) = (char *)this + 1152;
        *v5 = v5;
        goto LABEL_9;
      }
    }
LABEL_26:
    __fastfail(3u);
  }
LABEL_9:
  v7 = (_QWORD **)((char *)this + 1184);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == v7 )
    {
      break;
    }
    if ( (_QWORD **)v8[1] != v7 )
    {
      goto LABEL_26;
    }
    v9 = (_QWORD *)*v8;
    if ( *(_QWORD **)(*v8 + 8LL) != v8 )
    {
      goto LABEL_26;
    }
    *v7 = v9;
    v10 = (char *)(v8 - 5);
    v9[1] = v7;
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v3);
      WPP_RECORDER_AND_TRACE_SF_Dq(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(UserSessionState + 56728),
        v16,
        v17,
        v18,
        v19);
    }
    v14 = *((_QWORD *)v10 + 3);
    if ( *(char **)(v14 + 8) != v10 + 24 )
    {
      goto LABEL_26;
    }
    v15 = (char **)*((_QWORD *)v10 + 4);
    if ( *v15 != v10 + 24 )
    {
      goto LABEL_26;
    }
    *v15 = (char *)v14;
    *(_QWORD *)(v14 + 8) = v15;
    if ( v15 == (char **)v14 )
    {
      *(_DWORD *)(*(_QWORD *)v10 + 380LL) &= ~0x8000000u;
    }
    GreDeleteFastMutex(v10);
  }
}
