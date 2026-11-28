/*
 * XREFs of ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x140037330
 * Callers:
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14003E380 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140042FEC (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ??3@YAXPEAX_K@Z @ 0x140065BD4 (--3@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x140094BBC (--$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall CUser::StopUserPresencePollingUnderLock(CUser *this)
{
  int v2; // esi
  char *v3; // rdi
  int v4; // eax
  _DWORD v5[2]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v6; // [rsp+38h] [rbp-70h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-68h] BYREF
  void *UserData; // [rsp+50h] [rbp-58h] BYREF
  int v9; // [rsp+58h] [rbp-50h]
  int v10; // [rsp+5Ch] [rbp-4Ch]
  void *v11; // [rsp+60h] [rbp-48h]
  int v12; // [rsp+68h] [rbp-40h]
  int v13; // [rsp+6Ch] [rbp-3Ch]
  __int64 *v14; // [rsp+70h] [rbp-38h]
  __int64 v15; // [rsp+78h] [rbp-30h]
  _DWORD *v16; // [rsp+80h] [rbp-28h]
  __int64 v17; // [rsp+88h] [rbp-20h]

  v2 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 195LL, &WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids);
  }
  if ( *((_QWORD *)this + 72) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 72) = 0LL;
  }
  if ( *((_QWORD *)this + 75) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 75) = 0LL;
  }
  *((_DWORD *)this + 142) = 0;
  *((_QWORD *)this + 70) = 0LL;
  if ( *((_DWORD *)this + 136) )
  {
    v4 = NaDynamicLockStop();
    v2 = v4;
    if ( v4 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC4u,
        (__int64)&WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids,
        v4);
    }
    *((_DWORD *)this + 136) = 0;
  }
  v3 = (char *)qword_1400E4658;
  if ( qword_1400E4658 )
  {
    *(_DWORD *)qword_1400E4658 = 2;
    if ( (unsigned int)dword_1400E0778 > 4 )
    {
      v5[0] = v2;
      v16 = v5;
      v6 = 0x1000000LL;
      v14 = &v6;
      *(_DWORD *)&EventDescriptor.Level = 516;
      UserData = off_1400E0780;
      v17 = 4LL;
      v15 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0LL;
      v9 = *(unsigned __int16 *)off_1400E0780;
      v11 = &unk_1400CD363;
      v10 = 2;
      v12 = 67;
      v13 = 1;
      v5[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, (LPCGUID)(v3 + 8), 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      v3 = (char *)qword_1400E4658;
    }
    if ( v3 )
    {
      if ( *(_DWORD *)v3 == 1 )
      {
        *(_DWORD *)v3 = 2;
        _tlgWriteActivityAutoStop<0,4>(&dword_1400E0778, v3 + 8);
      }
      *(_DWORD *)v3 = 3;
      operator delete(v3, 0x28uLL);
    }
    qword_1400E4658 = 0LL;
  }
  *((_DWORD *)this + 137) = 0;
}
