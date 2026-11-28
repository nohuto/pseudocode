/*
 * XREFs of ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x18018C554
 * Callers:
 *     ?GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ @ 0x1800B51A0 (-GetVolumeInformationFlags@CMtPtLocal@@UEAAKXZ.c)
 *     ?IsFormatted@CMtPtLocal@@UEAAHXZ @ 0x1800B5310 (-IsFormatted@CMtPtLocal@@UEAAHXZ.c)
 *     _GetVolumeInformationWithTimeout @ 0x1800B63C0 (_GetVolumeInformationWithTimeout.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800B6D44 (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 * Callees:
 *     ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800B6F38 (-Release@CReferenceCounted@@QEAAXXZ.c)
 *     ?DuplicateCompletionEvent@CCallWithTimeoutParams@@QEAAJPEAX@Z @ 0x18018C630 (-DuplicateCompletionEvent@CCallWithTimeoutParams@@QEAAJPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CallBOOLWithTimeout(struct CCallBOOLWithTimeoutParams *this)
{
  unsigned int v2; // edi
  HANDLE EventW; // rax
  void *v4; // rsi
  DWORD v5; // eax
  DWORD v6; // eax
  DWORD v8; // ecx

  v2 = 0;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  v4 = EventW;
  if ( EventW )
  {
    if ( CCallWithTimeoutParams::DuplicateCompletionEvent(this, EventW) >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 2);
      if ( !QueueUserWorkItem((LPTHREAD_START_ROUTINE)CallWithTimeoutThreadProc, this, 0) )
      {
        CReferenceCounted::Release(this);
        goto LABEL_6;
      }
      v5 = (*(__int64 (__fastcall **)(struct CCallBOOLWithTimeoutParams *))(*(_QWORD *)this + 8LL))(this);
      v6 = WaitForSingleObject(v4, v5);
      if ( v6 )
      {
        if ( v6 != 258 )
          goto LABEL_6;
        v8 = 995;
      }
      else
      {
        v2 = *((_DWORD *)this + 6);
        if ( v2 )
          goto LABEL_6;
        v8 = *((_DWORD *)this + 7);
      }
      SetLastError(v8);
    }
LABEL_6:
    CloseHandle(v4);
  }
  return v2;
}
