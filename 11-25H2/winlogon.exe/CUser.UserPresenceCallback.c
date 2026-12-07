/*
 * XREFs of ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_I
 */

void __fastcall CUser::UserPresenceCallback(PTP_CALLBACK_INSTANCE Instance, RTL_SRWLOCK *Context, PTP_TIMER Timer)
{
  RTL_SRWLOCK *v3; // rsi
  int LastError; // ebx
  unsigned __int64 v5; // r13
  int Ptr_high; // ecx
  char *Ptr; // r14
  unsigned __int64 v9; // r15
  ULONGLONG TickCount64; // r12
  CUser *v11; // rcx
  unsigned __int16 v12; // dx
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // r8
  int v15; // eax
  bool v16; // cf
  unsigned __int64 v17; // rcx
  _TP_TIMER *v18; // rcx
  char v19; // [rsp+30h] [rbp-D0h] BYREF
  char v20; // [rsp+31h] [rbp-CFh] BYREF
  unsigned __int64 v21; // [rsp+38h] [rbp-C8h]
  int v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+44h] [rbp-BCh] BYREF
  ULONG ChangeStamp; // [rsp+48h] [rbp-B8h] BYREF
  tagLASTINPUTINFO plii; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER DueTime; // [rsp+58h] [rbp-A8h] BYREF
  char *v27; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-80h] BYREF
  GUID RelatedActivityId; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-60h] BYREF
  void *v34; // [rsp+B0h] [rbp-50h]
  int v35; // [rsp+B8h] [rbp-48h]
  int v36; // [rsp+BCh] [rbp-44h]
  GUID *p_RelatedActivityId; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  __int64 *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  unsigned __int64 *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  int *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  unsigned __int64 *v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]
  char *v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+118h] [rbp+18h]
  char *v49; // [rsp+120h] [rbp+20h]
  __int64 v50; // [rsp+128h] [rbp+28h]
  char **v51; // [rsp+130h] [rbp+30h]
  __int64 v52; // [rsp+138h] [rbp+38h]
  int *v53; // [rsp+140h] [rbp+40h]
  __int64 v54; // [rsp+148h] [rbp+48h]

  v3 = Context + 67;
  LastError = 0;
  plii = 0LL;
  v5 = 0LL;
  DueTime.QuadPart = 0LL;
  v20 = 0;
  v19 = 0;
  ChangeStamp = 0;
  AcquireSRWLockExclusive(Context + 67);
  if ( HIDWORD(Context[68].Ptr) != 2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBEu, (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids);
    }
    goto LABEL_19;
  }
  Ptr_high = HIDWORD(Context[71].Ptr);
  v22 = LODWORD(Context[71].Ptr) + 1;
  LODWORD(Context[71].Ptr) = v22;
  Ptr = (char *)Context[70].Ptr;
  v9 = (unsigned __int64)Context[69].Ptr;
  v21 = v9;
  v23 = Ptr_high;
  plii.cbSize = 8;
  TickCount64 = GetTickCount64();
  if ( !GetLastInputInfo(&plii) )
  {
    if ( (int)GetLastError() > 0 )
    {
      LastError = (unsigned __int16)GetLastError() | 0xC0070000;
    }
    else
    {
      LastError = GetLastError();
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_15;
    }
    v12 = 191;
    goto LABEL_14;
  }
  v5 = TickCount64 - plii.dwTime;
  v14 = v9;
  if ( v5 < v9 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xC0u, v9, v9);
      v14 = v9;
    }
    v20 = 1;
    v9 = v14 - v5;
    LODWORD(Context[71].Ptr) = 0;
    v22 = 0;
    Ptr = (char *)(TickCount64 + v14 - v5);
    v13 = v21;
    Context[70].Ptr = Ptr;
    goto LABEL_49;
  }
  if ( v23 && TickCount64 < (unsigned __int64)Ptr )
  {
    v13 = v9;
LABEL_49:
    v18 = (_TP_TIMER *)Context[73].Ptr;
    if ( v18 )
    {
      DueTime.QuadPart = -10000LL * v9;
      TpSetTimer(v18, &DueTime, 0, 0);
    }
    goto LABEL_16;
  }
  LastError = RtlQueryWnfStateData(&ChangeStamp, WNF_NASV_USER_PRESENT, UserPresenceWNFCallback, Context, 0LL);
  if ( LastError >= 0 )
  {
    v15 = NaDynamicLockForceEvaluate();
    v19 = 1;
    if ( v15 < 0 )
    {
      if ( (v15 & 0x1FFF0000) == 0x70000 )
      {
        LastError = (unsigned __int16)v15;
        if ( (_WORD)v15 )
        {
          LastError = (unsigned __int16)v15 | 0xC0070000;
        }
      }
      else
      {
        LastError = v15;
      }
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xC2u,
          (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids,
          LastError);
      }
    }
    v16 = TickCount64 < (unsigned __int64)Ptr;
    v13 = v9;
    if ( !v16 )
    {
      v17 = v9 * (unsigned int)(v22 + 1);
      if ( v17 > 0xDBBA0 )
      {
        v17 = 900000LL;
      }
      Ptr = (char *)Context[70].Ptr + v17;
      Context[70].Ptr = Ptr;
    }
    goto LABEL_49;
  }
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
    || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
  {
    goto LABEL_15;
  }
  v12 = 193;
LABEL_14:
  WPP_SF_d(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids, LastError);
LABEL_15:
  v13 = v9;
LABEL_16:
  if ( qword_1400E4608 )
  {
    RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
    RelatedActivityId = (GUID)g_TSActivityId;
    RtlReleaseResource(&g_TSActivityIdLock);
    if ( (unsigned int)dword_1400E0778 > 4 )
    {
      v53 = &v23;
      v51 = &v27;
      v49 = &v19;
      v47 = &v20;
      v45 = &v28;
      v43 = &v22;
      v41 = &v29;
      v39 = &v30;
      p_RelatedActivityId = &RelatedActivityId;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = (ULONGLONG)off_1400E0780;
      EventDescriptor.Keyword = 0LL;
      v23 = LastError;
      v27 = Ptr;
      v28 = v5;
      v29 = v13;
      v30 = 0x1000000LL;
      v54 = 4LL;
      v52 = 8LL;
      v50 = 1LL;
      v48 = 1LL;
      v46 = 8LL;
      v44 = 4LL;
      v42 = 8LL;
      v40 = 8LL;
      v38 = 16LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *(unsigned __int16 *)off_1400E0780;
      v34 = &unk_1400CD37A;
      UserData.Reserved = 2;
      v35 = 176;
      v36 = 1;
      LODWORD(v21) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(
        RegHandle,
        &EventDescriptor,
        (LPCGUID)((char *)qword_1400E4608 + 8),
        &RelatedActivityId,
        0xBu,
        &UserData);
    }
  }
LABEL_19:
  if ( v3 )
  {
    ReleaseSRWLockExclusive(v3);
  }
}
