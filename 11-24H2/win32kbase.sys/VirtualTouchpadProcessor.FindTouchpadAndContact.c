/*
 * XREFs of ?FindTouchpadAndContact@VirtualTouchpadProcessor@@AEAA_NQEAUtagHID_POINTER_DEVICE_INFO@@PEBUCPointerInfoNode@@PEAPEAVVPTPTouchpad@@PEAPEAVVPTPContact@@@Z
 * Callers:
 *     ?ProcessInput@VirtualTouchpadProcessor@@QEAAXPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?CaptureContact@VirtualTouchpad@InputTraceLogging@@SAXAEBTPOINTERINFOUNION@@UVPTP_ID@@AEBUtagVIRTUAL_PTP_CONFIG@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _lambda_d5bddfc2fe24e4274cd124852b066150_::operator()
 *     Feature_4274158905__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 */

char __fastcall VirtualTouchpadProcessor::FindTouchpadAndContact(
        VirtualTouchpadProcessor *this,
        struct tagHID_POINTER_DEVICE_INFO *const a2,
        const struct CPointerInfoNode *a3,
        struct VPTPTouchpad **a4,
        struct VPTPContact **a5)
{
  VirtualTouchpadProcessor *v5; // rdi
  char *v6; // r15
  char v10; // bp
  struct VPTPContact **v11; // r12
  unsigned int v12; // ecx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  int v16; // eax
  __int64 *v17; // rax
  __int64 *v18; // rbx
  __int64 v19; // rcx
  __int64 *v20; // rax
  int v21; // r8d
  _DWORD *v22; // r8
  __int64 v23; // r9
  int v25; // [rsp+70h] [rbp+8h] BYREF
  int v26; // [rsp+74h] [rbp+Ch]
  _DWORD *v27; // [rsp+78h] [rbp+10h]
  char v28; // [rsp+80h] [rbp+18h] BYREF

  v27 = a2;
  v5 = *(VirtualTouchpadProcessor **)this;
  v6 = (char *)a3 + 168;
  v10 = 0;
  if ( *(VirtualTouchpadProcessor **)this == this )
  {
    goto LABEL_23;
  }
  v11 = a5;
  while ( 1 )
  {
    if ( (*((_DWORD *)v6 + 3) & 0x10000) == 0 )
    {
      v18 = (__int64 *)*((_QWORD *)v5 + 2);
      if ( v18 != (__int64 *)((char *)v5 + 16) )
      {
        v19 = *((unsigned __int16 *)a3 + 80);
        while ( *((_WORD *)v18 + 8) != (_WORD)v19 )
        {
          v18 = (__int64 *)*v18;
          if ( v18 == (__int64 *)((char *)v5 + 16) )
          {
            goto LABEL_22;
          }
        }
        if ( *((_DWORD *)a3 + 119) != *((_DWORD *)v5 + 52) )
        {
          v25 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 656);
        }
        v20 = (__int64 *)lambda_d5bddfc2fe24e4274cd124852b066150_::operator()(
                           v19,
                           (__int64)&v28,
                           v27,
                           (__int64)v6,
                           (float *)v5 + 15);
        *a4 = v5;
        v10 = 1;
        *v11 = (struct VPTPContact *)v18;
        *(__int64 *)((char *)v18 + 20) = *v20;
      }
      goto LABEL_22;
    }
    if ( *((_DWORD *)a3 + 119) == *((_DWORD *)v5 + 52) )
    {
      break;
    }
LABEL_22:
    v5 = *(VirtualTouchpadProcessor **)v5;
    if ( v5 == this )
    {
      goto LABEL_23;
    }
  }
  if ( !(unsigned int)Feature_4274158905__private_IsEnabledDeviceUsageNoInline() )
  {
    goto LABEL_9;
  }
  v12 = 0;
  v13 = (_QWORD *)*((_QWORD *)v5 + 2);
  if ( v13 == (_QWORD *)((char *)v5 + 16) )
  {
    goto LABEL_9;
  }
  do
  {
    v13 = (_QWORD *)*v13;
    ++v12;
  }
  while ( v13 != (_QWORD *)((char *)v5 + 16) );
  if ( v12 < 5 )
  {
LABEL_9:
    v15 = Win32AllocPoolZInitImpl(256LL, 0x28uLL, 1886680661LL);
    if ( v15 )
    {
      v16 = *((_DWORD *)v5 + 52);
      *(_WORD *)(v15 + 16) = 0;
      *(_QWORD *)(v15 + 20) = 0LL;
      *(_DWORD *)(v15 + 28) = v16;
      *(_QWORD *)(v15 + 32) = (char *)v5 + 16;
      if ( *((VirtualTouchpadProcessor **)v5 + 2) == (VirtualTouchpadProcessor *)((char *)v5 + 16) )
      {
        v25 = v16;
        v26 = 1;
        SendMessageTo(18LL, &v25, 8LL);
      }
      v17 = *(__int64 **)(v15 + 32);
      v14 = *v17;
      if ( *(__int64 **)(*v17 + 8) != v17 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v15 = v14;
      *(_QWORD *)(v15 + 8) = v17;
      *(_QWORD *)(v14 + 8) = v15;
      *v17 = v15;
    }
    else
    {
      v15 = 0LL;
    }
    v22 = v27;
    *(_WORD *)(v15 + 16) = *((_WORD *)a3 + 80);
    *(_QWORD *)(v15 + 20) = *(_QWORD *)lambda_d5bddfc2fe24e4274cd124852b066150_::operator()(
                                         v14,
                                         (__int64)&v25,
                                         v22,
                                         (__int64)v6,
                                         (float *)v5 + 15);
    InputTraceLogging::VirtualTouchpad::CaptureContact((__int64)v6, *((_DWORD *)v5 + 52), (_DWORD *)v5 + 10, v23);
    *a4 = v5;
    v10 = 1;
    *v11 = (struct VPTPContact *)v15;
  }
LABEL_23:
  if ( (unsigned int)Feature_4274158905__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v10 && !*((_DWORD *)a3 + 119) )
    {
      v21 = 674;
LABEL_32:
      v25 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v21);
    }
  }
  else if ( v10 != (*((_DWORD *)a3 + 119) != 0) )
  {
    v21 = 678;
    goto LABEL_32;
  }
  return v10;
}
