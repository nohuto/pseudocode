/*
 * XREFs of DxgkQueryProtectedSessionInfoFromNtHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkQueryProtectedSessionInfoFromNtHandle(ULONG64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  const volatile void *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  NTSTATUS v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rax
  const void *v17; // rdx
  size_t v18; // r8
  void *v19; // rcx
  ULONG64 v20; // rax
  volatile void **v21; // r15
  volatile void *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  const void *v25; // rdx
  size_t v26; // r8
  void *v27; // rcx
  char *v28; // rax
  volatile void **v29; // r15
  volatile void *v30; // rcx
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+58h] [rbp-80h] BYREF
  int v32; // [rsp+60h] [rbp-78h] BYREF
  __int64 v33; // [rsp+68h] [rbp-70h]
  char v34; // [rsp+70h] [rbp-68h]
  __int128 Destination; // [rsp+78h] [rbp-60h] BYREF
  void *v36[2]; // [rsp+88h] [rbp-50h]
  __int64 v37; // [rsp+98h] [rbp-40h]
  unsigned int Source; // [rsp+E8h] [rbp+10h] BYREF
  unsigned int v39; // [rsp+F0h] [rbp+18h] BYREF
  PVOID Object; // [rsp+F8h] [rbp+20h] BYREF

  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() != 1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 535;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsGetCurrentThreadPreviousMode() == UserMode",
      535LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v32 = -1;
  v33 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v34 = 1;
    v32 = 2151;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2151);
    }
  }
  else
  {
    v34 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v32, 2151);
  HandleInformation = 0LL;
  Destination = 0LL;
  *(_OWORD *)v36 = 0LL;
  v37 = 0LL;
  v4 = (const volatile void *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v4 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v4, 0x28uLL);
  if ( *((_QWORD *)&Destination + 1) )
  {
    if ( LODWORD(v36[0]) )
    {
      goto LABEL_14;
    }
LABEL_13:
    WdLogSingleEntry3(3LL, *((__int64 *)&Destination + 1), LODWORD(v36[0]), -1073741811LL);
    WdLogGlobalForLineNumber = 569;
    goto LABEL_19;
  }
  if ( LODWORD(v36[0]) )
  {
    goto LABEL_13;
  }
LABEL_14:
  if ( v36[1] )
  {
    if ( (_DWORD)v37 )
    {
LABEL_23:
      Object = 0LL;
      v8 = ObReferenceObjectByHandle(
             (HANDLE)Destination,
             0x20000u,
             g_pDxgkSharedProtectedSessionObjectType,
             1,
             &Object,
             &HandleInformation);
      v9 = v8;
      if ( v8 == STATUS_OBJECT_TYPE_MISMATCH )
      {
        WdLogSingleEntry2(3LL, Destination, -1073741788LL);
        WdLogGlobalForLineNumber = 599;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
        if ( v34 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v32);
          }
        }
        return 3221225508LL;
      }
      else
      {
        if ( v8 >= 0 )
        {
          v14 = (__int64 *)Object;
          if ( !*(_QWORD *)Object )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 613;
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"pSharedProtectedSessionObject->pProtectedSession",
              613LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          v15 = *v14;
          v16 = *(unsigned int *)(*v14 + 96);
          Source = v16;
          if ( (_DWORD)v16 && LODWORD(v36[0]) >= (unsigned int)v16 )
          {
            v17 = *(const void **)(v15 + 88);
            v18 = (unsigned int)v16;
            v19 = (void *)*((_QWORD *)&Destination + 1);
            v20 = *((_QWORD *)&Destination + 1) + v16;
            v21 = (volatile void **)MmUserProbeAddress;
            if ( v20 > MmUserProbeAddress || v20 <= *((_QWORD *)&Destination + 1) )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v19, v17, v18);
          }
          else
          {
            v21 = (volatile void **)MmUserProbeAddress;
          }
          v22 = (volatile void *)(a1 + 16);
          if ( a1 + 16 >= (unsigned __int64)*v21 )
          {
            v22 = *v21;
          }
          RtlCopyVolatileMemory(v22, &Source, 4uLL);
          if ( *((_QWORD *)&Destination + 1) && LODWORD(v36[0]) < Source )
          {
            v9 = -1073741789;
          }
          v23 = *v14;
          v24 = *(unsigned int *)(*v14 + 112);
          v39 = v24;
          if ( (_DWORD)v24 && (unsigned int)v37 >= (unsigned int)v24 )
          {
            v25 = *(const void **)(v23 + 104);
            v26 = (unsigned int)v24;
            v27 = v36[1];
            v28 = (char *)v36[1] + v24;
            v29 = (volatile void **)MmUserProbeAddress;
            if ( (unsigned __int64)v28 > MmUserProbeAddress || v28 <= v36[1] )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v27, v25, v26);
          }
          else
          {
            v29 = (volatile void **)MmUserProbeAddress;
          }
          v30 = (volatile void *)(a1 + 32);
          if ( a1 + 32 >= (unsigned __int64)*v29 )
          {
            v30 = *v29;
          }
          RtlCopyVolatileMemory(v30, &v39, 4uLL);
          if ( v36[1] && (unsigned int)v37 < v39 )
          {
            v9 = -1073741789;
          }
          ObfDereferenceObject(v14);
        }
        else
        {
          WdLogSingleEntry2(3LL, Destination, v8);
          WdLogGlobalForLineNumber = 606;
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
        if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v32);
        }
        return v9;
      }
    }
  }
  else if ( !(_DWORD)v37 )
  {
    goto LABEL_23;
  }
  WdLogSingleEntry3(3LL, (__int64)v36[1], (unsigned int)v37, -1073741811LL);
  WdLogGlobalForLineNumber = 581;
LABEL_19:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v32);
  if ( v34 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v5, &EventProfilerExit, v6, v32);
  }
  return 3221225485LL;
}
