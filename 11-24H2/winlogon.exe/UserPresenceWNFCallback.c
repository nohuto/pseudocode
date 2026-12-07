/*
 * XREFs of UserPresenceWNFCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     SignalManagerSetSignal
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 *     WPP_SF_I
 *     WPP_SF_lil
 */

__int64 __fastcall UserPresenceWNFCallback(
        WNF_STATE_NAME StateName,
        int ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _DWORD *CallbackContext,
        _DWORD *Buffer,
        ULONG Length)
{
  __int64 v7; // r13
  char v9; // r14
  CUser *v10; // rcx
  unsigned __int16 v11; // dx
  ULONGLONG v12; // r12
  ULONGLONG TickCount64; // r15
  __int64 v14; // r8
  unsigned int LastError; // eax
  CUser *v16; // rcx
  char v17; // al
  char v18; // r14
  char v19; // r15
  char v20; // r12
  bool v21; // zf
  bool v22; // cf
  _DWORD *v23; // rsi
  unsigned int v24; // edi
  _DWORD *v25; // rbx
  __int64 v26; // rcx
  int ShouldIgnoreDisplayRequestActivity; // eax
  unsigned __int16 v28; // dx
  __int64 v29; // rcx
  __int64 v30; // rcx
  PRTL_CRITICAL_SECTION *v31; // rcx
  unsigned int v32; // edx
  __int64 v33; // r8
  bool v34; // al
  int UserDataCount; // [rsp+20h] [rbp-E0h]
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-D8h]
  char v38; // [rsp+30h] [rbp-D0h] BYREF
  char v39; // [rsp+31h] [rbp-CFh] BYREF
  char v40; // [rsp+32h] [rbp-CEh] BYREF
  char v41; // [rsp+33h] [rbp-CDh] BYREF
  unsigned int v42; // [rsp+34h] [rbp-CCh] BYREF
  _DWORD *v43; // [rsp+38h] [rbp-C8h] BYREF
  int v44; // [rsp+40h] [rbp-C0h] BYREF
  tagLASTINPUTINFO plii; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE EventDescriptor[20]; // [rsp+50h] [rbp-B0h] BYREF
  int v47; // [rsp+64h] [rbp-9Ch]
  __int128 v48; // [rsp+68h] [rbp-98h] BYREF
  __int64 v49; // [rsp+78h] [rbp-88h]
  __int64 v50; // [rsp+80h] [rbp-80h] BYREF
  GUID RelatedActivityId; // [rsp+88h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR v52; // [rsp+A0h] [rbp-60h] BYREF
  void *v53; // [rsp+B0h] [rbp-50h]
  int v54; // [rsp+B8h] [rbp-48h]
  int v55; // [rsp+BCh] [rbp-44h]
  GUID *p_RelatedActivityId; // [rsp+C0h] [rbp-40h]
  __int64 v57; // [rsp+C8h] [rbp-38h]
  tagLASTINPUTINFO *p_plii; // [rsp+D0h] [rbp-30h]
  __int64 v59; // [rsp+D8h] [rbp-28h]
  _DWORD **v60; // [rsp+E0h] [rbp-20h]
  __int64 v61; // [rsp+E8h] [rbp-18h]
  char *v62; // [rsp+F0h] [rbp-10h]
  __int64 v63; // [rsp+F8h] [rbp-8h]
  char *v64; // [rsp+100h] [rbp+0h]
  __int64 v65; // [rsp+108h] [rbp+8h]
  char *v66; // [rsp+110h] [rbp+10h]
  __int64 v67; // [rsp+118h] [rbp+18h]
  char *v68; // [rsp+120h] [rbp+20h]
  __int64 v69; // [rsp+128h] [rbp+28h]
  __int64 *v70; // [rsp+130h] [rbp+30h]
  __int64 v71; // [rsp+138h] [rbp+38h]

  v43 = Buffer;
  v49 = 0LL;
  v39 = 0;
  v7 = -1LL;
  v48 = 0LL;
  if ( dword_1400E3984 == ChangeStamp )
  {
    v10 = WPP_GLOBAL_Control;
    v9 = 0;
    v38 = 0;
  }
  else
  {
    v9 = 1;
    v38 = 1;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xD5u,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        ChangeStamp);
      v10 = WPP_GLOBAL_Control;
    }
    dword_1400E3984 = ChangeStamp;
    v39 = 1;
  }
  if ( !Buffer )
  {
    if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)v10 + 2), 0xD6u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    return 0LL;
  }
  if ( Length < 0x18 )
  {
    if ( v10 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
    {
      return 0LL;
    }
    v11 = 215;
    UserDataCount = 24;
    goto LABEL_24;
  }
  if ( *Buffer && 16 * *Buffer + 8 > Length )
  {
    if ( v10 == (CUser *)&WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 0x20) == 0 || *((_BYTE *)v10 + 25) < 2u )
    {
      return 0LL;
    }
    v11 = 216;
    UserDataCount = 16 * *Buffer + 8;
LABEL_24:
    WPP_SF_dd(
      *((_QWORD *)v10 + 2),
      v11,
      (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
      Length,
      UserDataCount);
    return 0LL;
  }
  if ( CallbackContext[148] )
  {
    v40 = 1;
    if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)v10 + 2), 0xD9u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
  }
  else
  {
    v40 = 0;
  }
  v12 = *((_QWORD *)CallbackContext + 69);
  plii = (tagLASTINPUTINFO)8LL;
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
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_40;
    }
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xD3u,
      (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
      LastError);
LABEL_39:
    v16 = WPP_GLOBAL_Control;
LABEL_40:
    v17 = v38;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    goto LABEL_51;
  }
  if ( TickCount64 - plii.dwTime >= v12 )
  {
    goto LABEL_39;
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_I(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xD4u, v14, v12);
    v16 = WPP_GLOBAL_Control;
  }
  v17 = v9;
  v20 = 0;
  v38 = v9;
  v19 = 0;
  if ( v16 != (CUser *)&WPP_GLOBAL_Control )
  {
    v21 = (*((_BYTE *)v16 + 28) & 0x20) == 0;
    v38 = v9;
    if ( !v21 )
    {
      v22 = *((_BYTE *)v16 + 25) < 2u;
      v38 = v9;
      if ( !v22 )
      {
        WPP_SF_(*((_QWORD *)v16 + 2), 0xDAu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
        v16 = WPP_GLOBAL_Control;
        v17 = v9;
        v38 = v9;
      }
    }
  }
  v18 = 1;
LABEL_51:
  v23 = v43;
  v24 = 0;
  if ( !*v43 )
  {
    goto LABEL_97;
  }
  while ( 1 )
  {
    if ( v17 && v16 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 0x20) != 0 && *((_BYTE *)v16 + 25) >= 5u )
    {
      LODWORD(UserData) = v23[4 * v24 + 4];
      WPP_SF_lil(*((_QWORD *)v16 + 2), 2LL * v24, v14, v24, *(_QWORD *)&v23[4 * v24 + 2], UserData);
      v16 = WPP_GLOBAL_Control;
    }
    memset(EventDescriptor, 0, sizeof(EventDescriptor));
    v25 = &v23[4 * v24];
    v47 = 0;
    v48 = 0u;
    v49 = 0LL;
    if ( v25[4] )
    {
      goto LABEL_81;
    }
    v26 = *((_QWORD *)v25 + 1);
    v44 = 0;
    ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreDisplayRequestActivity(v26, (__int64)&v44);
    if ( ShouldIgnoreDisplayRequestActivity < 0 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v28 = 220;
LABEL_63:
        WPP_SF_d(
          *((_QWORD *)v16 + 2),
          v28,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          ShouldIgnoreDisplayRequestActivity);
LABEL_80:
        v16 = WPP_GLOBAL_Control;
        goto LABEL_81;
      }
      goto LABEL_81;
    }
    if ( v40 && !v44 )
    {
      goto LABEL_80;
    }
    v29 = *((_QWORD *)v25 + 1);
    v42 = 0;
    ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldIgnoreUserActivity(v29, (__int64)&v42);
    if ( ShouldIgnoreDisplayRequestActivity >= 0 )
    {
      break;
    }
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v28 = 221;
      goto LABEL_63;
    }
LABEL_81:
    if ( ++v24 >= *v23 )
    {
      if ( v19 )
      {
        if ( v16 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v16 + 28) & 0x20) != 0 && *((_BYTE *)v16 + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)v16 + 2), 0xE0u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
        }
        v31 = (PRTL_CRITICAL_SECTION *)lpMem;
        DWORD2(v48) = 1;
        if ( lpMem )
        {
          v32 = 36;
          v33 = *(_QWORD *)(*((_QWORD *)lpMem + 4) + 288LL);
          goto LABEL_96;
        }
      }
      goto LABEL_97;
    }
    v17 = v38;
  }
  if ( v18 && !v42 )
  {
    goto LABEL_80;
  }
  v30 = *((_QWORD *)v25 + 1);
  LODWORD(v43) = 0;
  ShouldIgnoreDisplayRequestActivity = NaDynamicLockShouldSkipGracePeriod(v30, (__int64)&v43);
  if ( ShouldIgnoreDisplayRequestActivity < 0 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v28 = 222;
      goto LABEL_63;
    }
    goto LABEL_81;
  }
  v7 = *((_QWORD *)v25 + 1);
  v39 = 1;
  if ( !(_DWORD)v43 )
  {
    v19 = 1;
    goto LABEL_80;
  }
  v20 = 1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDFu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  v31 = (PRTL_CRITICAL_SECTION *)lpMem;
  *((_QWORD *)&v48 + 1) = 0x100000001LL;
  if ( lpMem )
  {
    v32 = 12;
    v33 = *(_QWORD *)(*((_QWORD *)lpMem + 4) + 96LL);
LABEL_96:
    SignalManagerSetSignal(*v31, v32, v33, &v48);
  }
LABEL_97:
  if ( qword_1400E5658 )
  {
    if ( v39 )
    {
      RtlAcquireResourceShared(&g_TSActivityIdLock, 1u);
      RelatedActivityId = (GUID)g_TSActivityId;
      RtlReleaseResource(&g_TSActivityIdLock);
      if ( (unsigned int)dword_1400E1778 > 5
        && (qword_1400E1788 & 0x400000000000LL) != 0
        && (qword_1400E1790 & 0x400000000000LL) == qword_1400E1790 )
      {
        v50 = v7;
        v39 = v20;
        v34 = v20 || v19;
        v38 = v34;
        LODWORD(v43) = *v23;
        v70 = &v50;
        v68 = &v39;
        v66 = &v38;
        v64 = &v41;
        v62 = &v40;
        v60 = &v43;
        p_plii = &plii;
        p_RelatedActivityId = &RelatedActivityId;
        v52.Ptr = (ULONGLONG)off_1400E1780;
        *(_QWORD *)&EventDescriptor[8] = 0x400000000000LL;
        v41 = v18;
        plii = (tagLASTINPUTINFO)0x1000000LL;
        v71 = 8LL;
        v69 = 1LL;
        v67 = 1LL;
        v65 = 1LL;
        v63 = 1LL;
        v61 = 4LL;
        v59 = 8LL;
        v57 = 16LL;
        *(_QWORD *)EventDescriptor = 0x50B000000LL;
        v52.Size = *(unsigned __int16 *)off_1400E1780;
        v53 = &unk_1400CE1D0;
        v52.Reserved = 2;
        v54 = 162;
        v55 = 1;
        v42 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(
          RegHandle,
          (PCEVENT_DESCRIPTOR)EventDescriptor,
          (LPCGUID)((char *)qword_1400E5658 + 8),
          &RelatedActivityId,
          0xAu,
          &v52);
      }
    }
  }
  return 0LL;
}
