/*
 * XREFs of DxgkWaitForVerticalBlankEvent2
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     DxgkWaitForVerticalBlankEventInternal
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkWaitForVerticalBlankEvent2(__int64 a1, __int64 a2, __int64 a3)
{
  const volatile void *v3; // rbx
  struct DXGPROCESS *Current; // rax
  unsigned int v5; // edi
  int v6; // ecx
  unsigned int i; // ebx
  PVOID *v8; // rax
  unsigned int v9; // edi
  unsigned int j; // ebx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v14; // rdi
  __int64 *v15; // rsi
  void *v16; // rcx
  NTSTATUS v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // r8
  PVOID *v21; // rbx
  __int64 v22; // [rsp+30h] [rbp-F8h]
  int v23; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+58h] [rbp-D0h]
  char v25; // [rsp+60h] [rbp-C8h]
  PVOID v26; // [rsp+68h] [rbp-C0h] BYREF
  LARGE_INTEGER v27[2]; // [rsp+70h] [rbp-B8h] BYREF
  _QWORD Destination[10]; // [rsp+80h] [rbp-A8h] BYREF
  PVOID Object[8]; // [rsp+D0h] [rbp-58h] BYREF

  v3 = (const volatile void *)a1;
  v23 = -1;
  v24 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2083;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2083);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v23, 2083);
  memset(Destination, 0, sizeof(Destination));
  if ( (unsigned __int64)v3 >= MmUserProbeAddress )
  {
    v3 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v3, 0x50uLL);
  if ( HIDWORD(Destination[1]) > 8 )
  {
    v18 = -1073741811;
    WdLogSingleEntry3(3LL, HIDWORD(Destination[1]), 32LL, -1073741811LL);
    WdLogGlobalForLineNumber = 8302;
  }
  else
  {
    Current = DXGPROCESS::GetCurrent();
    if ( Current )
    {
      v5 = HIDWORD(Destination[1]);
      if ( !HIDWORD(Destination[1])
        || (v6 = *((_DWORD *)Current + 102), (v6 & 4) != 0)
        || g_OSTestSigningEnabled && (v6 & 0x2000) != 0 )
      {
        memset(Object, 0, sizeof(Object));
        for ( i = 0; ; ++i )
        {
          if ( i >= v5 )
          {
            v27[0].QuadPart = -800000LL;
            v8 = Object;
            if ( !v5 )
            {
              v8 = 0LL;
            }
            LOBYTE(v22) = 0;
            v9 = DxgkWaitForVerticalBlankEventInternal(
                   LODWORD(Destination[0]),
                   HIDWORD(Destination[0]),
                   Destination[1],
                   v5,
                   v8,
                   v27,
                   v22);
            for ( j = 0; j < HIDWORD(Destination[1]); ++j )
            {
              ObfDereferenceObject(Object[j]);
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
            if ( v25 )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v11, &EventProfilerExit, v12, v23);
              }
            }
            return v9;
          }
          v14 = i;
          v15 = &Destination[i + 2];
          v16 = (void *)*v15;
          v26 = 0LL;
          v17 = ObReferenceObjectByHandle(v16, 0x100000u, (POBJECT_TYPE)ExEventObjectType, 1, &v26, 0LL);
          Object[i] = v26;
          if ( v17 < 0 )
          {
            break;
          }
          v5 = HIDWORD(Destination[1]);
        }
        if ( i )
        {
          v21 = Object;
          do
          {
            ObfDereferenceObject(*v21++);
            --v14;
          }
          while ( v14 );
        }
        v18 = -1073741811;
        WdLogSingleEntry2(3LL, *v15, -1073741811LL);
        WdLogGlobalForLineNumber = 8343;
      }
      else
      {
        v18 = -1073741790;
        WdLogSingleEntry1(3LL, -1073741790LL);
        WdLogGlobalForLineNumber = 8320;
      }
    }
    else
    {
      v18 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 8311;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid process context, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
  if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v23);
  }
  return v18;
}
