/*
 * XREFs of FseMidlObjectDecode
 * Callers:
 *     FseProcessRpcEncodedMessageData
 * Callees:
 *     _guard_dispatch_icall
 *     memmove
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall FseMidlObjectDecode(void (__fastcall *a1)(__int64, _QWORD *), void *a2, unsigned int a3, _QWORD *a4)
{
  SIZE_T v5; // rsi
  void (__fastcall *v7)(__int64, _QWORD *); // r13
  unsigned int v8; // ebx
  char v9; // r12
  void *v10; // rsi
  size_t v11; // r13
  PVOID Pool2; // rax
  int v13; // eax
  __int64 v15; // [rsp+28h] [rbp-50h] BYREF
  PVOID v16; // [rsp+30h] [rbp-48h]
  _QWORD v17[8]; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  v7 = a1;
  v8 = 0;
  v17[0] = 0LL;
  v15 = 0LL;
  v9 = 0;
  *a4 = 0LL;
  if ( ((unsigned __int8)a2 & 7) == 0 )
  {
    v10 = a2;
    v16 = a2;
    goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Du, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids);
  }
  v11 = v5;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'lMsF');
  v10 = Pool2;
  v16 = Pool2;
  if ( Pool2 )
  {
    v9 = 1;
    memmove(Pool2, a2, v11);
    v7 = a1;
LABEL_12:
    v13 = MesDecodeBufferHandleCreate((__int64)v10, a3, (__int64)&v15);
    if ( v13 )
    {
      v8 = -1073741823;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x2Fu, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids, v13);
      }
    }
    else
    {
      v7(v15, v17);
      if ( v17[0] )
      {
        *a4 = v17[0];
      }
      else
      {
        v8 = -1073741801;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
        {
          WPP_SF_(
            WPP_GLOBAL_Control->Logger,
            LOWORD(v17[0]) + 49,
            (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids);
        }
      }
    }
    goto LABEL_21;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Eu, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids);
  }
  v8 = -1073741801;
LABEL_21:
  if ( v15 )
  {
    MesHandleFree(v15);
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v10, 'lMsF');
  }
  return v8;
}
