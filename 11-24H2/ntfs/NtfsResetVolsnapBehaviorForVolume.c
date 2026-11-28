/*
 * XREFs of NtfsResetVolsnapBehaviorForVolume @ 0x1402A4FF0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1400129F4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x140041178 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0D48 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsResetVolsnapBehaviorForVolume(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  unsigned __int16 v5; // cx
  unsigned int v6; // edi
  unsigned int v7; // r8d
  char v8; // si
  __int64 v9; // rdi
  unsigned int *v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int16 v14; // cx
  __int64 v16; // [rsp+58h] [rbp-50h] BYREF
  __int64 v17; // [rsp+60h] [rbp-48h] BYREF
  __int64 v18; // [rsp+68h] [rbp-40h] BYREF
  __int64 v19; // [rsp+70h] [rbp-38h]
  signed int v20; // [rsp+C0h] [rbp+18h]
  __int64 v21; // [rsp+C8h] [rbp+20h] BYREF

  v20 = 0;
  v21 = 0LL;
  v16 = 0LL;
  if ( (dword_1400999B8 & 0x8000) != 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v4 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 248LL);
      v5 = *(_WORD *)(v4 + 6);
      if ( v5 > 0x40u || (v5 & 1) != 0 )
        v5 = 0;
      v19 = v4 + 32;
      McTemplateU0ppwwd_EtwWriteTransfer(v5 >> 1, &fsctrl_c27454, KeGetCurrentThread());
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x126B49u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1207114;
LABEL_48:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    }
  }
  else
  {
    v8 = 1;
    if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL), &v21, &v18, &v17, &v16, 1) == 4 )
    {
      if ( v16 && _bittest16((const signed __int16 *)(v16 + 104), 9u) )
      {
        NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a1 + 96), 1);
        v9 = v21;
        v10 = (unsigned int *)(v21 + 4);
        if ( (*(_DWORD *)(v21 + 4) & 1) != 0 && (v11 = *(_QWORD *)(v21 + 72)) != 0 )
        {
          NtfsAcquireExclusiveScbEx(a1, v11, 0);
          SetFlagInterlocked(v10, 0x80u);
          if ( (dword_1400999B8 & 0x8000) == 0 && (*(_DWORD *)(v9 + 24) & 0x10000000) == 0 )
            *(_DWORD *)(v9 + 5524) |= 1u;
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200) != 0 )
          {
            McTemplateU0pd_EtwWriteTransfer(v12, &fsctrl_c27533, v9, *v10);
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x126B96u);
          v20 = -1073741202;
          v8 = 0;
          v9 = v21;
        }
        if ( v8 )
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 184LL), 0);
        NtfsReleaseVcbCheckDelete((unsigned int *)a1, v9);
        if ( NtfsStatusDebugFlags && v20 )
          NtfsStatusTraceAndDebugInternal(a1, v20, 0x126BA8u);
        v6 = v20;
        NtfsExtendedCompleteRequestInternal(a1, a2, v20, a2 != 0, v20 >= 0);
      }
      else
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v13 = *(_QWORD *)(v21 + 248);
          v14 = *(_WORD *)(v13 + 6);
          if ( v14 > 0x40u || (v14 & 1) != 0 )
            v14 = 0;
          v19 = v13 + 32;
          McTemplateU0ppwwd_EtwWriteTransfer(v14 >> 1, &fsctrl_c27489, KeGetCurrentThread());
        }
        v6 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x126B6Cu);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          v7 = 1207149;
          goto LABEL_48;
        }
      }
    }
    else
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x126B5Bu);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 1207132;
        goto LABEL_48;
      }
    }
  }
  return v6;
}
