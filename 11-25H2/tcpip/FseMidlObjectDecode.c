/*
 * XREFs of FseMidlObjectDecode @ 0x1401AF5CC
 * Callers:
 *     FseProcessRpcEncodedMessageData @ 0x1401AF9E0 (FseProcessRpcEncodedMessageData.c)
 * Callees:
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall FseMidlObjectDecode(void (__fastcall *a1)(__int64, _QWORD *), void *a2, unsigned int a3, _QWORD *a4)
{
  size_t v5; // rsi
  void (__fastcall *v7)(__int64, _QWORD *); // r13
  unsigned int v8; // ebx
  char v9; // r12
  void *v10; // rsi
  size_t v11; // r13
  void *Pool2; // rax
  int v13; // eax
  __int64 v15; // [rsp+28h] [rbp-50h] BYREF
  void *v16; // [rsp+30h] [rbp-48h]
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
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Du, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids);
  v11 = v5;
  Pool2 = (void *)ExAllocatePool2(64LL, v5, 1817015110LL);
  v10 = Pool2;
  v16 = Pool2;
  if ( Pool2 )
  {
    v9 = 1;
    memmove(Pool2, a2, v11);
    v7 = a1;
LABEL_12:
    v13 = MesDecodeBufferHandleCreate(v10, a3, &v15);
    if ( v13 )
    {
      v8 = -1073741823;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Fu,
          (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids,
          v13);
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
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            LOWORD(v17[0]) + 49,
            (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids);
      }
    }
    goto LABEL_21;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Eu, (__int64)&WPP_3a5f3f098c093d2b029563ca2977dda7_Traceguids);
  v8 = -1073741801;
LABEL_21:
  if ( v15 )
    MesHandleFree(v15);
  if ( v9 )
    ExFreePoolWithTag(v10, 0x6C4D7346u);
  return v8;
}
