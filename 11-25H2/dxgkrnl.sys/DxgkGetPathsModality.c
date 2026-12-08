/*
 * XREFs of DxgkGetPathsModality
 * Callers:
 *     ?DxgkGetMonitorHash@@YAJU_LUID@@IPEAIPEAUD3DKMT_HASH@@@Z
 *     ?GetRequestedPathsModality@@YAJI_NAEAUQDC_CONTEXT@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     DxgkGetDisplayConfigBufferSizes
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?FindPathDescriptorByTarget@CCD_TOPOLOGY@@QEBAJAEBU_LUID@@IPEAI@Z
 *     ?GetPathDescriptor@CCD_TOPOLOGY@@QEBAPEBUD3DKMT_PATHMODALITY_DESCRIPTOR@@I@Z
 *     ?NotifyStatusChange@?$DXGK_AUTO_STATUS_CHANGE_NOTIFY@$08$09@@AEAAXW4D3DKMT_STATE_NOTIFICATION_TYPE@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     ?RetrieveAllPaths@CCD_TOPOLOGY@@QEAAJPEAG@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkGetAdapterDefaultScaling
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetPathsModality(__int64 a1, _DWORD *a2, unsigned __int16 *a3)
{
  __int64 v4; // rbx
  __int64 v6; // r8
  __int64 v7; // r8
  _DWORD *v8; // rsi
  const wchar_t *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // r8
  int v13; // eax
  __int64 j; // r8
  __int64 v15; // rcx
  int Active; // edi
  int AllPaths; // eax
  CCD_TOPOLOGY *v18; // rcx
  unsigned int i; // r14d
  __int64 v20; // r15
  _DWORD *v21; // r13
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h]
  char v26; // [rsp+60h] [rbp-A0h]
  int v27; // [rsp+70h] [rbp-90h] BYREF
  __int128 v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  __int16 v30; // [rsp+90h] [rbp-70h]
  __int128 v31; // [rsp+98h] [rbp-68h]
  __int64 v32; // [rsp+A8h] [rbp-58h]
  _DWORD *v33; // [rsp+B0h] [rbp-50h]
  bool v34; // [rsp+B8h] [rbp-48h]
  int v35; // [rsp+BCh] [rbp-44h]
  int v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C4h] [rbp-3Ch]
  __int64 v38; // [rsp+D0h] [rbp-30h]
  int v39; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v40; // [rsp+E8h] [rbp-18h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  __int16 v42; // [rsp+100h] [rbp+0h]
  __int128 v43; // [rsp+108h] [rbp+8h]
  __int64 v44; // [rsp+118h] [rbp+18h]
  _DWORD *v45; // [rsp+120h] [rbp+20h]
  bool v46; // [rsp+128h] [rbp+28h]
  int v47; // [rsp+12Ch] [rbp+2Ch]
  int v48; // [rsp+130h] [rbp+30h]
  BOOL v49; // [rsp+134h] [rbp+34h]
  int v50; // [rsp+138h] [rbp+38h]
  __int64 v51; // [rsp+140h] [rbp+40h]
  void *v52[20]; // [rsp+150h] [rbp+50h] BYREF
  __int64 retaddr; // [rsp+1F8h] [rbp+F8h]
  unsigned int v54; // [rsp+200h] [rbp+100h] BYREF
  __int64 v55; // [rsp+208h] [rbp+108h] BYREF

  v24 = -1;
  v4 = (unsigned int)a1;
  v25 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v26 = 1;
    v24 = 2081;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 2081);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v24, 2081);
  v55 = retaddr;
  DXGK_AUTO_STATUS_CHANGE_NOTIFY<9,10>::NotifyStatusChange(&v55, 9LL, v6);
  v8 = &unk_14016C9A0;
  if ( a2 )
  {
    v8 = a2;
  }
  if ( (v4 & 0x800000) != 0 )
  {
    v8[6] |= 2u;
  }
  if ( (v4 & 0x14000) == 0 )
  {
    if ( (v4 & 0x100) != 0 )
    {
      if ( (v4 & 0xFFFFFEFF) != 0 )
      {
        WdLogSingleEntry1(1LL, v4);
        v9 = L"D3DKMT_GETPATHSMODALITY_FILL_TARGET_INFO_ONLY is not valid with any other flags. (Flags = 0x%I64x)";
        WdLogGlobalForLineNumber = 101;
        goto LABEL_12;
      }
      v27 = 0;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0;
      v31 = 0LL;
      v32 = 0LL;
      v34 = v8 == 0LL;
      v33 = v8;
      v35 = 0;
      v36 = 1;
      v37 = 0LL;
      v38 = 0LL;
      AllPaths = CCD_TOPOLOGY::FillPathsTargetFlags((CCD_TOPOLOGY *)&v27);
    }
    else if ( (v4 & 0x10) != 0 )
    {
      v27 = 0;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0;
      v31 = 0LL;
      v32 = 0LL;
      v34 = v8 == 0LL;
      v33 = v8;
      v35 = 0;
      v36 = 1;
      v37 = 0LL;
      v38 = 0LL;
      AllPaths = CCD_TOPOLOGY::RetrieveAllPaths((CCD_TOPOLOGY *)&v27, a3);
    }
    else
    {
      if ( (v4 & 0x12000040) != 0 )
      {
        v39 = 0;
        v40 = 0LL;
        v41 = 0LL;
        v42 = 0;
        v43 = 0LL;
        v44 = 0LL;
        v46 = v8 == 0LL;
        v45 = v8;
        v47 = 0;
        v48 = 1;
        v50 = 0;
        v51 = 0LL;
        v49 = (v4 & 0x1000000) != 0;
        Active = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)&v39, (v4 & 0x80000) != 0, 0, (v4 & 0x100000) != 0, a3);
        if ( Active >= 0 )
        {
          if ( (v4 & 0x2000000) != 0 )
          {
            CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v52, 0LL, 0);
            if ( (int)CCD_TOPOLOGY::RetrievePersisted((CCD_TOPOLOGY *)v52, 0x8Fu, 0LL) < 0 )
            {
              CCD_TOPOLOGY::Clear(v52);
            }
            for ( i = 0; i < *((unsigned __int16 *)v8 + 10); ++i )
            {
              v54 = 0;
              v20 = 74LL * i;
              v21 = &v8[v20];
              if ( (int)CCD_TOPOLOGY::FindPathDescriptorByTarget(
                          (CCD_TOPOLOGY *)v52,
                          (const struct _LUID *)&v8[v20 + 18],
                          v8[v20 + 21],
                          &v54) < 0 )
              {
                DxgkGetAdapterDefaultScaling((struct _LUID *)&v8[v20 + 18], v21 + 49);
              }
              else
              {
                v21[49] = *((_DWORD *)CCD_TOPOLOGY::GetPathDescriptor((CCD_TOPOLOGY *)v52, v54) + 35);
              }
              *(_QWORD *)&v8[v20 + 14] |= 0x10000uLL;
            }
            CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v52);
          }
          if ( (v4 & 0x10000000) == 0
            || v45 && *((_WORD *)v45 + 10)
            || (Active = CCD_TOPOLOGY::RetrievePersisted((CCD_TOPOLOGY *)&v39, v4 & 0x140030AF, a3), Active >= 0) )
          {
            CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v39);
            goto LABEL_53;
          }
        }
        v18 = (CCD_TOPOLOGY *)&v39;
LABEL_36:
        CCD_TOPOLOGY::~CCD_TOPOLOGY(v18);
        goto LABEL_53;
      }
      if ( (v4 & 0xF) == 0 )
      {
        goto LABEL_13;
      }
      v27 = 0;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0;
      v31 = 0LL;
      v32 = 0LL;
      v34 = v8 == 0LL;
      v33 = v8;
      v35 = 0;
      v36 = 1;
      v37 = 0LL;
      v38 = 0LL;
      AllPaths = CCD_TOPOLOGY::RetrievePersisted((CCD_TOPOLOGY *)&v27, v4 & 0x140030AF, a3);
    }
    v18 = (CCD_TOPOLOGY *)&v27;
    Active = AllPaths;
    goto LABEL_36;
  }
  if ( (v4 & 0xFFFEBFFF) != 0 )
  {
    WdLogSingleEntry1(1LL, v4);
    v9 = L"D3DKMT_GETPATHSMODALITY_FORCE_FULL_MODE_CHANGE and D3DKMT_GETPATHSMODALITY_FORCE_UNCONDITIONAL_MODE_CACHE_INVAL"
          "IDATE are not valid with any other flags. (Flags = 0x%I64x)";
    WdLogGlobalForLineNumber = 69;
LABEL_12:
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v9, v4, 0LL, 0LL, 0LL, 0LL);
LABEL_13:
    DXGK_AUTO_STATUS_CHANGE_NOTIFY<9,10>::NotifyStatusChange(&v55, 10LL, v7);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
    if ( v26 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v24);
      }
    }
    return 3221225485LL;
  }
  v13 = 0;
  if ( (v4 & 0x4000) != 0 )
  {
    v13 = 2;
  }
  if ( (v4 & 0x10000) != 0 )
  {
    v13 |= 4u;
  }
  for ( j = 0LL; (unsigned int)j < *((unsigned __int16 *)v8 + 10); j = (unsigned int)(j + 1) )
  {
    v15 = *(_QWORD *)&v8[74 * (unsigned int)j + 76];
    if ( v15 )
    {
      *(_DWORD *)(v15 + 240) |= v13;
    }
  }
  Active = 0;
LABEL_53:
  DXGK_AUTO_STATUS_CHANGE_NOTIFY<9,10>::NotifyStatusChange(&v55, 10LL, j);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v24);
  }
  return (unsigned int)Active;
}
