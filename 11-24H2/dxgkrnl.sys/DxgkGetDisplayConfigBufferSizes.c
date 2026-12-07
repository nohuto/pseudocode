/*
 * XREFs of DxgkGetDisplayConfigBufferSizes
 * Callers:
 *     ?DxgkGetMonitorHash@@YAJU_LUID@@IPEAIPEAUD3DKMT_HASH@@@Z
 *     ?GetRequestedPathsModality@@YAJI_NAEAUQDC_CONTEXT@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkGetPathsModality
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetDisplayConfigBufferSizes(__int64 a1, int *a2, __int64 a3)
{
  __int64 v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _BYTE *v8; // rdi
  DXGPROCESS *Current; // rax
  __int64 v10; // rdx
  _BYTE *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v16; // eax
  __int64 (__fastcall *v17)(struct DXGADAPTER *, void *); // rbx
  struct DXGGLOBAL *Global; // rax
  int v19; // ebx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  int PathsModality; // eax
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // r8
  _BYTE v27[16]; // [rsp+50h] [rbp-30h] BYREF
  int v28; // [rsp+60h] [rbp-20h] BYREF
  __int64 v29; // [rsp+68h] [rbp-18h]
  char v30; // [rsp+70h] [rbp-10h]
  unsigned __int16 v31; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v32; // [rsp+D8h] [rbp+58h] BYREF

  v28 = -1;
  v4 = (unsigned int)a1;
  v29 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v30 = 1;
    v28 = 2174;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2174);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v28, 2174);
  v32 = (unsigned int)v4;
  v5 = (unsigned int)v4 & 0xFFFFFFEF;
  v8 = (_BYTE *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 183);
  if ( *v8 )
  {
    WdLogNewEntry5_WdTrace(v7, v6);
    WdLogGlobalForLineNumber = 226;
LABEL_18:
    if ( (v4 & 0x40000000) != 0 )
    {
      v20 = 1;
    }
    else
    {
      v16 = v4 & 7;
      if ( v16 == 1 )
      {
        v17 = CalcAllPathDisplayConfigBufferSizeCallback;
LABEL_22:
        Global = DXGGLOBAL::GetGlobal();
        v19 = DXGGLOBAL::IterateAdaptersWithCallback(
                (__int64)Global,
                (__int64 (__fastcall *)(_QWORD *, void *))v17,
                &v32,
                4);
        if ( v19 >= 0 )
        {
          v20 = HIDWORD(v32);
          goto LABEL_24;
        }
LABEL_26:
        WdLogSingleEntry3(4LL, v4, v19, (unsigned int)*a2);
        WdLogGlobalForLineNumber = 824;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
        if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v28);
        }
        return (unsigned int)v19;
      }
      if ( v16 == 2 )
      {
        v17 = (__int64 (__fastcall *)(struct DXGADAPTER *, void *))CalcActivePathDisplayConfigBufferSizeCallback;
        goto LABEL_22;
      }
      if ( v16 != 4 )
      {
        v19 = -1073741811;
        WdLogSingleEntry1(3LL, v4);
        WdLogGlobalForLineNumber = 807;
        goto LABEL_26;
      }
      v31 = 0;
      PathsModality = DxgkGetPathsModality(15LL, 0LL, &v31);
      v24 = PathsModality;
      if ( PathsModality != -1073741789 )
      {
        WdLogSingleEntry1(2LL, PathsModality);
        WdLogGlobalForLineNumber = 792;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Unexpected status returned (expected STATUS_BUFFER_TOO_SMALL, obtained Status = 0x%I64x)",
          v24,
          0LL,
          0LL,
          0LL,
          0LL);
        if ( (int)v24 >= 0 )
        {
          LODWORD(v24) = -1073741823;
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
        if ( v30 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v28);
        }
        return (unsigned int)v24;
      }
      v20 = v31;
    }
    HIDWORD(v32) = v20;
    v19 = 0;
LABEL_24:
    *a2 = v20;
    if ( !v20 )
    {
      v19 = -1073741637;
    }
    goto LABEL_26;
  }
  Current = DXGPROCESS::GetCurrent();
  if ( DXGPROCESS::IsRemoteConnection(Current) )
  {
    goto LABEL_18;
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v27, (struct DXGFASTMUTEX *const)(v8 + 8), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v27);
  v11 = v8 + 56;
  v12 = 0LL;
  while ( 1 )
  {
    if ( (unsigned int)v12 >= 0x12 )
    {
      goto LABEL_17;
    }
    if ( *v11 && *((_DWORD *)v11 + 1) == (_DWORD)v5 )
    {
      break;
    }
    v12 = (unsigned int)(v12 + 1);
    v11 += 32;
  }
  if ( !v11 )
  {
LABEL_17:
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v12, v10) + 24) = v5;
    WdLogGlobalForLineNumber = 256;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v27);
    goto LABEL_18;
  }
  *a2 = *((_DWORD *)v11 + 2);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v27);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
  if ( v30 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v28);
    }
  }
  return 0LL;
}
