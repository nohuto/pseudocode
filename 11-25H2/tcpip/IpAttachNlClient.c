/*
 * XREFs of IpAttachNlClient @ 0x140125CB0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     WPP_SF_sd @ 0x14005B00C (WPP_SF_sd.c)
 *     WfpAleEndpointCreationHandler @ 0x140086EFC (WfpAleEndpointCreationHandler.c)
 *     IppRegisterNlClientReceiver @ 0x140125F60 (IppRegisterNlClientReceiver.c)
 *     WPP_SF_s @ 0x140174BC4 (WPP_SF_s_ea_140174BC4.c)
 */

__int64 __fastcall IpAttachNlClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 **a6,
        _QWORD *a7)
{
  __int64 v7; // rsi
  int v8; // edi
  __int64 Pool2; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 *v14; // rbx
  __int64 result; // rax
  __int64 v16; // rax
  __int64 CurrentProcess; // rax
  PIO_WORKITEM WorkItem; // rax
  __int64 v19; // r8
  __int64 v20; // rdx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // [rsp+20h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-38h] BYREF
  PKSPIN_LOCK v26; // [rsp+98h] [rbp+10h] BYREF

  v7 = a2 - 376;
  v26 = 0LL;
  v8 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  Pool2 = ExAllocatePool2(64LL, 72LL, 1667451982LL);
  v14 = (__int64 *)Pool2;
  if ( Pool2 )
  {
    *(_QWORD *)Pool2 = v7;
    *(_DWORD *)(Pool2 + 8) = 1667461193;
    v16 = a5;
    v14[5] = a5;
    v14[4] = a4;
    v14[7] = a1;
    if ( (*(_BYTE *)(v16 + 14) & 0x10) == 0
      || (CurrentProcess = PsGetCurrentProcess(v12),
          result = WfpAleEndpointCreationHandler(
                     0LL,
                     *(_WORD *)(*(_QWORD *)(v7 + 16) + 4LL),
                     0,
                     *(unsigned __int16 *)(v14[5] + 4),
                     CurrentProcess,
                     0LL,
                     0LL,
                     0LL,
                     &v26),
          v8 = result,
          (int)result >= 0) )
    {
      WorkItem = IoAllocateWorkItem(IppDeviceObject);
      v14[8] = (__int64)WorkItem;
      if ( WorkItem )
      {
        *a6 = v14;
        *a7 = *(_QWORD *)(v7 + 456);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 464), &LockHandle);
        while ( *(_DWORD *)(v7 + 472) )
          ;
        if ( (unsigned __int8)IppRegisterNlClientReceiver(v14, v26) )
        {
          v20 = *v14;
          v21 = v14 + 2;
          v22 = *v14 + 480;
          v23 = *(_QWORD *)v22;
          if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 )
            __fastfail(3u);
          *v21 = v23;
          v14[3] = v22;
          *(_QWORD *)(v23 + 8) = v21;
          *(_QWORD *)v22 = v21;
          ++*(_DWORD *)(v20 + 496);
        }
        else
        {
          v8 = -1073741823;
          IoFreeWorkItem((PIO_WORKITEM)v14[8]);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v8 < 0 )
        {
          ExFreePoolWithTag(v14, 0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            LODWORD(v24) = v8;
            WPP_SF_sd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xDu,
              (__int64)&WPP_a08b46dc6c9133112be15d78efb53d80_Traceguids,
              *(const char **)(v7 + 8),
              v24);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12LL,
            &WPP_a08b46dc6c9133112be15d78efb53d80_Traceguids,
            *(_QWORD *)(v7 + 8));
        }
        return (unsigned int)v8;
      }
      else
      {
        if ( byte_1402338A3 < 0 )
          McTemplateK0z_EtwWriteTransfer(
            (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
            (__int64)&TCPIP_MEMORY_FAILURES,
            v19,
            L"client work item (IPNG)");
        ExFreePoolWithTag(v14, 0);
        return 3221225473LL;
      }
    }
  }
  else
  {
    if ( byte_1402338A3 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v13,
        L"client (IPNG)");
    return 3221225626LL;
  }
  return result;
}
