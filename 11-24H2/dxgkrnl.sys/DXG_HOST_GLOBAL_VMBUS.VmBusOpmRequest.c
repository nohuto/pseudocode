/*
 * XREFs of ?VmBusOpmRequest@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@@@YAPEAUDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkpProcessOpmVmBusRequest@@YAJU_LUID@@IKPEAXK1PEAK@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     _DXGKCALLONEXIT__lambda_622e88c23de365a187dafee9f06769d2____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297___
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DXG_HOST_GLOBAL_VMBUS::VmBusOpmRequest(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v2; // rax
  struct _LUID *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  const wchar_t *v7; // r9
  unsigned int HighPart; // eax
  signed __int32 v9; // eax
  _DWORD *v10; // rax
  char v11; // bl
  int v12; // eax
  __int64 v14; // [rsp+50h] [rbp-19h] BYREF
  void *v15; // [rsp+58h] [rbp-11h] BYREF
  __int128 v16; // [rsp+60h] [rbp-9h] BYREF
  void **v17; // [rsp+70h] [rbp+7h]
  char *v18; // [rsp+78h] [rbp+Fh]
  _BYTE v19[64]; // [rsp+80h] [rbp+17h] BYREF
  char v20; // [rsp+D8h] [rbp+6Fh] BYREF
  char v21; // [rsp+E0h] [rbp+77h] BYREF
  void *v22; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>((__int64)a1);
  v3 = (struct _LUID *)v2;
  if ( v2 )
  {
    v14 = 0LL;
    *(_QWORD *)&v16 = &v21;
    v22 = 0LL;
    *((_QWORD *)&v16 + 1) = &v14;
    v20 = 0;
    v17 = &v22;
    v18 = &v20;
    v21 = 0;
    DXGKCALLONEXIT__lambda_fe0a1c8bb5d899668299a10802864297_((__int64)v19, &v16);
    v4 = *((_QWORD *)a1 + 12);
    v5 = *(_QWORD *)(v4 + 592);
    if ( *(_BYTE *)(v5 + 336) )
    {
      WdLogSingleEntry0(2LL);
      v6 = 8289LL;
      v7 = L"OPM requests not allowed from secure VM's";
LABEL_22:
      WdLogGlobalForLineNumber = v6;
      goto LABEL_23;
    }
    if ( *((_DWORD *)a1 + 36) - 48 < v3[5].LowPart )
    {
      WdLogSingleEntry0(2LL);
      v6 = 8296LL;
      v7 = L"Input buffer size is too big";
      goto LABEL_22;
    }
    HighPart = v3[5].HighPart;
    if ( HighPart > 0x20000 )
    {
      WdLogSingleEntry1(2LL, HighPart);
      v6 = (unsigned int)v3[5].HighPart;
      v7 = L"OutputBufSize (0x%I64x) too big";
      WdLogGlobalForLineNumber = 8303;
LABEL_23:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, v6, 0LL, 0LL, 0LL, 0LL);
      v11 = v20;
      goto LABEL_24;
    }
    if ( !v4 || (v14 = *(_QWORD *)(v4 + 592), !v5) )
    {
      WdLogSingleEntry0(2LL);
      v6 = 8314LL;
      v7 = L"Failed to get virtual machine";
      goto LABEL_22;
    }
    if ( v3[4].HighPart == 2303115 )
    {
      while ( 1 )
      {
        v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 400), 0, 0);
        if ( v9 >= *(_DWORD *)(v5 + 404) )
        {
          break;
        }
        if ( v9 == _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 400), v9 + 1, v9) )
        {
          v21 = 1;
          goto LABEL_14;
        }
      }
      WdLogSingleEntry0(2LL);
      v6 = 8323LL;
      v7 = L"Max Opm contexts limit ";
      goto LABEL_22;
    }
LABEL_14:
    v10 = operator new[]((unsigned int)(v3[5].HighPart + 12), 0x4B677844u, POOL_FLAG_NON_PAGED);
    v15 = v10;
    v22 = v10;
    if ( !v10 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 8351;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate memory for output buffer",
        8351LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v11 = v20;
      wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v15);
LABEL_24:
      DXGKCALLONEXIT__lambda_622e88c23de365a187dafee9f06769d2____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v19);
      LOBYTE(v2) = v11;
      return v2;
    }
    v10[1] = v3[5].HighPart;
    v12 = DxgkpProcessOpmVmBusRequest(
            v3[3],
            v3[4].LowPart,
            v3[4].HighPart,
            (__int64)&v3[6],
            v3[5].LowPart,
            (void **)v22 + 1,
            (unsigned int *)v22 + 1);
    *(_DWORD *)v22 = v12;
    if ( v12 >= 0 && v3[4].HighPart == 2303139 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 400));
    }
    VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)a1 + 16), v22, *((_DWORD *)v22 + 1) + 8);
    v20 = 1;
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v15);
    DXGKCALLONEXIT__lambda_622e88c23de365a187dafee9f06769d2____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v19);
    LOBYTE(v2) = 1;
  }
  return v2;
}
