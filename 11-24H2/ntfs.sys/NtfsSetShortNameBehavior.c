/*
 * XREFs of NtfsSetShortNameBehavior
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     NtfsAcquireExclusiveVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 */

__int64 __fastcall NtfsSetShortNameBehavior(__int64 a1, PIRP a2)
{
  unsigned int v4; // esi
  unsigned int v5; // r8d
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int v8; // r8d
  unsigned int v9; // r14d
  __int64 v10; // rsi
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rax
  unsigned __int16 v15; // cx
  __int64 v16; // [rsp+58h] [rbp-30h] BYREF
  _QWORD v17[5]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v19; // [rsp+A8h] [rbp+20h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  if ( (dword_1400999B8 & 0x4000) == 0 )
  {
    v4 = -1073741808;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000010, 0x1268B8u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v4;
    }
    v5 = 1206457;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
    return v4;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1268C5u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v8 = 1206470;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
    return 3221225485LL;
  }
  v9 = *(_DWORD *)a2->AssociatedIrp.MasterIrp;
  if ( v9 >= 2 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1268D6u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v8 = 1206487;
    goto LABEL_23;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, CurrentStackLocation->FileObject, &v18, v17, &v16, &v19, 1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1268E2u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v8 = 1206499;
    goto LABEL_23;
  }
  if ( !v19 || !_bittest16((const signed __int16 *)(v19 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v14 = *(_QWORD *)(v18 + 248);
      v15 = *(_WORD *)(v14 + 6);
      if ( v15 > 0x40u || (v15 & 1) != 0 )
      {
        v15 = 0;
      }
      v17[1] = v14 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(v15 >> 1, &fsctrl_c26856, KeGetCurrentThread());
    }
    v4 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1268F3u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v4;
    }
    v5 = 1206516;
    goto LABEL_6;
  }
  v10 = v18;
  NtfsAcquireExclusiveVcb(a1, v18, 1);
  v12 = *(_DWORD *)(v10 + 6620);
  if ( v9 )
  {
    v13 = v12 | 3;
  }
  else
  {
    v13 = v12 & 0xFFFFFFFC;
  }
  *(_DWORD *)(v10 + 6620) = v13;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 1) != 0 )
  {
    McTemplateU0pd_EtwWriteTransfer(v11, &fsctrl_c26885, v10, v9);
  }
  NtfsReleaseVcb(a1, v10);
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
  return 0LL;
}
