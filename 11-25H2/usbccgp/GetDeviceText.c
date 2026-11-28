/*
 * XREFs of GetDeviceText @ 0x14002AC94
 * Callers:
 *     DispatchPdoPnp @ 0x14001054C (DispatchPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qs @ 0x14000E168 (WPP_RECORDER_SF_qs.c)
 *     WPP_RECORDER_SF_dq @ 0x14000F10C (WPP_RECORDER_SF_dq.c)
 *     WPP_RECORDER_SF_Dd @ 0x14000FCEC (WPP_RECORDER_SF_Dd_ea_14000FCEC.c)
 *     memmove @ 0x140014FC0 (memmove.c)
 *     PdoGetStringDescriptor @ 0x14002B210 (PdoGetStringDescriptor.c)
 *     HandlePdoLocationInformation @ 0x14002B42C (HandlePdoLocationInformation.c)
 */

__int64 __fastcall GetDeviceText(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v5; // rdx
  __int64 v7; // rbx
  _QWORD *v8; // r12
  __int64 *v9; // r15
  char v10; // al
  int v11; // r8d
  unsigned int StringDescriptor; // ebx
  char *v13; // r15
  __int64 v14; // rcx
  _WORD *v15; // rax
  int v16; // edx
  _WORD *v17; // r12
  __int64 v19; // rcx
  void *Pool2; // rax
  int v21; // edx
  void *v22; // rsi
  int v23; // r9d
  _WORD *v24; // rax
  int v25; // ecx
  size_t v26; // rax
  size_t v27; // r15
  __int64 v28; // rcx
  void *v29; // rax
  void *v30; // rbx
  int v31; // [rsp+20h] [rbp-68h]
  __int64 v32; // [rsp+40h] [rbp-48h]
  char Size; // [rsp+90h] [rbp+8h]
  size_t Sizea; // [rsp+90h] [rbp+8h]
  unsigned __int64 v35; // [rsp+98h] [rbp+10h] BYREF
  PVOID P; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v37; // [rsp+A8h] [rbp+20h]

  v2 = *(_QWORD *)(a2 + 184);
  v3 = a1[29];
  v37 = v3;
  LODWORD(v35) = 0;
  v5 = *(unsigned int *)(v2 + 8);
  v32 = v2;
  P = 0LL;
  if ( (_DWORD)v5 )
  {
    if ( (_DWORD)v5 == 1 )
    {
      StringDescriptor = HandlePdoLocationInformation(a1, a2);
    }
    else
    {
      StringDescriptor = *(_DWORD *)(a2 + 48);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_Dd(
          a1[49],
          v5,
          2u,
          0x38u,
          (__int64)&WPP_8631de2d62b8352f4fc816b43b8a66e5_Traceguids,
          v5,
          *(_DWORD *)(a2 + 48));
    }
LABEL_23:
    if ( (StringDescriptor & 0x80000000) != 0 )
      goto LABEL_24;
LABEL_45:
    v13 = (char *)P;
LABEL_18:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qs(
        a1[49],
        4u,
        2u,
        0x39u,
        (__int64)&WPP_8631de2d62b8352f4fc816b43b8a66e5_Traceguids,
        a1[28],
        *(const char **)(a2 + 56));
    goto LABEL_25;
  }
  v7 = a1[30];
  if ( *(_QWORD *)(v7 + 64) )
  {
    v19 = 256LL;
    if ( ExDefaultNonPagedPoolType == 1 )
      v19 = 64LL;
    Pool2 = (void *)ExAllocatePool2(v19, *(unsigned __int16 *)(v7 + 56) + 2LL, 1130525525LL);
    v22 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, *(const void **)(v7 + 64), *(unsigned __int16 *)(v7 + 56));
      *(_QWORD *)(a2 + 56) = v22;
      StringDescriptor = 0;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return StringDescriptor;
      WPP_RECORDER_SF_q(a1[49], 4u, 2u, 0x2Eu, (__int64)&WPP_8631de2d62b8352f4fc816b43b8a66e5_Traceguids, a1[28]);
      goto LABEL_45;
    }
    StringDescriptor = -1073741670;
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return StringDescriptor;
    v23 = 47;
    goto LABEL_48;
  }
  if ( *(_QWORD *)(v7 + 16) )
  {
    v8 = a1 + 28;
    v9 = a1 + 49;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(*v9, 4u, 2u, 0x30u, (__int64)&WPP_8631de2d62b8352f4fc816b43b8a66e5_Traceguids, *v8);
      v3 = v37;
    }
    v10 = *(_BYTE *)(*(_QWORD *)(v7 + 16) + 7LL);
    if ( v10 )
      goto LABEL_11;
  }
  else
  {
    v8 = a1 + 28;
    v9 = a1 + 49;
  }
  v5 = ***(_QWORD ***)(v7 + 8);
  v10 = *(_BYTE *)(v5 + 8);
  Size = v10;
  if ( v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = a1 + 28;
      v9 = a1 + 49;
      WPP_RECORDER_SF_dq(a1[49], v5, v3, 0LL, v31);
      v10 = Size;
    }
    goto LABEL_11;
  }
  if ( GenericCompositeUSBDeviceString )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(*v9, 4u, 2u, 0x32u, (__int64)&WPP_8631de2d62b8352f4fc816b43b8a66e5_Traceguids, *v8);
    v24 = GenericCompositeUSBDeviceString;
    v25 = 0;
    while ( *v24 )
    {
      ++v25;
      ++v24;
    }
    v26 = (unsigned int)(2 * v25);
    v27 = v26;
    v28 = 256LL;
    if ( ExDefaultNonPagedPoolType == 1 )
      v28 = 64LL;
    v29 = (void *)ExAllocatePool2(v28, v26 + 2, 1130525525LL);
    v30 = v29;
    if ( v29 )
    {
      memmove(v29, GenericCompositeUSBDeviceString, v27);
      *(_QWORD *)(a2 + 56) = v30;
      StringDescriptor = 0;
      goto LABEL_45;
    }
    StringDescriptor = -1073741670;
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return StringDescriptor;
    v23 = 51;
LABEL_48:
    LOBYTE(v21) = 2;
    WPP_RECORDER_SF_(a1[49], v21, 8, v23, (__int64)&WPP_8631de2d62b8352f4fc816b43b8a66e5_Traceguids);
    return StringDescriptor;
  }
  if ( !*(_BYTE *)(v3 + 111) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(*v9, 4u, 2u, 0x35u, (__int64)&WPP_8631de2d62b8352f4fc816b43b8a66e5_Traceguids, *v8);
    StringDescriptor = *(_DWORD *)(a2 + 48);
    goto LABEL_23;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(*v9, 4u, 2u, 0x34u, (__int64)&WPP_8631de2d62b8352f4fc816b43b8a66e5_Traceguids, *v8);
    v3 = v37;
  }
  v10 = *(_BYTE *)(v3 + 111);
  v8 = a1 + 28;
  v9 = a1 + 49;
LABEL_11:
  v11 = *(unsigned __int16 *)(v32 + 18);
  if ( !(_WORD)v11 )
    v11 = 1033;
  LOBYTE(v5) = v10;
  StringDescriptor = PdoGetStringDescriptor((_DWORD)a1, v5, v11, (unsigned int)&P, (__int64)&v35);
  if ( (StringDescriptor & 0x80000000) == 0 )
  {
    v13 = (char *)P;
    v14 = 256LL;
    v35 = ((unsigned __int64)*(unsigned __int8 *)P - 2) >> 1;
    Sizea = (unsigned int)(2 * v35);
    if ( ExDefaultNonPagedPoolType == 1 )
      v14 = 64LL;
    v15 = (_WORD *)ExAllocatePool2(v14, (unsigned int)(2 * v35) + 2LL, 1130525525LL);
    v17 = v15;
    if ( !v15 )
    {
      StringDescriptor = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v16) = 2;
        WPP_RECORDER_SF_(a1[49], v16, 8, 54, (__int64)&WPP_8631de2d62b8352f4fc816b43b8a66e5_Traceguids);
      }
      goto LABEL_25;
    }
    memmove(v15, v13 + 2, Sizea);
    v17[(unsigned int)v35] = 0;
    *(_QWORD *)(a2 + 56) = v17;
    goto LABEL_18;
  }
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(*v9, 2u, 8u, 0x37u, (__int64)&WPP_8631de2d62b8352f4fc816b43b8a66e5_Traceguids, *v8);
LABEL_24:
  v13 = (char *)P;
LABEL_25:
  if ( v13 )
    ExFreePoolWithTag(v13, 0x43627355u);
  return StringDescriptor;
}
