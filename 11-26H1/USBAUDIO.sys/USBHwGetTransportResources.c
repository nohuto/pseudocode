/*
 * XREFs of USBHwGetTransportResources
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall USBHwGetTransportResources(int a1, _QWORD *a2, _BYTE *a3, unsigned int *a4)
{
  __int64 v4; // rax
  __int64 v8; // rsi
  __int64 v9; // r14
  PKSDEVICE Device; // rcx
  char v11; // bp
  char v12; // dl
  unsigned int v13; // ebx
  char v14; // dl
  unsigned int *v15; // rdx
  char v16; // dl
  __int64 v17; // rsi
  char v18; // dl
  char v19; // dl
  char v20; // dl
  unsigned int v21; // ebx
  size_t v22; // r8
  char v23; // dl
  char v24; // dl
  unsigned __int8 *v25; // rdx
  unsigned int v26; // esi
  char v27; // dl
  __int64 v29; // [rsp+20h] [rbp-78h]

  v4 = a2[2];
  v8 = *(_QWORD *)(v4 + 152);
  v9 = *(_QWORD *)(v4 + 144);
  Device = KsGetDevice(a2);
  v11 = 1;
  if ( !Device )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
      || (v12 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v12 = 0;
    }
    if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v29,
        9u,
        0xAu,
        (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
    }
    goto LABEL_9;
  }
  switch ( a1 )
  {
    case 0:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v24 = 0;
      }
      if ( v24 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v29,
          9u,
          0xBu,
          (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
      }
      v25 = *(unsigned __int8 **)(v9 + 136);
      if ( v25 )
      {
        v26 = *v25;
        if ( *a4 )
        {
          if ( *a4 < v26 )
          {
            goto LABEL_95;
          }
          v13 = 0;
          memmove(a3, v25, *v25);
        }
        else
        {
          v13 = -1073741789;
        }
        *a4 = v26;
        goto LABEL_98;
      }
      goto LABEL_91;
    case 1:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v23 = 0;
      }
      if ( v23 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v29,
          9u,
          0xCu,
          (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
      }
      v15 = *(unsigned int **)(v9 + 168);
      break;
    case 2:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v20 = 0;
      }
      if ( v20 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v29,
          9u,
          0xEu,
          (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
      }
      v15 = *(unsigned int **)(v8 + 96);
      goto LABEL_62;
    case 3:
      goto LABEL_34;
    case 5:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v16 = 0;
      }
      if ( v16 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v29,
          9u,
          0xDu,
          (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
      }
      v15 = *(unsigned int **)(v9 + 176);
      break;
    case 6:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
        || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v14 = 0;
      }
      if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v29,
          9u,
          0xFu,
          (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
      }
      v15 = *(unsigned int **)(v8 + 104);
LABEL_62:
      if ( v15 )
      {
        v21 = 82;
        if ( *v15 < 0x52 )
        {
          v21 = *v15;
        }
        if ( !*a4 )
        {
          goto LABEL_66;
        }
        if ( *a4 < v21 )
        {
          goto LABEL_95;
        }
        v22 = v21;
        goto LABEL_81;
      }
      goto LABEL_91;
    case 7:
LABEL_34:
      v17 = *((_QWORD *)Device->Context + 9);
      if ( a1 == 3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v18 = 0;
        }
        if ( v18 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v18,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v29,
            9u,
            0x12u,
            (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
          || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v19 = 0;
        }
        if ( v19 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v19,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v29,
            9u,
            0x13u,
            (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
        }
      }
      if ( !*a4 )
      {
        *a4 = 4;
LABEL_51:
        v13 = -1073741789;
        goto LABEL_98;
      }
      if ( *a4 >= 4 )
      {
        *(_WORD *)a3 = *(_WORD *)(v17 + 8);
        a3[2] = *(_BYTE *)(v9 + 186);
        a3[3] = *(_BYTE *)(v9 + 187);
        *a4 = 4;
LABEL_82:
        v13 = 0;
        goto LABEL_98;
      }
LABEL_95:
      v13 = -1073741811;
      goto LABEL_98;
    default:
      v13 = -1073741811;
      *a4 = 0;
      goto LABEL_98;
  }
  if ( v15 )
  {
    v21 = *(unsigned __int8 *)v15;
    if ( !*a4 )
    {
LABEL_66:
      *a4 = v21;
      goto LABEL_51;
    }
    if ( *a4 < v21 )
    {
      goto LABEL_95;
    }
    v22 = *(unsigned __int8 *)v15;
LABEL_81:
    memmove(a3, v15, v22);
    *a4 = v21;
    goto LABEL_82;
  }
LABEL_91:
  *a4 = 0;
LABEL_9:
  v13 = -1073741437;
LABEL_98:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v27 = 0;
  }
  if ( *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( v27 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v27,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      v29,
      9u,
      0x14u,
      (GUID *)&WPP_68bc925086c8316417fde9e8de5eb485_Traceguids);
  }
  return v13;
}
