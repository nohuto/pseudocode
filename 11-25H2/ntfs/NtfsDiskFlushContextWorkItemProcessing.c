/*
 * XREFs of NtfsDiskFlushContextWorkItemProcessing @ 0x14002DB70
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002DDB8 (McTemplateU0_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     LfsSetDurableLsn @ 0x140255080 (LfsSetDurableLsn.c)
 */

void __fastcall NtfsDiskFlushContextWorkItemProcessing(__int64 a1)
{
  KIRQL v1; // al
  _QWORD *v2; // rbx
  KIRQL v3; // dl
  _QWORD *v4; // rcx
  PVOID *v5; // rax
  __int64 v6; // rcx
  _OWORD *v7; // rax
  _BYTE *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // [rsp+20h] [rbp-38h]
  _BYTE v17[24]; // [rsp+30h] [rbp-28h] BYREF

  memset(v17, 0, sizeof(v17));
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x2000000) != 0 )
    McTemplateU0_EtwWriteTransfer(a1, &flush_c7194);
  while ( 1 )
  {
    v1 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v2 = Entry;
    v3 = v1;
    if ( Entry == &Entry )
    {
      v2 = 0LL;
      byte_140099AF0 = 0;
    }
    else
    {
      v4 = *(_QWORD **)Entry;
      if ( *(PVOID *)(*(_QWORD *)Entry + 8LL) != Entry || (v5 = (PVOID *)*((_QWORD *)Entry + 1), *v5 != Entry) )
        __fastfail(3u);
      *v5 = v4;
      v4[1] = v5;
    }
    KeReleaseSpinLock(&SpinLock, v3);
    if ( !v2 )
      break;
    v7 = (_OWORD *)v2[5];
    if ( v7 )
    {
      v8 = &v17[8];
      *(_OWORD *)&v17[8] = *v7;
    }
    else
    {
      v8 = 0LL;
    }
    *(_QWORD *)v17 = v8;
    v10 = IoSetActivityIdThread(v8);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v16) = 5;
      McTemplateK0pq_EtwWriteTransfer(v9, (__int64)&WORKITEM_START, *(__int64 *)v17, v11, v16);
    }
    v12 = v2[2];
    if ( v12 )
    {
      if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
      {
        v13 = *(_QWORD *)(v12 + 232);
        if ( v13 )
          LfsSetDurableLsn(v13, v2[3]);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v2[2] + 284LL));
    }
    ExFreeToLookasideListEx(&NtfsDiskFlushContextLookasideList, v2);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v16) = 5;
      McTemplateK0pq_EtwWriteTransfer(v14, (__int64)&WORKITEM_COMPLETE, *(__int64 *)v17, v15, v16);
    }
    IoClearActivityIdThread(v10);
  }
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x2000000) != 0 )
    McTemplateU0_EtwWriteTransfer(v6, &flush_c7222);
}
