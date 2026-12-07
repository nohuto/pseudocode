/*
 * XREFs of NtDxgkSetContextQosOverride
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqtq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 */

__int64 __fastcall NtDxgkSetContextQosOverride(volatile void *Source, __int64 a2, __int64 a3)
{
  struct DXGCONTEXT *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // edi
  struct _KTHREAD **Current; // rdi
  const wchar_t *v9; // r9
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  bool v17[8]; // [rsp+20h] [rbp-138h]
  bool v18[8]; // [rsp+28h] [rbp-130h]
  __int64 v19; // [rsp+30h] [rbp-128h]
  struct DXGCONTEXT *v20; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v21[16]; // [rsp+58h] [rbp-100h] BYREF
  int v22; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-E8h]
  char v24; // [rsp+78h] [rbp-E0h]
  _BYTE v25[16]; // [rsp+80h] [rbp-D8h] BYREF
  __int64 Destination; // [rsp+90h] [rbp-C8h] BYREF
  unsigned int v27; // [rsp+98h] [rbp-C0h]
  _BYTE v28[160]; // [rsp+A0h] [rbp-B8h] BYREF

  v22 = -1;
  v23 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2240;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2240);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v22, 2240);
  Destination = 0LL;
  v27 = 0;
  v4 = 0LL;
  v20 = 0LL;
  if ( (unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
  {
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
    if ( Current )
    {
      RtlCopyFromUser(&Destination, Source, 0xCuLL);
      if ( (v27 & 0xFFFFFFFE) != 0 )
      {
        v7 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 6734;
        v9 = L"Reserved flags are set. Returning 0x%x";
      }
      else
      {
        if ( (v27 & 1) != 0 || HIDWORD(Destination) <= 2 || (unsigned int)(HIDWORD(Destination) - 5) < 2 )
        {
          DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v21, Destination, Current, &v20, 0, 1);
          v4 = v20;
          if ( v20 )
          {
            if ( *((_BYTE *)v20 + 438) )
            {
              v7 = 0;
            }
            else
            {
              DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
                (DXGDEVICEACCESSLOCKEXCLUSIVE *)v25,
                *((struct DXGDEVICE **)v20 + 2));
              COREDEVICEACCESS::COREDEVICEACCESS((__int64)v28, *((_QWORD *)v4 + 2), 0, v10, 0);
              v11 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v28, 0LL);
              v7 = v11;
              if ( v11 >= 0 )
              {
                v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL) + 736LL) + 8LL);
                if ( (*((_DWORD *)v4 + 98) & 0x10) != 0 )
                {
                  v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v12 + 992))(
                          *((_QWORD *)v4 + 35),
                          HIDWORD(Destination),
                          v27);
                }
                else
                {
                  v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v12 + 1000))(
                          *((_QWORD *)v4 + 32),
                          HIDWORD(Destination),
                          v27);
                }
                v7 = v13;
              }
              else
              {
                WdLogSingleEntry2(3LL, *((_QWORD *)v4 + 2), v11);
                WdLogGlobalForLineNumber = 6783;
              }
              COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v28);
              DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v25);
            }
          }
          else
          {
            WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
            WdLogGlobalForLineNumber = 6761;
            v7 = -1073741811;
          }
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v21);
          goto LABEL_28;
        }
        v7 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 6751;
        v9 = L"Invalid QoS value. Returning 0x%x";
      }
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    }
    else
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 6713;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid process context, returning 0x%x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = -1073741811;
    }
  }
  else
  {
    v7 = -1073741637;
  }
LABEL_28:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v19) = v7;
    *(_DWORD *)v18 = v27;
    *(_DWORD *)v17 = HIDWORD(Destination);
    McTemplateK0pqtq_EtwWriteTransfer(v5, &EventSetContextQosOverride, v6, v4, *(_QWORD *)v17, *(_QWORD *)v18, v19);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
  if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v22);
  }
  return v7;
}
