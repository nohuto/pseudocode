/*
 * XREFs of FseProcessIncomingMessages @ 0x1401B1C98
 * Callers:
 *     OnReceiveComplete @ 0x1401B2B60 (OnReceiveComplete.c)
 * Callees:
 *     WPP_SF_ @ 0x140145784 (WPP_SF_.c)
 *     WPP_SF__guid_d @ 0x14016FF6C (WPP_SF__guid_d.c)
 *     WPP_SF__guid_ @ 0x1401AF0D0 (WPP_SF__guid_.c)
 *     Feature_3924026683__private_IsEnabledDeviceUsageNoInline @ 0x1401B19A4 (Feature_3924026683__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_980048185__private_IsEnabledDeviceUsageNoInline @ 0x1401B19F8 (Feature_980048185__private_IsEnabledDeviceUsageNoInline.c)
 *     FseProcessIncomingMessage @ 0x1401B1B70 (FseProcessIncomingMessage.c)
 *     WPP_SF__guid_DD @ 0x1401B3170 (WPP_SF__guid_DD.c)
 *     WPP_SF__guid_DDD @ 0x1401B31D8 (WPP_SF__guid_DDD.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

char __fastcall FseProcessIncomingMessages(__int64 a1, __int64 a2)
{
  unsigned int *v2; // r14
  size_t v3; // rsi
  __int64 v4; // rdi
  unsigned int v5; // eax
  __int64 v6; // r15
  unsigned int v7; // ebx
  bool v8; // zf
  __int64 v9; // r8
  unsigned int v10; // eax
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  void *v14; // rcx
  PDEVICE_OBJECT v15; // rcx
  unsigned __int16 v16; // dx
  size_t v17; // r8
  unsigned int v18; // ebp
  unsigned int v19; // eax
  __int64 v20; // r8
  PDEVICE_OBJECT v21; // rcx
  __int64 v22; // rdx
  size_t v23; // r8
  size_t v24; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v26; // eax
  __int64 v27; // rcx
  unsigned int v28; // eax
  int v29; // ecx
  __int64 v30; // r8
  __int64 v31; // rax
  _OWORD v33[2]; // [rsp+48h] [rbp-50h] BYREF

  v2 = *(unsigned int **)(a1 + 48);
  v3 = *(unsigned int *)(a2 + 56);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 168LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF__guid_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x26u,
      (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids,
      v4 + 24,
      v3);
  if ( *(_DWORD *)(v4 + 1160) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF__guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x27u,
        (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids,
        v4 + 24);
    v5 = *(_DWORD *)(v4 + 1160);
    if ( v5 >= 4 )
    {
      v6 = v4 + 136;
      v7 = *(_DWORD *)(v4 + 136);
      v8 = (unsigned int)Feature_3924026683__private_IsEnabledDeviceUsageNoInline() == 0;
      v10 = v7 - 33;
      if ( v8 )
      {
        if ( v10 > 0x3DF )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
            return 0;
          v12 = 41LL;
          goto LABEL_38;
        }
        goto LABEL_15;
      }
      if ( v10 <= 0x3DF )
      {
LABEL_15:
        v13 = *(unsigned int *)(v4 + 1160);
        v14 = (void *)(v13 + v4 + 136);
        if ( (unsigned int)v3 < v7 - (unsigned int)v13 )
        {
          memmove(v14, v2, v3);
          *(_DWORD *)(v4 + 1160) += v3;
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
            return 1;
          v16 = 42;
          goto LABEL_50;
        }
        v17 = v7 - (unsigned int)v13;
        goto LABEL_52;
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
        return 0;
      v12 = 40LL;
LABEL_38:
      WPP_SF__guid_DDD(*((_QWORD *)v11 + 3), v12, v9, v4 + 24, v7);
      return 0;
    }
    v18 = 32 - v5;
    if ( (unsigned int)v3 >= 32 - v5 )
    {
      v6 = v4 + 136;
      v23 = *(unsigned int *)(v4 + 1160);
      v24 = v23;
      v33[0] = 0LL;
      memmove(v33, (const void *)(v4 + 136), v23);
      memmove((char *)v33 + v24, v2, v18);
      IsEnabledDeviceUsageNoInline = Feature_3924026683__private_IsEnabledDeviceUsageNoInline();
      v7 = v33[0];
      v8 = IsEnabledDeviceUsageNoInline == 0;
      v26 = LODWORD(v33[0]) - 33;
      if ( v8 )
      {
        if ( v26 > 0x3DF )
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
            return 0;
          v12 = 46LL;
          goto LABEL_38;
        }
      }
      else if ( v26 > 0x3DF )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
          return 0;
        v12 = 45LL;
        goto LABEL_38;
      }
      v27 = *(unsigned int *)(v4 + 1160);
      if ( (unsigned int)v3 >= LODWORD(v33[0]) - (int)v27 )
      {
        v17 = (unsigned int)(LODWORD(v33[0]) - v27);
        v14 = (void *)(v4 + v27 + 136);
LABEL_52:
        memmove(v14, v2, v17);
        v29 = *(_DWORD *)(v4 + 1160);
        LODWORD(v3) = v29 - v7 + v3;
        v2 = (unsigned int *)((char *)v2 + v7 - v29);
        FseProcessIncomingMessage(v4, v6, v7);
        *(_DWORD *)(v4 + 1160) = 0;
        goto LABEL_53;
      }
      if ( (unsigned int)Feature_3924026683__private_IsEnabledDeviceUsageNoInline() )
      {
        v28 = *(_DWORD *)(v4 + 1160);
        v20 = v28 + (unsigned int)v3;
        if ( (unsigned int)v20 < v28 || (unsigned int)v20 > 0x400 )
        {
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
            return 0;
          v22 = 47LL;
LABEL_72:
          WPP_SF__guid_DD(*((_QWORD *)v21 + 3), v22, v20, v4 + 24, v20);
          return 0;
        }
      }
      memmove((void *)(v4 + *(unsigned int *)(v4 + 1160) + 136LL), v2, v3);
      *(_DWORD *)(v4 + 1160) += v3;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
        return 1;
      v16 = 48;
    }
    else
    {
      if ( (unsigned int)Feature_3924026683__private_IsEnabledDeviceUsageNoInline() )
      {
        v19 = *(_DWORD *)(v4 + 1160);
        v20 = v19 + (unsigned int)v3;
        if ( (unsigned int)v20 < v19 || (unsigned int)v20 > 0x400 )
        {
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
            return 0;
          v22 = 43LL;
          goto LABEL_72;
        }
      }
      memmove((void *)(v4 + *(unsigned int *)(v4 + 1160) + 136LL), v2, v3);
      *(_DWORD *)(v4 + 1160) += v3;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
        return 1;
      v16 = 44;
    }
LABEL_50:
    WPP_SF_(*((_QWORD *)v15 + 3), v16, (__int64)&WPP_a0978d4c45233579fdbe772de3b242a5_Traceguids);
    return 1;
  }
LABEL_53:
  if ( !(_DWORD)v3 )
    return 1;
  while ( 1 )
  {
    if ( (unsigned int)v3 <= 0x20 )
    {
      Feature_3924026683__private_IsEnabledDeviceUsageNoInline();
LABEL_75:
      memmove((void *)(v4 + 136), v2, (unsigned int)v3);
      *(_DWORD *)(v4 + 1160) = v3;
      return 1;
    }
    if ( (unsigned int)Feature_980048185__private_IsEnabledDeviceUsageNoInline() && *v2 <= 0x20 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
        WPP_SF__guid_DDD(*((_QWORD *)WPP_GLOBAL_Control + 3), 50LL, v30, v4 + 24, *v2);
      return 0;
    }
    if ( *v2 > (unsigned int)v3 )
      break;
    FseProcessIncomingMessage(v4, (__int64)v2, *v2);
    v31 = *v2;
    v2 = (unsigned int *)((char *)v2 + v31);
    LODWORD(v3) = v3 - v31;
    if ( !(_DWORD)v3 )
      return 1;
  }
  if ( !(unsigned int)Feature_3924026683__private_IsEnabledDeviceUsageNoInline() )
    goto LABEL_75;
  v20 = *v2;
  if ( (unsigned int)v20 <= 0x400 && (unsigned int)v3 <= 0x400 )
    goto LABEL_75;
  v21 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
  {
    v22 = 51LL;
    goto LABEL_72;
  }
  return 0;
}
