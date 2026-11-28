/*
 * XREFs of ?_ReQueueAndRetry@CUploadQueueManager@@AEAAJPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x1801A00DC
 * Callers:
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x18019F8AC (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB80 (McGenEventWrite_EventWriteTransfer.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x180190AAC (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ?_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV?$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUERROR_QUEUE_ENTRY@@@@@@@Z @ 0x18019F5EC (-_CleanErrorQueue@CUploadQueueManager@@AEAAXPEAV-$CCoSimpleArray@PEAUERROR_QUEUE_ENTRY@@$0PPPPPP.c)
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ @ 0x1801A01DC (-_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::_ReQueueAndRetry(__int64 CallbackContext, _QWORD *a2, __int64 a3)
{
  int v3; // edi
  __int64 v6; // r14
  __int64 v7; // rbp
  int inserted; // eax
  RTL_SRWLOCK *v10[2]; // [rsp+30h] [rbp-38h] BYREF

  v3 = 0;
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(CallbackContext + 216)) >= 3 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectedSearch_ErrorInstDroppedRetry,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v10);
    CUploadQueueManager::_CleanErrorQueue(CallbackContext, a2);
  }
  else
  {
    wil::AcquireSRWLockExclusive(v10, (RTL_SRWLOCK *)(CallbackContext + 40));
    v6 = 0LL;
    while ( 1 )
    {
      v7 = (unsigned int)v6;
      if ( (unsigned __int64)(unsigned int)v6 >= a2[1] )
        break;
      inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                   (_QWORD *)(CallbackContext + 48),
                   (_QWORD *)(*a2 + 8 * v6),
                   (unsigned int)v6);
      v6 = (unsigned int)(v6 + 1);
      v3 = inserted;
      if ( inserted < 0 )
        break;
      *(_QWORD *)(*a2 + 8 * v7) = 0LL;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v10);
    if ( v3 >= 0 && !*(_BYTE *)(CallbackContext + 200) )
      return (unsigned int)CUploadQueueManager::_ScheduleRetryTimer((PVOID)CallbackContext);
  }
  return (unsigned int)v3;
}
