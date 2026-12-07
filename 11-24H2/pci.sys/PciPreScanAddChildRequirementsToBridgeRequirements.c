/*
 * XREFs of PciPreScanAddChildRequirementsToBridgeRequirements
 * Callers:
 *     PciPreScanSubtree
 * Callees:
 *     __security_check_cookie
 *     PciPreScanBuildPostVgaDeviceId
 *     PciPreScanProbeDeviceBars
 *     PciRequirementFromBar
 *     PciResourceFromBar
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_dDDiiiii
 */

void __fastcall PciPreScanAddChildRequirementsToBridgeRequirements(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        PVOID AutoLogContext)
{
  _QWORD *v7; // r14
  PVOID v8; // r10
  unsigned int v13; // r12d
  unsigned int v14; // esi
  unsigned int v15; // edx
  int v16; // ecx
  __int64 v17; // r9
  ULONGLONG v18; // rdx
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rax
  ULONGLONG v22; // rax
  __int64 v23; // r8
  unsigned int v24; // edi
  ULONGLONG v25; // rax
  int MessageGuid; // [rsp+20h] [rbp-E0h]
  char v27[4]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v28; // [rsp+74h] [rbp-8Ch]
  ULONGLONG Alignment; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h]
  ULONGLONG MaximumAddress; // [rsp+88h] [rbp-78h] BYREF
  ULONGLONG MinimumAddress; // [rsp+90h] [rbp-70h] BYREF
  PVOID v33; // [rsp+98h] [rbp-68h]
  ULONGLONG Start; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v35; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v36; // [rsp+B8h] [rbp-48h]
  __int128 v37; // [rsp+C8h] [rbp-38h]
  PVOID v38; // [rsp+D8h] [rbp-28h]
  _IO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+E0h] [rbp-20h] BYREF
  _CM_PARTIAL_RESOURCE_DESCRIPTOR v40; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v41[8]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD v42[8]; // [rsp+138h] [rbp+38h] BYREF

  v7 = 0LL;
  v8 = AutoLogContext;
  v30 = a6;
  v33 = AutoLogContext;
  v38 = 0LL;
  Alignment = 0LL;
  v27[0] = 0;
  Start = 0LL;
  memset(&Descriptor, 0, sizeof(Descriptor));
  MaximumAddress = 0LL;
  MinimumAddress = 0LL;
  memset(&v40, 0, sizeof(v40));
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_DDD(
      AutoLogContext,
      4u,
      4u,
      0x18u,
      (LPGUID)&WPP_c5ce07c95c453d15bd3bef4f34098f31_Traceguids,
      a3,
      a4 & 0x1F,
      (unsigned __int8)a4 >> 5);
    v8 = v33;
  }
  if ( a5 )
  {
    if ( a5 != 1 )
    {
      return;
    }
    v13 = 2;
  }
  else
  {
    v13 = 6;
  }
  *(_QWORD *)&v36 = v13 | 0x1000000000LL;
  *(_QWORD *)&v35 = v41;
  *((_QWORD *)&v35 + 1) = v42;
  *((_QWORD *)&v36 + 1) = a2;
  *(_QWORD *)&v37 = __PAIR64__(a4, a3);
  BYTE8(v37) = a5;
  v38 = v8;
  if ( (int)PciPreScanProbeDeviceBars(a1, (ULONG_PTR)&v35) >= 0 )
  {
    v14 = 0;
    v41[v13] = 0;
    do
    {
      v15 = v41[v14 + 1];
      v28 = v14 + 1;
      v16 = v41[v14];
      memset(&Descriptor, 0, sizeof(Descriptor));
      if ( (int)PciRequirementFromBar(v16, v15, (__int64)&Descriptor, v27) < 0 )
      {
        return;
      }
      v18 = 0LL;
      Alignment = 0LL;
      v19 = 0LL;
      if ( Descriptor.Type == 1 )
      {
        v19 = v30 + 176;
      }
      else
      {
        if ( Descriptor.Type != 3 && Descriptor.Type != 7 )
        {
LABEL_24:
          v23 = 0LL;
          MinimumAddress = 0LL;
          MaximumAddress = 0LL;
          goto LABEL_25;
        }
        if ( (Descriptor.Flags & 4) != 0 )
        {
          v19 = v30 + 144;
          if ( a5 == 1 )
          {
            v20 = *(_QWORD *)(a1 + 104);
            if ( v20 )
            {
              v7 = (_QWORD *)(v20 + 104);
            }
          }
        }
        else
        {
          v19 = v30 + 112;
          if ( a5 == 1 )
          {
            v21 = *(_QWORD *)(a1 + 104);
            if ( v21 )
            {
              v7 = (_QWORD *)(v21 + 96);
            }
          }
        }
      }
      if ( !v19 )
      {
        goto LABEL_24;
      }
      v22 = RtlIoDecodeMemIoResource(&Descriptor, &Alignment, &MinimumAddress, &MaximumAddress);
      v18 = Alignment;
      v23 = v22;
LABEL_25:
      if ( v7 )
      {
        *v7 += v23;
        v18 = Alignment;
      }
      v7 = 0LL;
      if ( !v19 )
      {
        goto LABEL_40;
      }
      *(_QWORD *)(v19 + 8) += v23;
      if ( *(_QWORD *)(v19 + 16) < v18 )
      {
        *(_QWORD *)(v19 + 16) = v18;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        WPP_RECORDER_SF_dDDiiiii(
          v33,
          Descriptor.Type,
          v23,
          v17,
          MessageGuid,
          v14,
          Descriptor.Type,
          Descriptor.Flags,
          MinimumAddress);
      }
      if ( ((Descriptor.Type - 3) & 0xFB) != 0 || a5 )
      {
LABEL_40:
        v24 = v28;
      }
      else
      {
        v24 = v28;
        memset(&v40, 0, sizeof(v40));
        if ( (int)PciResourceFromBar(v42[v14], v42[v28], (__int64)&Descriptor, (__int64)&v40) >= 0
          && ((v40.Type - 3) & 0xFB) == 0 )
        {
          v25 = RtlCmDecodeMemIoResource(&v40, &Start);
          if ( Start <= PciBootFrameBuffer && PciBootFrameBuffer <= Start + v25 - 1 )
          {
            PciPreScanBuildPostVgaDeviceId(a4, a1);
          }
        }
      }
      if ( v27[0] )
      {
        v14 = v24;
      }
      ++v14;
    }
    while ( v14 < v13 );
  }
}
