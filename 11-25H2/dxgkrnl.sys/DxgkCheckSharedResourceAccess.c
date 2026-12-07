/*
 * XREFs of DxgkCheckSharedResourceAccess
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??0DXGPROCESSACCESSLISTMUTEX@@QEAA@PEAVDXGSHAREDRESOURCEACCESS@@@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetObjectA@DXGGLOBAL@@QEAAPEAXIW4_HMGRENTRY_TYPE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkCheckSharedResourceAccess(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rdi
  struct DXGGLOBAL *Global; // rax
  __int64 ObjectA; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v9; // rdi
  __int64 *v10; // rsi
  __int64 *i; // rdi
  HANDLE CurrentProcessId; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // r8
  _BYTE v17[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v18[16]; // [rsp+30h] [rbp-38h] BYREF
  int v19; // [rsp+40h] [rbp-28h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h]
  char v21; // [rsp+50h] [rbp-18h]
  __int64 Destination; // [rsp+78h] [rbp+10h] BYREF

  v3 = (const volatile void *)a1;
  v19 = -1;
  v20 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v21 = 1;
    v19 = 2059;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2059);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v19, 2059);
  Destination = 0LL;
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v3, 8uLL);
  DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v17);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v17);
  Global = DXGGLOBAL::GetGlobal();
  ObjectA = DXGGLOBAL::GetObjectA((__int64)Global, Destination, 2);
  if ( ObjectA )
  {
    v9 = *(_QWORD *)(ObjectA + 152);
    if ( v9 )
    {
      DXGPROCESSACCESSLISTMUTEX::DXGPROCESSACCESSLISTMUTEX(
        (DXGPROCESSACCESSLISTMUTEX *)v18,
        *(struct DXGSHAREDRESOURCEACCESS **)(ObjectA + 152));
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v18);
      v10 = (__int64 *)(v9 + 56);
      for ( i = *(__int64 **)(v9 + 56); i != v10; i = (__int64 *)*i )
      {
        if ( *((_BYTE *)i + 16) )
        {
          CurrentProcessId = PsGetCurrentProcessId();
        }
        else
        {
          CurrentProcessId = PsGetProcessId((PEPROCESS)i[3]);
        }
        if ( CurrentProcessId == (HANDLE)HIDWORD(Destination) )
        {
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
          goto LABEL_21;
        }
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
      if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v19);
      }
      return 3221225506LL;
    }
    else
    {
LABEL_21:
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
      if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v19);
      }
      return 0LL;
    }
  }
  else
  {
    WdLogSingleEntry2(3LL, (unsigned int)Destination, -1073741811LL);
    WdLogGlobalForLineNumber = 12351;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
    if ( v21 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v19);
      }
    }
    return 3221225485LL;
  }
}
