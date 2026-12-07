/*
 * XREFs of NtCreateIoRing
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     IopAllocateAndLockMdl
 *     IopExceptionFilter
 *     KeInitializeEvent
 *     memset_0
 *     MmCreateSection
 *     MmMapViewInSessionSpace
 *     MmMapViewOfSection
 *     ObCloseHandle
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ProbeForWrite
 *     PsGetProcessImageFileName
 */

NTSTATUS NtCreateIoRing(
        PHANDLE IoRingHandle,
        ULONG CreateParametersLength,
        PVOID CreateParameters,
        ULONG OutputParametersLength,
        PVOID OutputParameters)
{
  KPROCESSOR_MODE v7; // r15
  NTSTATUS Section; // edi
  __int64 v9; // rcx
  int v10; // r12d
  unsigned int v11; // esi
  char v12; // dl
  unsigned int v13; // r14d
  char v14; // cl
  unsigned __int64 v15; // r12
  unsigned __int64 v16; // rdx
  char *v17; // rax
  const CHAR *v18; // rdx
  const CHAR *v19; // r9
  _DWORD *v20; // r8
  int v22; // [rsp+20h] [rbp-258h]
  PVOID Object; // [rsp+50h] [rbp-228h] BYREF
  KPROCESSOR_MODE PreviousMode; // [rsp+58h] [rbp-220h]
  NTSTATUS v25; // [rsp+5Ch] [rbp-21Ch]
  __int128 v26; // [rsp+60h] [rbp-218h]
  int v27; // [rsp+70h] [rbp-208h]
  unsigned __int64 v28; // [rsp+78h] [rbp-200h] BYREF
  int v29; // [rsp+80h] [rbp-1F8h] BYREF
  int v30; // [rsp+84h] [rbp-1F4h] BYREF
  int v31; // [rsp+88h] [rbp-1F0h] BYREF
  __int64 v32; // [rsp+8Ch] [rbp-1ECh] BYREF
  int v33; // [rsp+94h] [rbp-1E4h] BYREF
  int v34; // [rsp+98h] [rbp-1E0h] BYREF
  int v35; // [rsp+9Ch] [rbp-1DCh] BYREF
  int v36; // [rsp+A0h] [rbp-1D8h] BYREF
  unsigned __int64 v37; // [rsp+A8h] [rbp-1D0h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-1C8h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp-1C0h] BYREF
  PHANDLE v40; // [rsp+C0h] [rbp-1B8h]
  __int64 v41; // [rsp+C8h] [rbp-1B0h] BYREF
  __int64 v42; // [rsp+D0h] [rbp-1A8h] BYREF
  _QWORD v43[4]; // [rsp+D8h] [rbp-1A0h] BYREF
  __int128 v44; // [rsp+F8h] [rbp-180h]
  struct _EVENT_DATA_DESCRIPTOR v45; // [rsp+110h] [rbp-168h] BYREF
  __int64 *v46; // [rsp+130h] [rbp-148h]
  __int64 v47; // [rsp+138h] [rbp-140h]
  char v48[16]; // [rsp+140h] [rbp-138h] BYREF
  char v49[16]; // [rsp+150h] [rbp-128h] BYREF
  int *v50; // [rsp+160h] [rbp-118h]
  __int64 v51; // [rsp+168h] [rbp-110h]
  int *v52; // [rsp+170h] [rbp-108h]
  __int64 v53; // [rsp+178h] [rbp-100h]
  int *v54; // [rsp+180h] [rbp-F8h]
  __int64 v55; // [rsp+188h] [rbp-F0h]
  __int64 *v56; // [rsp+190h] [rbp-E8h]
  __int64 v57; // [rsp+198h] [rbp-E0h]
  char *v58; // [rsp+1A0h] [rbp-D8h]
  __int64 v59; // [rsp+1A8h] [rbp-D0h]
  int *v60; // [rsp+1B0h] [rbp-C8h]
  __int64 v61; // [rsp+1B8h] [rbp-C0h]
  int *v62; // [rsp+1C0h] [rbp-B8h]
  __int64 v63; // [rsp+1C8h] [rbp-B0h]
  int *v64; // [rsp+1D0h] [rbp-A8h]
  __int64 v65; // [rsp+1D8h] [rbp-A0h]
  int *v66; // [rsp+1E0h] [rbp-98h]
  __int64 v67; // [rsp+1E8h] [rbp-90h]
  unsigned __int64 *v68; // [rsp+1F0h] [rbp-88h]
  __int64 v69; // [rsp+1F8h] [rbp-80h]
  __int64 *v70; // [rsp+200h] [rbp-78h]
  __int64 v71; // [rsp+208h] [rbp-70h]
  __int64 *v72; // [rsp+210h] [rbp-68h]
  __int64 v73; // [rsp+218h] [rbp-60h]
  __int64 *v74; // [rsp+220h] [rbp-58h]
  __int64 v75; // [rsp+228h] [rbp-50h]

  v40 = IoRingHandle;
  v25 = 0;
  v7 = KeGetCurrentThread()->PreviousMode;
  PreviousMode = v7;
  v26 = 0LL;
  v27 = 0;
  Object = 0LL;
  if ( CreateParametersLength < 0x14 )
  {
    Section = STATUS_INVALID_PARAMETER_2;
    goto LABEL_51;
  }
  if ( OutputParametersLength < 0x30 )
  {
    Section = STATUS_BUFFER_TOO_SMALL;
    goto LABEL_51;
  }
  if ( v7 )
  {
    v9 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoRingHandle < 0x7FFFFFFF0000LL )
    {
      v9 = (__int64)IoRingHandle;
    }
    *(_QWORD *)v9 = *(_QWORD *)v9;
    ProbeForWrite(OutputParameters, OutputParametersLength, 1u);
  }
  v26 = *(_OWORD *)CreateParameters;
  v27 = *((_DWORD *)CreateParameters + 4);
  v10 = v26;
  if ( (unsigned int)(v26 - 1) > 0x18F )
  {
    Section = STATUS_IORING_VERSION_NOT_SUPPORTED;
    goto LABEL_51;
  }
  if ( !DWORD1(v26) )
  {
    v11 = 32;
LABEL_12:
    v12 = -1;
    goto LABEL_13;
  }
  v11 = DWORD1(v26);
  if ( DWORD1(v26) < 8 )
  {
    v11 = 8;
    goto LABEL_12;
  }
  if ( DWORD1(v26) > 0x10000 )
  {
    Section = STATUS_IORING_SUBMISSION_QUEUE_TOO_BIG;
    goto LABEL_51;
  }
  if ( ((DWORD1(v26) - 1) & DWORD1(v26)) == 0 )
  {
    goto LABEL_12;
  }
  v12 = -1;
  v14 = -1;
  do
  {
    ++v14;
    v11 >>= 1;
  }
  while ( v11 );
  v11 = 1 << (v14 + 1);
LABEL_13:
  DWORD1(v26) = v11;
  v13 = DWORD2(v26);
  if ( DWORD2(v26) > 0x20000 )
  {
    Section = STATUS_IORING_COMPLETION_QUEUE_TOO_BIG;
    goto LABEL_51;
  }
  if ( DWORD2(v26) <= 2 * v11 )
  {
    v13 = 2 * v11;
    DWORD2(v26) = 2 * v11;
  }
  else
  {
    if ( ((DWORD2(v26) - 1) & DWORD2(v26)) != 0 )
    {
      if ( DWORD2(v26) )
      {
        do
        {
          ++v12;
          v13 >>= 1;
        }
        while ( v13 );
      }
      v13 = 1 << (v12 + 1);
    }
    DWORD2(v26) = v13;
  }
  if ( HIDWORD(v26) )
  {
    Section = STATUS_IORING_REQUIRED_FLAG_NOT_SUPPORTED;
    goto LABEL_51;
  }
  v43[0] = 48LL;
  memset(&v43[1], 0, 24);
  v44 = 0LL;
  Section = ObCreateObjectEx(0, IoRingObjectType, (__int64)v43, v7, v22, 208, 0, 0, &Object, 0LL);
  v25 = Section;
  if ( Section < 0 )
  {
    goto LABEL_43;
  }
  memset_0(Object, 0, 0xD0uLL);
  *(_WORD *)Object = 14;
  *((_WORD *)Object + 1) = 208;
  *((_DWORD *)Object + 2) = v10;
  *((_DWORD *)Object + 5) = v11;
  *((_DWORD *)Object + 7) = v13;
  *((_DWORD *)Object + 3) = 0;
  *((_DWORD *)Object + 4) = 0;
  *((_DWORD *)Object + 6) = v11 - 1;
  *((_DWORD *)Object + 8) = v13 - 1;
  *((_QWORD *)Object + 13) = 0LL;
  KeInitializeEvent((PRKEVENT)((char *)Object + 136), SynchronizationEvent, 0);
  v15 = (((unsigned __int64)v11 << 6) + 87) & 0xFFFFFFFFFFFFFFF8uLL;
  v28 = v15 + 8 * (v13 + 2 * (v13 + 2LL));
  Section = MmCreateSection((LARGE_INTEGER **)Object + 7, 6LL, 0LL, (__int64 *)&v28, 4, 0x8000000, 0LL, 0LL);
  v25 = Section;
  if ( Section < 0 )
  {
    goto LABEL_43;
  }
  Section = MmMapViewInSessionSpace(*((PVOID *)Object + 7), (PVOID *)Object + 8, (PSIZE_T)Object + 11);
  v25 = Section;
  if ( Section < 0 )
  {
    goto LABEL_43;
  }
  Section = IopAllocateAndLockMdl(
              (void *)(v15 + *((_QWORD *)Object + 8)),
              *((_DWORD *)Object + 22) - (int)v15,
              0,
              (__int64)Object + 72,
              (struct _MDL **)Object + 9,
              (_QWORD *)Object + 10);
  v25 = Section;
  if ( Section < 0 )
  {
    goto LABEL_43;
  }
  if ( v7 )
  {
    v37 = 0LL;
    v38 = 0LL;
    v28 = 0LL;
    Section = MmMapViewOfSection(
                *((_QWORD *)Object + 7),
                (__int64)KeGetCurrentThread()->ApcState.Process,
                &v28,
                0LL,
                0LL,
                &v37,
                &v38,
                1,
                0,
                4);
    v25 = Section;
    if ( Section < 0 )
    {
      goto LABEL_43;
    }
    v16 = v28 + v15;
    *((_QWORD *)Object + 5) = v28;
    *((_QWORD *)Object + 6) = v16;
  }
  Handle = 0LL;
  Section = ObInsertObjectEx(Object, 0LL, 0, 1, 0, (__int64)&Object, (__int64)&Handle);
  v25 = Section;
  if ( Section >= 0 )
  {
    *v40 = Handle;
    v17 = (char *)Object;
    *(_OWORD *)OutputParameters = *(_OWORD *)((char *)Object + 8);
    *((_OWORD *)OutputParameters + 1) = *(_OWORD *)(v17 + 24);
    *((_OWORD *)OutputParameters + 2) = *(_OWORD *)(v17 + 40);
  }
  else
  {
    Object = 0LL;
  }
LABEL_43:
  if ( Section >= 0 && Object )
  {
    PsGetProcessImageFileName((__int64)KeGetCurrentThread()->ApcState.Process);
    if ( (unsigned int)dword_140E06E68 > 5 && tlgKeywordOn((__int64)&dword_140E06E68, 0x400000000000LL) )
    {
      v41 = 1LL;
      v46 = &v41;
      v47 = 8LL;
      v18 = "UserMode";
      if ( !v7 )
      {
        v18 = "KernelMode";
      }
      tlgCreate1Sz_char((__int64)v48, v18);
      tlgCreate1Sz_char((__int64)v49, v19);
      v29 = v26;
      v50 = &v29;
      v51 = 4LL;
      v30 = HIDWORD(v26);
      v52 = &v30;
      v53 = 4LL;
      v31 = v27;
      v54 = &v31;
      v55 = 4LL;
      v32 = *(_QWORD *)((char *)&v26 + 4);
      v56 = &v32;
      v57 = 4LL;
      v58 = (char *)&v32 + 4;
      v59 = 4LL;
      v33 = v20[2];
      v60 = &v33;
      v61 = 4LL;
      v34 = v20[3];
      v62 = &v34;
      v63 = 4LL;
      v35 = v20[4];
      v64 = &v35;
      v65 = 4LL;
      v36 = v20[5];
      v66 = &v36;
      v67 = 4LL;
      LODWORD(v37) = v20[6];
      v68 = &v37;
      v69 = 4LL;
      LODWORD(v38) = v20[7];
      v70 = &v38;
      v71 = 4LL;
      LODWORD(v28) = v20[8];
      v72 = (__int64 *)&v28;
      v73 = 4LL;
      v42 = 0x1000000LL;
      v74 = &v42;
      v75 = 8LL;
      tlgWriteAgg((__int64)&dword_140E06E68, (unsigned __int8 *)&byte_140045EF7, (__int64)v20, 0x12u, &v45);
    }
    Section = v25;
  }
LABEL_51:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return Section;
}
