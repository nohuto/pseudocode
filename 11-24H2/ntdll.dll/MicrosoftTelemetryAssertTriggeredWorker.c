/*
 * XREFs of MicrosoftTelemetryAssertTriggeredWorker
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredUM
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     EtwEventProviderEnabled
 *     EtwEventWriteTransfer
 *     EtwNotificationRegister
 *     EtwNotificationUnregister
 *     GetImageTuple
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlReleaseSRWLockExclusive
 *     RtlSetLastWin32Error
 *     toupper
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 *     ZwDelayExecution
 */

void __fastcall MicrosoftTelemetryAssertTriggeredWorker(ULONGLONG a1)
{
  int *v1; // rbx
  unsigned __int64 v2; // r14
  ULONGLONG v3; // r15
  BOOL v4; // r12d
  __int64 v5; // r8
  __int64 i; // rdi
  char *Heap; // rax
  char v8; // si
  char ImageTuple; // al
  char v10; // r13
  __int64 v11; // rbx
  unsigned int v12; // r14d
  REGHANDLE v13; // rcx
  unsigned int v14; // ebx
  char v15; // al
  const char *v16; // rdx
  int v17; // ecx
  __int64 v18; // r9
  unsigned __int64 v19; // r8
  REGHANDLE v20; // rcx
  const char *v21; // rdx
  int v22; // ecx
  const ULONG *v23; // rdx
  __int64 v24; // r9
  int v25; // ecx
  __int64 v26; // r9
  __int64 v27; // r8
  char *v28; // rdx
  char v29; // dl
  unsigned int v30; // r13d
  char *v31; // r15
  unsigned int v32; // ecx
  LONG v33; // eax
  BOOLEAN v34; // bl
  char v35; // [rsp+38h] [rbp-D0h]
  unsigned int v36; // [rsp+3Ch] [rbp-CCh]
  unsigned int v37; // [rsp+40h] [rbp-C8h] BYREF
  int v38; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int v39; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v40; // [rsp+4Ch] [rbp-BCh] BYREF
  int v41; // [rsp+50h] [rbp-B8h] BYREF
  int v42; // [rsp+54h] [rbp-B4h] BYREF
  int v43; // [rsp+58h] [rbp-B0h] BYREF
  int v44; // [rsp+5Ch] [rbp-ACh] BYREF
  int v45; // [rsp+60h] [rbp-A8h] BYREF
  BOOL v46; // [rsp+64h] [rbp-A4h] BYREF
  LARGE_INTEGER DelayInterval; // [rsp+68h] [rbp-A0h] BYREF
  ULONGLONG RegHandle; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v49; // [rsp+78h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-88h] BYREF
  GUID Guid; // [rsp+90h] [rbp-78h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A8h] [rbp-60h] BYREF
  void *v53; // [rsp+B8h] [rbp-50h]
  int v54; // [rsp+C0h] [rbp-48h]
  int v55; // [rsp+C4h] [rbp-44h]
  LARGE_INTEGER *v56; // [rsp+C8h] [rbp-40h]
  __int64 v57; // [rsp+D0h] [rbp-38h]
  unsigned int *v58; // [rsp+D8h] [rbp-30h]
  __int64 v59; // [rsp+E0h] [rbp-28h]
  unsigned int *v60; // [rsp+E8h] [rbp-20h]
  __int64 v61; // [rsp+F0h] [rbp-18h]
  int *v62; // [rsp+F8h] [rbp-10h]
  __int64 v63; // [rsp+100h] [rbp-8h]
  _BYTE v64[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v65; // [rsp+118h] [rbp+10h]
  __int64 v66; // [rsp+120h] [rbp+18h]
  int *v67; // [rsp+128h] [rbp+20h]
  __int64 v68; // [rsp+130h] [rbp+28h]
  _QWORD v69[2]; // [rsp+138h] [rbp+30h] BYREF
  unsigned int *v70; // [rsp+148h] [rbp+40h]
  __int64 v71; // [rsp+150h] [rbp+48h]
  int *v72; // [rsp+158h] [rbp+50h]
  __int64 v73; // [rsp+160h] [rbp+58h]
  BOOL *v74; // [rsp+168h] [rbp+60h]
  __int64 v75; // [rsp+170h] [rbp+68h]
  LARGE_INTEGER *p_DelayInterval; // [rsp+178h] [rbp+70h]
  int v77; // [rsp+180h] [rbp+78h]
  int v78; // [rsp+184h] [rbp+7Ch]
  char v79[272]; // [rsp+188h] [rbp+80h] BYREF

  v1 = *(int **)(a1 + 8);
  v2 = *(_QWORD *)(a1 + 16);
  v3 = a1;
  RegHandle = a1;
  v4 = 0;
  v36 = 0;
  RtlAcquireSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
  for ( i = g_MicrosoftTelemetryAssertsTriggeredList; i; i = *(_QWORD *)(i + 24) )
  {
    if ( *(_QWORD *)i == v2 )
    {
      goto LABEL_5;
    }
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x20uLL);
  i = (__int64)Heap;
  if ( !Heap )
  {
    goto LABEL_20;
  }
  *(_QWORD *)Heap = v2;
  *(_QWORD *)(Heap + 12) = 0LL;
  *((_DWORD *)Heap + 2) = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - 60001;
  *((_QWORD *)Heap + 3) = g_MicrosoftTelemetryAssertsTriggeredList;
  g_MicrosoftTelemetryAssertsTriggeredList = (__int64)Heap;
LABEL_5:
  v8 = 1;
  ++*(_DWORD *)(i + 12);
  ++*(_DWORD *)(i + 16);
  if ( (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)(i + 8) > 0xEA60 )
  {
    v38 = 0;
    *(_DWORD *)(i + 8) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v37 = 0;
    ImageTuple = GetImageTuple(v1, v79, v5, &v38, &v37);
    v35 = ImageTuple;
    v10 = ImageTuple;
    if ( ImageTuple
      && v2 >= (unsigned __int64)v1
      && (v28 = (char *)v1 + v37, v28 > (char *)v1)
      && v2 <= (unsigned __int64)v28 )
    {
      v12 = v2 - (_DWORD)v1;
      v11 = 0LL;
    }
    else
    {
      v11 = 0LL;
      v12 = 0;
    }
    if ( !*(_QWORD *)(v3 + 32) && ImageTuple )
    {
      *(_QWORD *)(v3 + 32) = v79;
    }
    if ( *(_DWORD *)(i + 16) == 1
      && !(unsigned int)TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801D1758) )
    {
      if ( dword_1801D1758 )
      {
        v29 = v79[0];
        v4 = 1;
        v36 = 1;
        v30 = 0;
        Guid.Data1 = 488056742;
        *(_DWORD *)&Guid.Data2 = 1311216328;
        *(_DWORD *)Guid.Data4 = -1961924164;
        *(_DWORD *)&Guid.Data4[4] = -1655403451;
        if ( v79[0] )
        {
          v31 = v79;
          do
          {
            *((_BYTE *)&Guid.Data1 + v11) += toupper(v29);
            v32 = v30 + 1;
            v29 = *++v31;
            v30 = v32 < 0x10 ? v32 : 0;
            v11 = (v11 + 1) & -(__int64)(v32 < 0x10);
          }
          while ( *v31 );
          v3 = RegHandle;
        }
        RegHandle = 0LL;
        v33 = EtwNotificationRegister(&Guid, 3u, 0LL, 0LL, &RegHandle);
        if ( v33 )
        {
          RtlSetLastWin32Error(v33);
        }
        else
        {
          v34 = EtwEventProviderEnabled(RegHandle, 0, 0LL);
          EtwNotificationUnregister(RegHandle, 0LL);
          v4 = v34 == 0;
        }
        v10 = v35;
      }
      v13 = qword_1801D1778;
      qword_1801D1778 = 0LL;
      dword_1801D1758 = 0;
      EtwNotificationUnregister(v13, 0LL);
    }
    if ( (unsigned int)TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801D1790) )
    {
      v14 = v36;
      goto LABEL_15;
    }
    if ( *(_BYTE *)(v3 + 24) )
    {
      if ( (unsigned int)dword_1801D1790 > 5 )
      {
        if ( (qword_1801D17A0 & 0x400000000000LL) == 0 || (qword_1801D17A8 & 0x400000000000LL) != qword_1801D17A8 )
        {
          v8 = 0;
        }
        if ( v8 )
        {
          v21 = v79;
          v49 = *(_DWORD *)v3;
          v57 = 4LL;
          v56 = (LARGE_INTEGER *)&v49;
          v58 = &v39;
          v39 = v12;
          v59 = 4LL;
          v60 = &v40;
          v40 = v10 != 0 ? v38 : 0;
          v61 = 4LL;
          v62 = &v41;
          v41 = v10 != 0 ? v37 : 0;
          v63 = 4LL;
          if ( !v10 )
          {
            v21 = "<unknown>";
          }
          tlgCreate1Sz_char((__int64)v64, (const ULONG *)v21);
          v22 = *(_DWORD *)(i + 12);
          v23 = *(const ULONG **)(v3 + 32);
          v65 = &v42;
          v43 = *(_DWORD *)(i + 16);
          v42 = v22;
          v67 = &v43;
          v66 = v24;
          v68 = v24;
          tlgCreate1Sz_char((__int64)v69, v23);
          v25 = *(_DWORD *)(v3 + 40);
          v14 = v36;
          v78 = 0;
          v70 = (unsigned int *)&v44;
          v45 = *(_DWORD *)(v3 + 44);
          v72 = &v45;
          v74 = &v46;
          p_DelayInterval = &DelayInterval;
          v44 = v25;
          v71 = v26;
          v73 = v26;
          v46 = v4;
          v75 = v26;
          DelayInterval.LowPart = v36;
          v77 = v26;
          tlgWriteTransfer_EtwEventWriteTransfer(
            (__int64)&dword_1801D1790,
            (unsigned __int8 *)dword_1801A7985,
            v27,
            v26,
            0xEu,
            &UserData);
          goto LABEL_31;
        }
      }
    }
    else if ( (unsigned int)dword_1801D1790 > 5 )
    {
      if ( (qword_1801D17A0 & 0x400000000000LL) == 0
        || (v15 = 1, (qword_1801D17A8 & 0x400000000000LL) != qword_1801D17A8) )
      {
        v15 = 0;
      }
      if ( v15 )
      {
        v16 = v79;
        DelayInterval.LowPart = *(_DWORD *)v3;
        v57 = 4LL;
        v56 = &DelayInterval;
        v58 = (unsigned int *)&v46;
        v46 = v12;
        v59 = 4LL;
        v60 = (unsigned int *)&v45;
        v45 = v10 != 0 ? v38 : 0;
        v61 = 4LL;
        v62 = &v44;
        v44 = v10 != 0 ? v37 : 0;
        v63 = 4LL;
        if ( !v10 )
        {
          v16 = "<unknown>";
        }
        tlgCreate1Sz_char((__int64)v64, (const ULONG *)v16);
        v17 = *(_DWORD *)(i + 12);
        v14 = v36;
        v65 = &v43;
        v42 = *(_DWORD *)(i + 16);
        v67 = &v42;
        v69[0] = &v41;
        v70 = &v40;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData.Ptr = (unsigned __int64)off_1801D1798;
        v43 = v17;
        v66 = v18;
        v68 = v18;
        v69[1] = v18;
        v71 = (unsigned int)v18;
        EventDescriptor.Keyword = v19;
        v41 = v4;
        v40 = v36;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        UserData.Size = *(unsigned __int16 *)off_1801D1798;
        v53 = &unk_1801A7A4F;
        UserData.Reserved = 2;
        v54 = 118;
        v55 = 1;
        v39 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(qword_1801D17B0, &EventDescriptor, 0LL, 0LL, 0xBu, &UserData);
        goto LABEL_31;
      }
    }
    v14 = v36;
LABEL_31:
    v20 = qword_1801D17B0;
    qword_1801D17B0 = 0LL;
    dword_1801D1790 = 0;
    EtwNotificationUnregister(v20, 0LL);
LABEL_15:
    if ( v14 && v4 && *(_BYTE *)(v3 + 48) )
    {
      DelayInterval.QuadPart = -10000000LL;
      ZwDelayExecution(0, &DelayInterval);
    }
    *(_DWORD *)(i + 12) = 0;
  }
LABEL_20:
  RtlReleaseSRWLockExclusive(&g_MicrosoftTelemetryAssertLock);
}
