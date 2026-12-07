/*
 * XREFs of RaidPowerPassToMiniPort
 * Callers:
 *     RaidAdapterPowerUpDeviceCompletion
 *     RaidAdapterStopOnPowerdown
 * Callees:
 *     RaAdapterStartPowerIo
 *     RaInitializePower
 *     RaSrbSetMiniportContext
 *     WPP_SF_qqq
 *     WPP_SF_qqqD
 *     WPP_SF_qqqq
 */

__int64 __fastcall RaidPowerPassToMiniPort(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  __int64 v8; // rcx
  _WORD *v9; // rbx
  __int64 v10; // r8
  bool v11; // cf
  int v12; // ecx
  __int64 v13; // rax
  char *v14; // rcx
  _QWORD *v15; // r11
  unsigned int started; // eax
  unsigned int v17; // ebp
  _QWORD *v19; // r8
  __int64 v20; // [rsp+30h] [rbp-48h]
  _QWORD v21[4]; // [rsp+40h] [rbp-38h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  v21[0] = 0LL;
  if ( *(_DWORD *)v3 == 1431193940 )
  {
    v3 = *(_QWORD *)(v3 + 24);
  }
  v8 = *(_QWORD *)(v3 + 4552);
  v9 = (_WORD *)(v3 + 4384);
  if ( v8 )
  {
    goto LABEL_4;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 3u )
  {
    WPP_SF_qqq(
      WPP_GLOBAL_Control->Logger,
      0x3Bu,
      (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
      a2,
      v3 + 4384,
      v3);
  }
  RaInitializePower(v3, a2);
  v8 = *(_QWORD *)(v3 + 4552);
  if ( v8 )
  {
LABEL_4:
    v21[2] = v8 + 48;
    v10 = v8 + 1200;
    *(_BYTE *)(v3 + 4560) = 1;
    v21[3] = v8 + 944;
    v11 = *(_BYTE *)(v3 + 4561) != 0;
    v21[1] = v8 + 1200;
    v12 = v11 ? 2304 : 256;
    if ( *(_DWORD *)v3 == 1314275652 )
    {
      v13 = v3 + 274;
    }
    else
    {
      v13 = v3 + 482;
      if ( *(_DWORD *)v3 != 1094997074 )
      {
        v13 = 98LL;
      }
    }
    if ( *(_BYTE *)v13 == 1 )
    {
      *(_DWORD *)(v3 + 4408) = v12;
      *(_QWORD *)(v3 + 4480) = 0LL;
      *(_QWORD *)(v3 + 4464) = a2;
      *v9 = 8;
      *(_BYTE *)(v3 + 4386) = 40;
      *(_DWORD *)(v3 + 4392) = 1397899864;
      *(_DWORD *)(v3 + 4396) = 1;
      *(_DWORD *)(v3 + 4400) = 168;
      *(_DWORD *)(v3 + 4404) = 36;
      *(_WORD *)(v3 + 4420) = 2;
      *(_DWORD *)(v3 + 4424) = *(_DWORD *)(v3 + 5608);
      *(_DWORD *)(v3 + 4504) = 144;
      *(_DWORD *)(v3 + 4436) = 128;
      *(_QWORD *)(v3 + 4448) = 0LL;
      *(_DWORD *)(v3 + 4444) = 0;
      *(_DWORD *)(v3 + 4440) = 1;
      *(_WORD *)(v3 + 4512) = 1;
      *(_DWORD *)(v3 + 4516) = 4;
      *(_WORD *)(v3 + 4514) = *(_WORD *)(v3 + 56);
      *(_WORD *)(v3 + 4520) = 0;
      *(_BYTE *)(v3 + 4522) = 0;
      v14 = (char *)v9 + *(unsigned int *)(v3 + 4504);
      *(_DWORD *)v14 = 97;
      *((_DWORD *)v14 + 1) = 12;
      *((_DWORD *)v14 + 4) = *(_DWORD *)(v4 + 32);
      *((_DWORD *)v14 + 3) = *(_DWORD *)(v4 + 24);
      v14[8] = 1;
    }
    else
    {
      *(_QWORD *)(v3 + 4432) = 0LL;
      *(_BYTE *)(v3 + 4386) = 36;
      *(_QWORD *)(v3 + 4408) = 0LL;
      *(_DWORD *)(v3 + 4400) = 0;
      *v9 = 88;
      *(_DWORD *)(v3 + 4448) = *(_DWORD *)(v4 + 32);
      *(_DWORD *)(v3 + 4392) = *(_DWORD *)(v4 + 24);
      *(_DWORD *)(v3 + 4396) = v12;
      *(_DWORD *)(v3 + 4404) = *(_DWORD *)(v3 + 5608);
      *(_DWORD *)(v3 + 4388) = 1;
    }
    RaSrbSetMiniportContext((int *)v3, v3 + 4384, v10);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v19 = (_QWORD *)(v3 + 4488);
      if ( *(_BYTE *)(v3 + 4386) != 40 )
      {
        v19 = v15;
      }
      WPP_SF_qqqq(
        WPP_GLOBAL_Control->Logger,
        0x3Du,
        (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
        a2,
        v3 + 4384,
        *v19,
        v3);
    }
    started = RaAdapterStartPowerIo(a1, a2, v3 + 4384, (__int64)v21, a3);
    v17 = started;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      LODWORD(v20) = started;
      WPP_SF_qqqD(
        WPP_GLOBAL_Control->Logger,
        0x3Eu,
        (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
        a2,
        v3 + 4384,
        v3,
        v20);
    }
    return v17;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 3u )
    {
      WPP_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        0x3Cu,
        (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
        a2,
        v3 + 4384,
        v3);
    }
    return 3221225495LL;
  }
}
