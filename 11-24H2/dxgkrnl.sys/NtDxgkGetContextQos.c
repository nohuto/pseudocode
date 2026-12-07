/*
 * XREFs of NtDxgkGetContextQos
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
 *     ?GetDefaultQos@DXGPROCESS@@QEBA?AW4_KHETERO_CPU_QOS@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pqtq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDxgkGetContextQos(volatile void *Destination, __int64 a2, __int64 a3)
{
  struct DXGCONTEXT *v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // edi
  struct _KTHREAD **Current; // rdi
  unsigned int DefaultQos; // eax
  __int64 v10; // r9
  int v11; // eax
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  bool v17[8]; // [rsp+20h] [rbp-138h]
  bool v18[8]; // [rsp+28h] [rbp-130h]
  __int64 v19; // [rsp+30h] [rbp-128h]
  struct DXGCONTEXT *v20; // [rsp+50h] [rbp-108h] BYREF
  int v21; // [rsp+58h] [rbp-100h] BYREF
  __int64 v22; // [rsp+60h] [rbp-F8h]
  char v23; // [rsp+68h] [rbp-F0h]
  _BYTE v24[16]; // [rsp+70h] [rbp-E8h] BYREF
  _BYTE v25[16]; // [rsp+80h] [rbp-D8h] BYREF
  __int64 Destinationa; // [rsp+90h] [rbp-C8h] BYREF
  int v27; // [rsp+98h] [rbp-C0h] BYREF
  _BYTE v28[160]; // [rsp+A0h] [rbp-B8h] BYREF

  v21 = -1;
  v22 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2241;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Destination, &EventProfilerEnter, a3, 2241);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v21, 2241);
  Destinationa = 0LL;
  v27 = 0;
  v4 = 0LL;
  v20 = 0LL;
  if ( !(unsigned int)Feature_EnginePpmSettings__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = -1073741637;
    goto LABEL_25;
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6791;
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
    goto LABEL_25;
  }
  RtlCopyFromUser(&Destinationa, Destination, 0xCuLL);
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v24, Destinationa, Current, &v20, 0, 1);
  v4 = v20;
  if ( !v20 )
  {
    v7 = -1073741811;
    WdLogSingleEntry2(3LL, (unsigned int)Destinationa, -1073741811LL);
    WdLogGlobalForLineNumber = 6814;
LABEL_11:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v24);
    goto LABEL_25;
  }
  if ( *((_BYTE *)v20 + 438) )
  {
    DefaultQos = DXGPROCESS::GetDefaultQos(*(_QWORD *)(*((_QWORD *)v20 + 2) + 40LL));
    if ( DefaultQos <= 2 || DefaultQos == 5 || (HIDWORD(Destinationa) = 1, DefaultQos == 6) )
    {
      HIDWORD(Destinationa) = DefaultQos;
    }
    v27 = 0;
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
    if ( v11 < 0 )
    {
      WdLogSingleEntry2(3LL, *((_QWORD *)v4 + 2), v11);
      WdLogGlobalForLineNumber = 6838;
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v28);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v25);
      goto LABEL_11;
    }
    v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL) + 736LL) + 8LL);
    if ( (*((_DWORD *)v4 + 98) & 0x10) != 0 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, char *, int *))(v12 + 1008))(
              *((_QWORD *)v4 + 35),
              (char *)&Destinationa + 4,
              &v27);
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, char *, int *))(v12 + 1016))(
              *((_QWORD *)v4 + 32),
              (char *)&Destinationa + 4,
              &v27);
    }
    v7 = v13;
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v28);
    DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v25);
    if ( v7 < 0 )
    {
      goto LABEL_11;
    }
  }
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v24);
  RtlCopyToUser(Destination, &Destinationa, 0xCuLL);
LABEL_25:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v19) = v7;
    *(_DWORD *)v18 = v27;
    *(_DWORD *)v17 = HIDWORD(Destinationa);
    McTemplateK0pqtq_EtwWriteTransfer(v5, &EventGetContextQos, v6, v4, *(_QWORD *)v17, *(_QWORD *)v18, v19);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
  if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v21);
  }
  return (unsigned int)v7;
}
